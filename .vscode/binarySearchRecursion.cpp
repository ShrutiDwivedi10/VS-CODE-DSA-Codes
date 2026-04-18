#include<iostream>
using namespace std;

void print(int arr[],int start,int end){
    for(int i=start;i<=end;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}

bool binarySearch(int arr[], int start, int end, int key){
    cout<<endl;
    print(arr,start,end);
if (start>end){
    return false;
}

int mid=(start+end)/2;
cout<<"The value of arr mid is: "<<arr[mid]<<endl;
if(arr[mid]==key){
    return true;
}

if(arr[mid]<key){
    return binarySearch(arr,mid+1,end,key);
}
else{
    return binarySearch(arr,start,end-1,key);
}

}
int main(){
int arr[]={2,4,6,8,10,16};
int size = 6;
int key = 10;

cout<<binarySearch(arr, 0, 5, key)<<endl;





}