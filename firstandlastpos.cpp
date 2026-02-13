#include<iostream>
using namespace std;
int first(int arr[],int n,int k){

int start = 0;
int end = n-1;
  int mid = start + (end - start)/2;
  int ans = -1;
while(start <= end){
  
    if(arr[mid] == k){
   ans = mid;
   end = mid - 1;
    }
else if(arr[mid] < k){
 start = mid + 1;

}
else {
    end = mid - 1;
  
}
mid = start + (end-start)/2;
}
return ans;
}

int last(int arr[],int n,int k){

int start = 0;
int end = n-1;
  int mid = start + (end - start)/2;
  int ans = -1;
while(start <= end){
  
    if(arr[mid] == k){
   ans = mid;
   start = mid + 1;
    }
else if(arr[mid] < k){
 start = mid + 1;

}
else{
  end = mid - 1;
}
mid = start + (end-start)/2;
}
return ans;
}



int main (){
int num[11]= {1,2,3,4,4,4,4,4,4,6,7};


int f=first(num,11,4);
int l=last(num,11,4);
cout<<" "<<f<<" "<<l;




    
}