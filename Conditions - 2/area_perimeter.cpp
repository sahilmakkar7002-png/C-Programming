#include<iostream>
using namespace std;
int main(){
    int len;
    cout<<"enter length";
    cin>>len;

    int brth;
    cout<<"enter breadth:";
    cin>>brth;

  // printing area & perimeter
    int area;
    area=len*brth;
    cout<<"area="<<area <<endl; // remember to store values

    int perimeter;
    perimeter=2*(len+brth);
    cout<<"Perimeter="<<perimeter <<endl;

    if(area>perimeter){
        cout<<"area is greater";
    }
    else{
        cout<<"Perimeter is greater";
    }

    return 0;
}