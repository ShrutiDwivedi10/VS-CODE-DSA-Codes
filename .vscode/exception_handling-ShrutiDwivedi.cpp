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
       throw invalid_argument("Invalid Deposit Amount");
    }
    bal=bal+amt;
    cout<<"The Total amount is: "<<bal<<endl;
        //Withdrawn
    cout<<"Enter Withdrawal Amount: ";
    cin>>amt;
    if(amt<=0){
      throw invalid_argument("Invalid withdrawl Amount ");
    }
    if(amt>bal){
       throw runtime_error("Insufficient Amount ");
    }
    bal=bal-amt;
    cout<<"The Total amount is: "<<bal<<endl;
 }
 catch(exception& e){
    cout<<e.what();
 }

}