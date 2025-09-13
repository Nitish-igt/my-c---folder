/*You are given a 0-indexed string s and a 0-indexed integer array spaces that describes the indices in the original string where spaces
 will be added. Each space should be inserted before the character at the given index.
 
 example:=Input: s = "LeetcodeHelpsMeLearn", spaces = [8,13,15]
Output: "Leetcode Helps Me Learn"*/


#include<iostream>
#include<vector>
#include<string>
using namespace std;

string addspace(string s, vector<int> space){
    // vector<string>op"";
    string op="";
for(int i=0;i<s.size();i++){
    for(int j=0;j<space.size();j++){
        if(space[j]==i){
            op=op+" ";
            break;
        }
        
    }
    op=op+s[i];
}
    return  op;
}

int main(){
    string s="LeetcodeHelpsMeLearn";
   vector<int>space={8,13,15};
   string ans = addspace(s, space);
   cout<<"ans "<<ans;


    return 0;
}