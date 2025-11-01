#include<iostream>
using namespace std;

class BankAccount
{
	public:
		int id;
		char accName[20];
		float balance;
		
		void addNewAccount();
		void showAccount();
};
  
   void BankAccount::addNewAccount()
   {
   	cout<<"\nEnter account number: ";
   	cin>>id;
   	
   	cout<<"\nEnter account holder name:";
   	cin>>accName;
   	
   	cout<<"\nEnter balance:";
   	cin>>balance;
   }
   
   void BankAccount::showAccount()
   {
   	cout<<"\n id= "<<id<<"\t account name = "<<accName<<"\t balance = "<<balance;
   }
   
   const int MAX_COUNT=5;
   int pos=-1;

   int searchAccount(BankAccount x[],int _id)
   {
   	for(int i=0;i<=pos;i++)
   	{
   		if(_id==x[i].id){
   			return i;
		   }
	   }
	   return -1;
   }
   
  int depositedAccount(BankAccount x[],int _id)
  {
  	for(int i=0;i<=pos;i++)
  	{
	  if(_id==x[i].id){
  	int amount;
  	cout<<"\n Enter a amount to be deposited:";
  	cin>>amount;
  	if(amount>0){
  		x[i].balance+=amount;
  		return i;
	  }
	  else{
	  	cout<<"\n Invalid amount";
	  }
  }
  	
}
return -1;
}

int withdrawAccount(BankAccount x[],int _id)
  {
  	for(int i=0;i<=pos;i++)
  	{
	  if(_id==x[i].id){
    int amount;
  	cout<<"\n Enter a amount to be withdraw:";
  	cin>>amount;
  	if(amount>0){
  		x[i].balance-=amount;
  		return i;
	  }
	  else{
	  	cout<<"\n Invalid amount";
	  }
  }
  	
}
return -1;
}

int main()
{
   	 int choice;
   	 BankAccount data[MAX_COUNT];
   	 int _id,index=0;
   	 int deposited;
   	 int withdraw;
   	 while(1)
   	 {
   	 	cout<<"\n";
   	 	cout<<"\n 1. Open Account";
   	 	cout<<"\n 2. Show Account";
   	 	cout<<"\n 3. Deposited Account";
   	 	cout<<"\n 4. Withdraw Account";
   	 	cout<<"\n 5. Statement";
   	 	cout<<"\n 6. Exit"<<endl;
   	 	
   	 	cout<<"\n Enter choice:";
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				pos++;
				data[pos].addNewAccount();
				cout<<"\n New account created successfully!";
				
				break;
			
			case 2:
				
				cout<<"\n Enter account no to show:";
				cin>>_id;
				
				index=searchAccount(data,_id);
				if(index==-1)
				{
					cout<<"\n Invalid account number";
				}
				else
				{
					data[index].showAccount();
				}
				break;
				
			case 3:
		        cout<<"\n Enter account no to deposited:";
				cin>>_id;
				deposited=depositedAccount(data,_id);
				if(deposited==-1)
				{
					cout<<"\n Account not found";
				}
				else{
					data[deposited].showAccount();
					cout<<"\n Amount deposited successfully!";
				}
				break;
			case 4:
				cout<<"\n Enter account no to withdraw:";
				cin>>_id;
				withdraw=withdrawAccount(data,_id);
				if(withdraw==-1)
				{
					cout<<"\n Account not found";
				}
				else{
					data[withdraw].showAccount();
					cout<<"\n Amount withdraw successfully!";
				}
				break;
			case 5:
			      break;
			 case 6:
			      break;	
			default:
				cout<<"\n Invalid option selected";
			
		}	
	  }
	  return 0;
   }
