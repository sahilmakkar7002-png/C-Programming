#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter x:";
    cin>>x;

    if(x%5==0){
        cout<<"Divisible by 5";
    }
    else{
        cout<<"not div by 5";
    }
    return 0;
}