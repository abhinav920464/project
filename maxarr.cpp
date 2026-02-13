#include<iostream>
#include<climits>
using namespace std;
int getmin(int arr[],int size){
int min=INT_MAX;
    for(int i=0;i<size;i++){
        if(arr[i] < min){
            min=arr[i];

        }
    }

    return min;
}
int getmax(int arr[],int size){
int max=INT_MIN;
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];

        }
    }
    return max;
}
int main(){

    int arr[5];
   int i=0;
    for(i;i<5;i++){
        cin>>arr[i];

    }
    
    cout<<"max value is " <<getmax(arr,5)<<endl;
    cout<<"min value is  " <<getmin(arr,5);


}