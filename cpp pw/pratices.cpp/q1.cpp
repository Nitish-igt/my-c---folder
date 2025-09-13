#include<iostream>
using namespace std;

class moviesMagic {
   
    int year;
    string title;
    float rating;

public:
    void input() {
        cout<<"Enter the years : "<<endl;
        cin>>year;
        cout<<"enter the title of movie : "<<endl;
        cin>>title;

        cout<<"rating of this movie : "<<endl;
        cin>>rating;


    }
    void  acceptrarting(){
    //  int rating;
        switch(static_cast<int>(rating)){
            case 1:
            cout<<"floop";
            break;

            case 2:
            cout<<"flop";
            break;

            case 3:
            cout<<"semihit";

            case 4:
            cout<<"hit";
            break;

            case 5:
            cout<<"superhit";
            break;

            default:
                cout << "Invalid rating! Please enter a rating between 1 and 5." << endl;
                break;
        }
    
    }
};

int main()
{
    moviesMagic ans;
    ans.input();
    ans.acceptrarting();
   
    return 0;
}