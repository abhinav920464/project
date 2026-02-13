#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    cout<<"enter n :"<<endl;
    cin>>n;
    int ans=0;
    int i=1;
    while(n!=0){

        int bit=n&1;
        ans=(bit*i)+ans;
        n=n>>1;
        i=10*i;
    }



cout<<"ans is = " <<ans;




}