// checking whether the triangle is valid or not
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter a:";
    cin>>a;
    cout<<"Enter b:";
    cin>>b;
    cout<<"Enter c:";
    cin>>c;

    if((a+b)>c && (b+c)>a && (c+a)>b){ //whenever the sum of two sides is greater than the third side of a traingle
        cout<<"Valid Triangle";
    }
    else{
        cout<<"invalid";
    }
    return 0;
}