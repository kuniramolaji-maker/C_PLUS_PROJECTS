//Run perfactly code;;

#include<iostream>
using namespace std;

class base{
	public:
		virtual void Print(){
			cout<<"this is the base class print function"<<endl;
		}
		Display(){
			cout<<"this is the base class Display function"<<endl;
		}
};

class drived: public base{
	public:
		void Print(){
			cout<<"this is drived class print function"<<endl;
		}
		void Display(){
			cout<<"this is drived class display function"<<endl;
		}
};

int main(){
	base *baseptr;
	drived d;
	baseptr=&d;
	baseptr->Print();
	baseptr->Display();
	return 0;
}
