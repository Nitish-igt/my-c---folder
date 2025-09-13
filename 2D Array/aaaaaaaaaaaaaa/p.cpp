#include <bits/stdc++.h>
using namespace std;

/*
Ride-Sharing Cost Splitter (Graph + Kruskal MST + Greedy)
---------------------------------------------------------
Inputs:
- n (number of riders)
- next n lines: rider_id x y          (rider_id is 0..n-1 or any int)
- driver_x driver_y                   (driver current location; can use 0 0 if unknown)

Outputs:
- MST edges (u, v, distance)
- Total MST distance (cost)
- Equal split per rider
- Proportional split per rider based on path length from root (closest to driver)

Compile:
g++ -std=c++17 -O2 -o rideshare rideshare.cpp

Example Input:
5
0 0 0
1 2 1
2 3 5
3 6 4
4 5 2
0 0

*/

struct Rider {
    int id;
    double x, y;
};

struct Edge {
    int u, v;
    double w;
    bool operator<(const Edge& other) const { return w < other.w; }
};

// Disjoint Set Union (Union-Find) with path compression + union by rank
struct DSU {
    vector<int> parent, rk;
    DSU(int n=0) { init(n); }
    void init(int n) {
        parent.resize(n);
        rk.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (rk[a] < rk[b]) swap(a, b);
        parent[b] = a;
        if (rk[a] == rk[b]) rk[a]++;
        return true;
    }
};

static inline double dist(const Rider& a, const Rider& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx*dx + dy*dy);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) {
        cerr << "Failed to read n.\n";
        return 1;
    }
    if (n <= 1) {
        cout << "Need at least 2 riders for sharing.\n";
        return 0;
    }

    vector<Rider> riders(n);
    // Read riders: id x y
    for (int i = 0; i < n; i++) {
        cin >> riders[i].id >> riders[i].x >> riders[i].y;
    }

    // Read driver location
    double driverX, driverY;
    cin >> driverX >> driverY;

    // Map rider ids to compact indices [0..n-1] if needed
    // Build a map: original_id -> idx
    vector<int> orig_id(n);
    for (int i = 0; i < n; i++) orig_id[i] = riders[i].id;
    // Also build idx_by_id for quick lookup (here riders already 0..n-1 typically)
    // But we will just use array index as node index.

    // Choose root: rider closest to driver
    auto driverDist = [&](const Rider& r) {
        double dx = r.x - driverX, dy = r.y - driverY;
        return sqrt(dx*dx + dy*dy);
    };
    int root = 0;
    double best = driverDist(riders[0]);
    for (int i = 1; i < n; i++) {
        double d = driverDist(riders[i]);
        if (d < best) { best = d; root = i; }
    }

    // Build complete graph edges with Euclidean distance
    vector<Edge> edges;
    edges.reserve((size_t)n*(n-1)/2);
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            edges.push_back({i, j, dist(riders[i], riders[j])});
        }
    }

    // Kruskal to get MST
    sort(edges.begin(), edges.end());
    DSU dsu(n);
    vector<Edge> mst;
    mst.reserve(n-1);
    double totalCost = 0.0;

    for (const auto& e : edges) {
        if (dsu.unite(e.u, e.v)) {
            mst.push_back(e);
            totalCost += e.w;
            if ((int)mst.size() == n-1) break;
        }
    }

    if ((int)mst.size() != n-1) {
        cerr << "Graph not connected (shouldn't happen with complete graph).\n";
        return 1;
    }

    cout.setf(std::ios::fixed); cout << setprecision(3);

    cout << "===== Ride-Sharing Cost Splitter (MST-based) =====\n\n";
    cout << "Riders (id: x, y):\n";
    for (int i = 0; i < n; i++) {
        cout << "  " << riders[i].id << ": " << riders[i].x << ", " << riders[i].y << "\n";
    }
    cout << "\nDriver at: (" << driverX << ", " << driverY << ")\n";
    cout << "Chosen root (closest rider to driver): id=" << riders[root].id
         << " at (" << riders[root].x << ", " << riders[root].y
         << "), driver distance=" << driverDist(riders[root]) << "\n\n";

    cout << "MST Edges (u_id -- v_id : distance)\n";
    for (auto &e : mst) {
        cout << "  " << riders[e.u].id << " -- " << riders[e.v].id << " : " << e.w << "\n";
    }
    cout << "\nTotal MST Cost (km): " << totalCost << "\n\n";

    // Build adjacency of MST to compute path lengths from root
    vector<vector<pair<int,double>>> adj(n);
    for (auto &e : mst) {
        adj[e.u].push_back({e.v, e.w});
        adj[e.v].push_back({e.u, e.w});
    }

    // Compute path length from root to every node using BFS/DFS
    vector<double> pathLen(n, -1.0);
    queue<int> q;
    pathLen[root] = 0.0;
    q.push(root);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (auto [v, w] : adj[u]) {
            if (pathLen[v] < 0) {
                pathLen[v] = pathLen[u] + w;
                q.push(v);
            }
        }
    }

    // Equal split
    double equalShare = totalCost / n;

    // Proportional split based on path length from root
    double sumPath = 0.0;
    for (double d : pathLen) sumPath += max(0.0, d); // root has 0

    // Edge case: if all riders at same point, sumPath==0 -> fallback to equal
    vector<double> proportional(n, 0.0);
    if (sumPath > 1e-9) {
        for (int i = 0; i < n; i++) proportional[i] = (pathLen[i] / sumPath) * totalCost;
    } else {
        for (int i = 0; i < n; i++) proportional[i] = equalShare;
    }

    cout << "----- Cost Split -----\n";
    cout << "Equal Split (per rider): " << equalShare << "\n\n";

    cout << "Proportional Split (by MST path length from root):\n";
    for (int i = 0; i < n; i++) {
        cout << "  Rider " << riders[i].id
             << " | path_from_root=" << pathLen[i]
             << " -> share=" << proportional[i] << "\n";
    }

    // Optional: show sanity check that sums are close to totalCost
    double sumProp = 0.0;
    for (double v : proportional) sumProp += v;
    cout << "\nCheck: sum(Proportional shares) = " << sumProp
         << " (should equal total MST cost within floating tolerance)\n";

    cout << "\nNote:\n"
         << "- Equal split is simple & commonly accepted in carpools.\n"
         << "- Proportional split gives higher share to riders farther from the root (first pickup).\n"
         << "- You can tweak the root selection or cost model as needed.\n";

    return 0;
}
