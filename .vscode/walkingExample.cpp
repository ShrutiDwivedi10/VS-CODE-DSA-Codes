#include<iostream>
using namespace std;

void reachHome(int src,int dest){
    cout<<"source "<<src<<" Destination "<<dest<<endl;
    //base case
    if(src==dest){
        cout<<"reached home "<<endl;
        return;
    }
    //processing
    src++;
    //recusive relation
    reachHome(src,dest);
}
int main(){
    int dest = 10;
    int src = 1;

    reachHome(src,dest);
}