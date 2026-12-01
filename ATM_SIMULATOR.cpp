#include <iostream>
using namespace std;
//creating modules for each operation
int BalanceCheck(int balance);
int Deposit(int balance,int amount);
int withdraw(int balance,int amount);

int main() 
{
    int user_choice,balance,amount;
    // writing the main logic for each module
    //displaying user_menu
    cout<<"-----ATM-----"<<endl;
   cout<<"1. BalanceCheck"<<endl;
   cout<<"2. Deposit balance"<<endl;
   cout<<"3. Withdraw balance"<<endl;
   cout<<"4. Exit"<<endl;
while(user_choice!=4){


   cout<<"Choose an option or exit directly:"<<endl;
   cin>>user_choice;


   switch(user_choice){
    case 1:
    cout<<"YOUR CURRENT BALANCE IS: "<<BalanceCheck(0.00)<<" rs"<<endl;
    break;
    case 2:
    balance=Deposit(balance,amount);
    break;
    case 3:
    balance=withdraw(balance,amount);
    break;
    case 4: 
    cout<<"Exited successfully"<<endl;
    default:
    cout<<"Thankyou for using this ATM"<<endl;
   }
}

    return 0;
}
//..for balance check
int  BalanceCheck(int balance){
    return balance;
}
//.. for money deposit
int Deposit(int balance,int amount){
    cout<<"Enter the amount to deposit :"<<endl;
    cin>>amount;
    
    cout<<"Amount of "<<amount<<" deposited successfully"<<endl;
    cout<<"New Balance is :"<<balance+amount<<endl;

   return balance=balance+amount;

}
//,, for balance withdrawl
int withdraw(int balance,int amount){
    cout<<"Enter the amount for withdrawl :"<<endl;
    cin>>amount;
    if (amount<=balance){
        cout<<"Balance withdrawl successfully!"<<endl;
        cout<<"Remaining balance is:"<<balance-amount<<endl;
        cout<<"Thankyou for using this ATM"<<endl;
    }
    else{
        cout<<"No sufficient balance "<<endl;
    }
    return balance=balance-amount;


}
