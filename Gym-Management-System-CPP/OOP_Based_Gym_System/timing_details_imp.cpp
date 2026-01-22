#include<iostream>
#include"timing_details.h"
using namespace std;
	
timings::timings():gender_details(){
	male_timing = "";
	female_timing = "";
	co_timing = "";
	choice1 = "";
	choice2 = "";
}
void timings::set_choice1_1(string for_gender){
	choice1 = for_gender;
	gender_details::set_gender(choice1);
	
}
void timings::set_choice2_1(string again_choice){
	choice2 = again_choice;
}

void timings::calculate_timings1(){
	if(choice1 == "1")
	{
		male_manu();
	}
	else if(choice1 == "2")
	{
		female_manu();
	}
	else if(choice1 == "3")
	{
		co_manu();
	}
}
void timings::male_manu(){
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"_______________________TIMINGS_______________________\n\n\n";
	cout<<"\n\n";
	cout<<" | 1- MALE                  4:00PM TO 2:00AM          "<<endl<<endl;
	cout<<" | 2- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
}
void timings::female_manu(){
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"_______________________TIMINGS_______________________\n\n\n";
 	cout<<"\n\n";
	cout<<" | 1- FEMALE              12:00PM TO 3:30PM       "<<endl<<endl;
	cout<<" | 2- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
}
void timings::co_manu(){
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"_______________________TIMINGS_______________________\n\n\n";
	cout<<"\n\n";
	cout<<" | 1- MALE                  4:00PM TO 2:00AM          "<<endl<<endl;
	cout<<" | 2- FEMALE                12:00PM TO 3:30PM       "<<endl<<endl;
	cout<<" | 3- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
}
void timings::select_timing1(){
	if(choice1 == "1")
	{
		if(choice2 == "1")
		{
			male_timing = "4:00PM TO 2:00AM";
		}
		if(choice2 == "2")
		{
			male_timing = "6:00AM TO 11:30AM";
		}
	}
	if(choice1 == "2")
	{
		if(choice2 == "1")
		{
			female_timing = "12:00PM TO 3:30PM";
		}
		if(choice2 == "2")
		{
			female_timing = "6:00AM TO 11:30AM";
		}
	}
	if(choice1 == "3")
	{
		if(choice2 == "1")
		{
			co_timing = " 4:00PM TO 2:00AM";
		}
		if(choice2 == "2")
		{
			co_timing = "12:00PM TO 3:30PM";
		}
		if(choice2 == "3")
		{
			co_timing = "6:00AM TO 11:30AM";
		}
	}
}
string timings::get_male_timing1(){
	return male_timing;
}
string timings::get_female_timing1(){
	return female_timing;
}
string timings::get_co_timing1(){
	return co_timing;
}

