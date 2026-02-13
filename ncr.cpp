#include<iostream>
using namespace std;
int factorial(int x){
    int fac=1;
for(int i=1;i<=x;i++){
   fac=fac*i;
}
return fac;

}

int ncr(int n,int r){

int ans=factorial(n)/(factorial(r)*factorial(n-r));

return ans;
}
int main() {

int n,r;
cout<<"enter n :"<<endl;
cin>>n;
cout<<"enter r :"<<endl;
cin>>r;
cout<<" "<<ncr(n,r);

}