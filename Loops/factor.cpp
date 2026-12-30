#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
    int f=1; // creating a varaible for highest factor
    for(int i=1; i<n; i++){
        if(n%i==0){
            f=i;            // if we print value of here ----> it prints all the factors of a number
        }
    }
    cout<<f<<endl;
    return 0;
}