#include<iostream>

using namespace std;

void pattern10(int n){
    for(int i=1;i<=2*n-1;i++){
        if(i<=n){
        for(int j=1;j<=i;j++){
            cout<<'*';
        
       }}else{
        for(int j = 1;j<=2*n-i;j++){
            cout<<'*';
        }
       }
    cout<<endl;
}}
/*void pattern10(int n){
for (int i= 1;i<=2*n-1;i++){
int stars=i;
if(i>n)stars=2*n-i
for(int j=1;j<=stars;j++){
cout<<"* ";}}}*/
/*void pattern10(int n){
    
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<'*';
        }
        cout<<endl;
    }

    for(int i=n-1; i>=1; i--){
        for(int j=1; j<=i; j++){
            cout<<'*';
        }
        cout<<endl;
    }
}*/
int main(){
    int n;
    cin>>n;
    pattern10(n);
}