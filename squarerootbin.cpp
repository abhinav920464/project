#include<iostream>
using namespace std;
int sqroot(int n){
    int s=0;
    int e=n;
    int mid = s + (e-s)/2;
    int ans = -1;
    while(s<e){
        if(mid*mid == n){
            return mid;
        }
        if(mid*mid>n){
            e=mid-1;
           
        }
        else {
            s=mid+1;
            ans = mid;
        }
        mid = s + (e-s)/2;
    }
    return ans;

}
int main(){



    int x;
    cin>>x;
    cout<<sqroot(x);
}