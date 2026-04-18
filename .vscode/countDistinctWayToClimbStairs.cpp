#include<iostream>
using namespace std;


int countDistinctWayToClimbStairs(int nStairs){
    if(nStairs<0){
        return 0;
    }
    if(nStairs==0){
        return 1;
    }

    int ans = countDistinctWayToClimbStairs(nStairs-1)+countDistinctWayToClimbStairs(nStairs-2);
return ans;
}

int main(){
int nStairs; 
cin>>nStairs;

int ans = countDistinctWayToClimbStairs(nStairs);
cout<<ans;

}