#include<iostream>
#include<string>
using namespace std;



class Abstract{
	public:
		
		virtual void detail()=0;
};



class student : public Abstract{
	private:
		
		string name;
		
		int roll;
		
		int marks=500;
		int id;
		
		
		
		public:
			
			//Abstraction 
			
			void detail() override {
				if(marks>=500){
					cout<<"You are sellected"<<endl;
				}else{
					cout<<"Try again"<<endl;
				}
			}
		
		
		// Polymorphism
		
		virtual void SimpleDetail(){
			
			cout<<"Class student function"<<endl;
		}
		
		
		// Encapsulation 
		
		void setData(int i){
			id=i;
		}
		
		void getData(){
			cout<<" Encapsulation Id is "<<id<<endl;
		}
			
};

class student2:public student{
	int m=550;
	
	public:
		void detail() override{
			if(m>600){
				cout<<"You are not sellect at this range "<<endl;
			}else{
				cout<<"Increase your marks and then apply"<<endl;
			}
		}
		
	void SimpleDetail()	override {
		cout<<"Class A Function "<<endl;
	}
};

int main(){
	
	// Abstraction 
	
	student *s;
	
	student2 s2;
	
	
	s=&s2;
	s->detail();
	
	s->student::detail(); // scope resolution 
	
	
	// Polymorphism
	cout<<" Polymorphism"<<endl;
	
	s->SimpleDetail();
	s->student::SimpleDetail();
	
	
	// Encapsulation 
	cout<<"Encapsulation "<<endl;
	
	student obj;
	obj.setData(30);
	obj.getData();
	
	return 0;
}