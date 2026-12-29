// creating calculator using switch

#include<iostream>
using namespace std;

int main(){
    int a;
    cout<<"Enter a:";
    cin>>a;
    int b;
    cout<<"Enter b:";
    cin>>b;
    char op;
    cout<<"enter an operator[+,-,*,/]:";
    cin>>op;

    switch(op){
        case '+':
        cout<<a+b;
        break;

         case '-':
        cout<<a-b;
        break;

         case '*':
        cout<<a*b;
        break;

         case '/':
        cout<<a/b;
        break;

        default:
            cout<<"invalid";

    }

    return 0;
}