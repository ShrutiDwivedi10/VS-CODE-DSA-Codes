#include<iostream>
using namespace std;

void sortArray(int arr[],int n){
    if(n==0||n==1){
        return;
    }
    for(int i=0;i<n;i++){
        int temp =arr[i];
        int j=i-1;
        for(;j>=0;j--){
        if(arr[i]>arr[i+1]){
        swap(arr[i],arr[i+1]);
        }
        }
    }
    sortArray(arr,n-1);
}
int main(){
int arr[5]={2,5,1,6,9};
sortArray(arr,5);
for(int i=0;i<5;i++){
    cout<<arr[i]<<" ";
}

}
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