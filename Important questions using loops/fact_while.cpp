#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int fact=1;

    int i=1;
    while(i<=n){
        if(n==0){
            cout<<1;
        }
         if(n==1){
            cout<<1;
        }

        fact=fact*i;
        i++;
    }
    cout<<"Factorial="<<fact;
}
