#include<iostream>
#include<string>
using namespace std;
int main()
{
    string name;
    int age;
    string college;

    cout<<"Enter your name:";
    cin>>name;

    cout<<"Enter your age:";
    cin>>age;

    cout<<"Enter your college:";
    cin>>college;

    cout<<"\n---My Introduction---"<<endl;

    cout<<"Hello my name is "<<name<<endl;
    cout<<"I am "<<age<<" years old"<<endl;
    cout<<"I study in "<<college<<endl;
    return 0;
}