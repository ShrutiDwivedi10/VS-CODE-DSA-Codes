#include<iostream>
using namespace std;

bool binarySearch(int arr[],int start,int end,int key){
    if(start>end){
        return false;
    }
    int mid=(start+end)/2;
    if(mid==key){
        return mid;
    }
    if(mid<key){
        return(arr,mid+1,end,key);
    }
    else{
        return(arr,start,mid-1,key);
    }
}
int main(){
    int arr[]={2,4,6,8,10,12};
    int size=6;
    int key=10;
    cout<<binarySearch(arr,0,size-1,key)<<endl;
    
    cout<<"Elememt is found  "<<endl;
}