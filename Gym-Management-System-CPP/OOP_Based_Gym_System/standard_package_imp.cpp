#include<iostream>
#include"standard_package.h"
using namespace std;
standard_package::standard_package():person_details(){
	price=0;
	diet_price=0;
	personal_training_price1=0;
	total_months="";
}

void standard_package::set_total_months(){
	total_months = person_details::get_months1();
	month_price(total_months);
}
void standard_package::month_price(string mp){
	if(mp=="1")
	{
	    price=3000;
	}
	else if(mp=="3")
	{
	    price=9000;
	}
	else if(mp=="6")
	{
	    price=18000;
	}
	else if(mp=="12")
	{
	    price=36000;
	}                                      
}
void standard_package::diet_plan_price(string dp){
	if (dp=="y" or dp=="Y")
    {
      diet_price=4000;
	}
    else if (dp=="n" or dp=="N")
    {
      diet_price=0;
	}	
      
}
void standard_package::personal_training_price(string ptp){
	if (ptp=="y" or ptp=="y")
    {
	    personal_training_price1=7000;
	}
    else if (ptp=="n" or ptp=="N")
    {
        personal_training_price1=0;
	}
}
int standard_package::get_price(){
	return price;
}
int standard_package::get_diet_price(){
	return diet_price;
}
int standard_package::get_personal_training_price(){
	return personal_training_price1;
}
	
