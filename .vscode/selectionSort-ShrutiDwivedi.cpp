#include<iostream>
using namespace std;
void selectionsort(int arr[],int n){
    for(int i=0; i<=n-1; i++){
        int minIndex = i;
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[minIndex]){
                 minIndex=j;
            }
            
        }
        swap(arr[minIndex],arr[i]);
        cout<<arr[i]<<" ";
    }
    
}
int main(){
int arrSort[]={3,5,1,7,8,9};
selectionsort(arrSort,6);


}