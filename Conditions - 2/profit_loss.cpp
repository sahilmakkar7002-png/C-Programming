// checking whether the seller made profit or loss
#include<iostream>
using namespace std;
int main(){
    int sp;
    cout<<"enter selling price=";
    cin>>sp;

    int cp;
    cout<<"enter cost price=";
    cin>>cp;

    if(sp>cp){
        cout<<"Profit is="<<sp-cp;
    }
    else if(cp>sp){
        cout<<"Loss is ="<<cp-sp;
    }
    else{ //cp==sp
        cout<<"No loss No profit";
    }
    return 0;
}
