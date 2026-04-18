#include<iostream>
#include<stdexcept>
using namespace std;

int main(){
    double bal=1000;
    try{
        double amt;
        //Deposit
    cout<<"Enter Deposit Amount: ";
    cin>>amt;
    if(amt<=0){
        cout<<"Invalid Deposit Amount"<<endl;
    }
    bal=bal+amt;
    cout<<"The Total amount is: "<<bal<<endl;
        //Withdrawn
    cout<<"Enter Withdrawal Amount: ";
    cin>>amt;
    if(amt<=0){
        cout<<"Invalid withdrawl Amount "<<endl;
    }
    if(amt>bal){
        cout<<"Insufficient Amount "<<endl;
    }
    bal=bal-amt;
    cout<<"The Total amount is: "<<bal<<endl;
 }

 catch(exception e){
    cout<<e.what();
 }

}