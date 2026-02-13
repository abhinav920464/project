#include<iostream>
using namespace std;
int binarysearch(int arr[] , int size , int key){
    int start = 0;
    int end = size - 1;
    int mid = start + (end - start)/2;
while(start<=end){
    if(arr[mid] == key){
        return mid;
    }
   if (key > arr[mid]) {
    start = mid + 1;
    }
    
   else {
        end = mid - 1;
    }
  mid = start +  (end - start)/2;
}
return -1;
}
int main(){

int even[6]={1,2,3,4,5,6};
int odd[5]={1,3,5,9,11};
int evenindex = binarysearch(even,6,4);
cout<<"index of 4 is : "<<evenindex<< endl;
int oddindex = binarysearch(odd,5,15);
cout<<"index of 15 is : "<<oddindex<< endl;

}