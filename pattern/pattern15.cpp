#include<iostream>

using namespace std;

void pattern15(int n){
    for(int i = n;i>=0;i--){
        for(char j = 'A' ;j<='A'+i-1;j++){
            cout<<j;
        }cout<<endl;
    }

}
int main(){
    int n;
    cin>>n;
    pattern15(n);
    return 0;
}