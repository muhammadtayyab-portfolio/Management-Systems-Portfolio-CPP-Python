#include<iostream>
#include"gender_details.h"
using namespace std;
gender_details::gender_details(){
		choice = "";
		gender = "";
}
void gender_details::gender_manu1(){
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"_________________PLEASE ENTER YOUR GENDER_______________";
	cout<<"\n\n";
	cout<<" | 1- MALE "<<endl<<endl;
	cout<<" | 2- FEMALE "<<endl<<endl;
	cout<<" | 3- NOT TO SAY "<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl; 
}
void gender_details::set_gender(string c){
	choice = c;
	if(choice == "1")
	{
		gender = "MALE";
	}
	if(choice == "2")
	{
		gender = "FEMALE";
	}
	if(choice == "3")
	{
		gender = "NOT TO SAY";
	}		
}
string gender_details::get_gender1(){
	return gender;
}

