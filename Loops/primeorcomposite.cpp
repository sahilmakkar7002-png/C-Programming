// checking  whether the number is prime or composite
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    bool flag=true;   // here true means prime number

    for(int i=2; i<=n/2; i++){
        if(n%i==0){
            flag=false; // here false means composite number
            break;
        }
    }

    if(n==1){
        cout<<"neither prime nor composite";
    }
    else if(flag==false){
        cout<<"Composite";
    }
    else{
        cout<<"Prime";
    }
    return 0;
}