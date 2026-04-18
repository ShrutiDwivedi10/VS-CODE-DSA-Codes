// #include<iostream>
// using namespace std;


// int BinarySearch(int arr[],int size,int key){

// int start = 0;
// int end = size-1;

// while(start<=end){
//     int mid = (start+end)/2;
//     if(arr[mid]==key){
//         return mid;
//     }
//     if(arr[mid]<key){
//         start = mid+1;
//     }
//     else{
//         end = mid-1;
//     }
//     mid= (start+end)/2;

// }
// return -1;
// }
// int main(){

// int arrEven[]={2,12,34,5,4,7,8,96};
// int arrOdd[]={3,66,86,43,21};


// int EvenIndex = BinarySearch(arrEven,8,96);
// cout<<"The key element in arrEven is: "<<EvenIndex<<endl;


// int OddIndex = BinarySearch(arrOdd,5,66);
// cout<<"The key element in arrOdd is: "<<OddIndex<<endl;



// }

#include <iostream>
using namespace std;

int BinarySearch(int arr[] , int size , int key){
    int n = size;
    int start = 0 ; 
    int end = n-1;

    while(start <= end){
        int mid = (start+end)/2;
        if(arr[mid]==key){
            return mid;
        
        }
        else if(arr[mid]>key){
           end = mid-1;
        }
        else{
            //arr[mid]<key
            start = mid+1;
        }
        mid = (start+end) /2;


    }
    return -1;

}
int main(){
    int arr1[] = {1,2,4,5,6,8,9,9,0};
    int arr2[] = {2,5,67,8,4,2,5,773,4,5,60};
    int targetIdx = BinarySearch(arr1 ,9 , 8 );
    cout<<targetIdx;
}