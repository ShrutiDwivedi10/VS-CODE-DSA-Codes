#include<iostream>
using namespace std;

void insertionSort(int arr[],int n){
    for(int i=1; i<n; i++){
        int temp=arr[i];
        int j = i-1;
        for(; j>=0;j--){
            // cout<<"running"<<endl;
            if(arr[j]>temp){
                arr[j+1] = arr[j];
            }
            else{
                break;
            }

        }
        arr[j+1] = temp;
    }
}
void Display(int arr[],int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
int sortArr[] = {6,4,5,2,3,8};
cout<<"running";
insertionSort(sortArr,6);
cout<<"running";
Display(sortArr,6);


}