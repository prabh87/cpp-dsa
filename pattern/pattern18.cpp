#include<iostream>

using namespace std;

void pattern15(int n){
    for(int i = 0;i<=n-1;i++){
        for(char j ='E'-i;j<='E';j++){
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