#include<iostream>
using namespace std;

void bubbleSort(int arr[],int n){
    bool swapped = false;
for(int i=0;i<n;i++){
    for(int j=0; j<n-i; j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
            swapped = true;
       }
     }
     if(swapped = false){
        break;
     }
  }
}
void printArray(int arr[],int n){
    
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){

int sortArr[]={3,5,4,2,1,6};
bubbleSort(sortArr,6);
cout<<"The sorted array is: "<<endl;
printArray(sortArr,6);


}