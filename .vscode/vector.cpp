#include<iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int> v;

    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;

    v.push_back(1);
    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;

     v.push_back(2);
    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;

     v.push_back(3);
    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;

     v.push_back(5);// enter the number inside the array
    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;
 v.push_back(6);
    cout<<"size ="<<v.size()<<endl;
    cout<<"capacity="<<v.capacity()<<endl;

 v.pop_back();// delet the last size or size the back side

cout<<"size="<<v.size()<<endl;
cout<<"capacity="<<v.capacity();


    return 0;

}