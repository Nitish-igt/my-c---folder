//check the alphabet vowel or consonant . using class and object c++;
#include<iostream>
using namespace  std;

class vowel

{
    private:
    char c;

    public:
    void getdata();
    void putdata();


};
void vowel::getdata()
{
    cout<<"enter the alphabet:"<<"\n";
    cin>>c;
}
void vowel::putdata()
{
    if((c=='a')||(c=='e')||(c=='i')||(c=='o')||(c=='u'))
    cout<<"it is vowl";

    else
    cout<<"it is consonant ";

}
int main()
{
    vowel A;
    A.getdata();
    A.putdata();
    return 0;
    getchar();
}