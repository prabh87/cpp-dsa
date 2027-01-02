#include<iostream>

using namespace std;

void pattern19(int n){
    int initialspace=0;
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<'*';
        }
        for(int j=0;j<initialspace;j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i;j++){
            cout<<'*';
        }cout<<endl;
        initialspace+=2;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<'*';
        }
        for(int j=1;j<=2*n-2*i;j++){
            cout<<" ";
        }
        for(int j=i;j>=1;j--){
            cout<<'*';
        }cout<<endl;
    }

}
int main(){
    int n;
    cin>>n;
    pattern19(n);
    return 0;
}