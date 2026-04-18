#include<iostream>
using namespace std;


int upperBound(int arr[],int size,int key){

int start = 0;
int end = size-1;
int ans = -1;

while(start<=end){
    int mid = (start+end)/2;
    if(arr[mid]==key){
       ans = mid;
        end=end-1;
    }
    if(arr[mid]<key){
        start = mid+1;
    }
    else{
        end = mid-1;
    }
    mid= (start+end)/2;

}
return ans;
}
int lowerBound(int arr[],int size,int key){

int start = 0;
int end = size-1;
int ans = -1;

while(start<=end){
    int mid = (start+end)/2;
    if(arr[mid]==key){
        ans = mid;
        start = start+1;
    }
    if(arr[mid]<key){
        start = mid+1;
    }
    else{
        end = mid-1;
    }
    mid= (start+end)/2;

}
return ans;
}
int main(){

int arr[]={2,4,3,3,3,6,7,8,3,6};


int arrUpper =upperBound(arr,10,3);
cout<<"The upper bound of key is at index: "<<arrUpper<<endl;


int arrLower = lowerBound(arr,10,3);
cout<<"The lower bound of key is at index: "<<arrLower<<endl;

int totalOccurence = (arrUpper-arrLower)+1;
cout<<"Total no, of occurence of key is: "<<totalOccurence;
}