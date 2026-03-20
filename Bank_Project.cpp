#include<iostream>
#include<conio.h>
using namespace std;

int Acc=1100, depo,with;
class customer{
	public:
		int Accno;
		char Name[20];
		float Accbal;
		

void open(){
	Accno=Acc;
	cout<<"Enter to the customer Name::";
	cin>>Name;
	cout<<"Enter to the opening balance::";
	cin>>Accbal;
	Acc++;
	}


void show(){
	cout<<"\n "<<Name <<" "<<Accbal<<" "<<Accno;
}


void deposit(){
	depo=0;
	cout<<"Enter to the Amount you want to deposite::";
	cin>>depo;
	Accbal=Accbal+depo;
}

void withdrowl(){
	with=0;
	cout<<"Enter to the amount do you want to withdrowl;;";
	cin>>with;
	Accbal=Accbal-with;
}
};

int main(){
	customer cus[100];
	int cnt=0,i=1,op,j,search,f=0,depo,with;
	while(i==1){
		cout<<"Press 1 for open new Account="<<endl;
		cout<<"Press 2 for Deposit your amount="<<endl;
		cout<<"Press 3 for Withdrowl your amount="<<endl;
		cout<<"Press 4 for show your detail;"<<endl;
		cout<<"Press 5 for show details existing account::"<<endl;
		cout<<"Select option:"<<endl;
		cin>>op;
		switch(op){
			case 1:
				cus[cnt].open();
				cnt++;
				break;
				
			case 2:
				cout<<"Enter to the existing Account:";
				int Search;
				cin>>Search;
				for(j=0;j<=cnt-1;j++){
					if(cus[j].Accno==Search){
						cus[j].deposit();
					}
				}
				break;
			
			case 3:
				cout<<"Enter to the withdrowl;;";
				cin>>Search;
				for(j=0;j<=cnt-1;j++){
					if(cus[j].Accno==Search){
						cus[j].withdrowl();
					}
				}
				break;
			
			case 4:
				for(j=0;j<=cnt-1;j++){
					cus[j].show();
				}
				break;
				
			case 5:
				cout<<"Enter your account number;;";
				cin>>search;
				for(j=0;j<=cnt-1;j++){
					if(cus[j].Accno==search){
						cus[j].show();
						f=1;
					}
				}
				if(f==0){
					cout<<"\n The account number you have entered, does not match;";
				}
				break;
				
			default:
				cout<<"\n You have select incorrect option;";
				break;
		}
		
		cout<<"\n\n Do you want to continue press 1, Otherwise 0;";
		cin>>i;
	}
	return 0;
}
