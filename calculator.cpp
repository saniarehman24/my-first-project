#include<iostream>
using namespace std;
int main()
{
    double num1,num2;
    int choice;
    cout<<"1.Addition";
    cout<<"\n2.Subtraction";
    cout<<"\n3.Multiplication";
    cout<<"\n4.Division";

    cout<<"\nEnter your choice:";
    cin>>choice;

    cout<<"Enter two numbers:";
    cin>>num1>>num2;

    if(choice==1)
    {
        cout<<"Result:"<<num1+num2;
    }
    else if(choice==2)
    {
        cout<<"Result:"<<num1-num2;

    }
    else if(choice==3)
    {
        cout<<"Result:"<<num1*num2;
    }
    else if(choice==4)
    {
        if(num2!=0)
        cout<<"Result:"<<num1/num2;
        else
        cout<<"Cannot divide by zero";

    }
    else{
        cout<<"invalid choice";
    }
    return 0;
}