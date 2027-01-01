#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){ //space
            cout<<"  ";
        }
        for(int k=1; k<=2*i-1; k++){  //star pattern
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}