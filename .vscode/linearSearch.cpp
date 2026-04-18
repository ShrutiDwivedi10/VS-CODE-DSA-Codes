#include<iostream>
using namespace std;
void print(int arr[],int size){
cout<<"Size if array is: "<<size<<endl;
for(int i=0; i<size; i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
}

bool search(int arr[],int size,int key){
    print(arr,size);
    if(size==0){
        return false;
    }

    if(arr[0]==key){
        return true;
    }
    else{
    int remainingPart=search(arr+1,size-1,key);
    return remainingPart;
    }
}

int main(){
int arr[]={2,5,1,7,8};
int size=5;
int key=7;

bool ans = search(arr,size,key);
if(ans){
    cout<<"present"<<endl;
}
else{
    cout<<"not present"<<endl;
}

return 0;
}