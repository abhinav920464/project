#include<iostream>
using namespace std;
void updatearr(int arr[],int size){

    for (int i=0;i<size;i++){
        arr[3]=12;
    }
}
int main(){



    int num[4];

    num[3]=1;
    updatearr(num,4);
    cout<<" "<<num[3];



}