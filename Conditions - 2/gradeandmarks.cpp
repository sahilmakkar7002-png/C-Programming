#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter marks:";
    cin>>n;

    if(n<=100 && n>=81){
        cout<<"very good";
    }
    else if(n<=80 && n>=61){
        cout<<"good";
    }
    else if(n<=60 && n>=41){
        cout<<"average";
    }
    else{
        cout<<"fail";
    }
    return 0;
}