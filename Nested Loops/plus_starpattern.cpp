// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter n:";
//     cin>>n;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i==3 || j==3){
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    int mid=n/2+1;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(mid==j ||mid==i){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}