#include<iostream>
#include"premium_package.h"
using namespace std;
premium_package::premium_package():person_details(){
	price=0;
	diet_price=0;
	personal_training_price1=0;
	total_months="";
}

void premium_package::set_total_months_P(){
	total_months = person_details::get_months1();
	month_price(total_months);
}
void premium_package::month_price(string mp){
	if(mp=="1")
	{
	    price=4500;
	}
	else if(mp=="3")
	{
	    price=13500;
	}
	else if(mp=="6")
	{
	    price=27000;
	}
	else if(mp=="12")
	{
	    price=54000;
	}                                      
}
void premium_package::diet_plan_price(string dp){
	if (dp=="y" or dp=="Y")
    {
      diet_price=10000;
	}
    else if (dp=="n" or dp=="N")
    {
      diet_price=0;
	}	
      
}
void premium_package::personal_training_price(string pt){
	if (pt=="y" or pt=="y")
    {
	    personal_training_price1=15000;
	}
    else if (pt=="n" or pt=="N")
    {
        personal_training_price1=0;
	}
}
int premium_package::get_price_P(){
	return price;
}
int premium_package::get_diet_price_P(){
	return diet_price;
}
int premium_package::get_personal_training_price_P(){
	return personal_training_price1;
}

