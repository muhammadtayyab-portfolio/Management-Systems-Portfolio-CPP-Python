#include<iostream>
#include<windows.h>
#include<fstream>
#include"composit_SP.h"
using namespace std;
composit_SP::composit_SP():sp(),pp(){
	choice="";
	package="";
	roll_num=0;
}
void composit_SP::sleep(){
	cout<<"\n\n\n\t\t\t\t\t\t\tLoading";
	Sleep(100);
	cout<<".";
	Sleep(100);
	cout<<".";
	Sleep(100);
	cout<<".";
	cout<<endl;
	system("cls"); 
}
void composit_SP::mainMenu(){
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"                             ______________________MENU______________________\n\n\n";
	cout<<"| 1- STANDARD PACKAGES\n\n";
	cout<<" DESCRIPTION                     1MONTH              3MONTH              6MONTH              12MONTH"<<endl<<endl;
	cout<<" REGISTRATION FEE                 1500                1500                1500                 1500"<<endl;
	cout<<" MONTHLY MEMBERSHIP FEE           1500                7500                16500                34500"<<endl;
	cout<<" TOTAL                            3000                9000                18000                36000"<<endl;
	cout<<"                                                                                                    "<<endl<<endl;
	cout<<"| 2- PREMIUM PACKAGES\n\n";
	cout<<" DESCRIPTION                     1MONTH              3MONTH              6MONTH              12MONTH"<<endl<<endl;
	cout<<" REGISTRATION FEE                 1500                1500                1500                 1500"<<endl;
	cout<<" MONTHLY MEMBERSHIP FEE           2500                11000               24000                49500"<<endl;
	cout<<" LOCKER FEE                       500                 1000                1500                 3000 "<<endl;
	cout<<" TOTAL                            4500                13500               27000                54000"<<endl<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
}
void composit_SP::set_choice(string c){
	choice=c;
}
void composit_SP::gender_manu4_SP(){
	if(choice=="1")
	{
		sp.gender_manu1();
	}
	else if(choice=="2"){
		pp.gender_manu1();
	}
	
}

void composit_SP::set_person_name2_SP(string n){
	if(choice=="1")
	{
		sp.set_person_name1(n);
	}
	else if(choice=="2"){
		pp.set_person_name1(n);
	}
	
}
void composit_SP::set_person_age2_SP(string a){
	if(choice=="1")
	{
		sp.set_person_age1(a);
	}
	else if(choice=="2")
	{
		pp.set_person_age1(a);
	}
	
}
void composit_SP::set_months2_SP(string m){
	if(choice=="1")
	{
		sp.set_months1(m);
	}
	else if(choice=="2"){
		pp.set_months1(m);
	}
	
}
void composit_SP::set_choice1_3_SP(string g){
	if(choice=="1")
	{
		sp.set_choice1_1(g);
	}
	else if(choice=="2"){
		pp.set_choice1_1(g);
	}
	
}
void composit_SP::set_choice2_3_SP(string t){
	if(choice=="1")
	{
		sp.set_choice2_1(t);
	}
	else if(choice=="2"){
		pp.set_choice2_1(t);
	}
	
}
void composit_SP::diet_plan_price_SP(string d){
	if(choice=="1")
	{
		sp.diet_plan_price(d);
	}
	else if(choice=="2"){
		pp.diet_plan_price(d);
	}
	
}
void composit_SP::personal_training_price_SP(string pt){
	if(choice=="1")
	{
		sp.personal_training_price(pt);
	}
	else if(choice=="2"){
		pp.personal_training_price(pt);
	}

}

void composit_SP::set_total_months_SP(){
	if(choice=="1")
	{
		sp.set_total_months();
	}
	else if(choice=="2"){
		pp.set_total_months_P();
	}
}
void composit_SP::calculate_timings3_SP(){
	if(choice=="1")
	{
		sp.calculate_timings1();
	}
	else if(choice=="2"){
		pp.calculate_timings1();
	}
	
}
void composit_SP::select_timing3_SP(){
	if(choice=="1")
	{
		sp.select_timing1();
	}
	else if(choice=="2"){
		pp.select_timing1();
	}
	
}
// all get methods
string composit_SP::get_person_name2_SP(){
	if(choice=="1")
	{
		return sp.get_person_name1();
	}
	else if(choice=="2"){
		return pp.get_person_name1();
	}
		
}
string composit_SP::get_person_age2_SP(){
	if(choice=="1")
	{
		return sp.get_person_age1();
	}
	else if(choice=="2"){
		return pp.get_person_age1();
	}
	
}
string composit_SP::get_months2_SP(){
	if(choice=="1")
	{
		return sp.get_months1();
	}
	else if(choice=="2"){
		return pp.get_months1();
	}
	
}
int composit_SP::get_price_SP(){
	if(choice=="1")
	{
		return sp.get_price();
	}
	else if(choice=="2"){
		return pp.get_price_P();
	}
	
}
int composit_SP::get_diet_price_SP(){
	if(choice=="1")
	{
		return sp.get_diet_price();
	}
	else if(choice=="2"){
		return pp.get_diet_price_P();
	}
	
}
int composit_SP::get_personal_training_price_SP(){
	if(choice=="1")
	{
		return sp.get_personal_training_price();
	}
	else if(choice=="2"){
		return pp.get_personal_training_price_P();
	}
	
}
//________________________________________
string composit_SP::get_gender4_SP(){
	if(choice=="1")
	{
		return sp.get_gender1();
	}
	else if(choice=="2"){
		return pp.get_gender1();
	}
	
}
string composit_SP::get_male_timing3_SP(){
	if(choice=="1")
	{
		return sp.get_male_timing1();
	}
	else if(choice=="2"){
		return pp.get_male_timing1();
	}
	
}
string composit_SP::get_female_timing3_SP(){
	if(choice=="1")
	{
		return sp.get_female_timing1();
	}
	else if(choice=="2"){
		return pp.get_female_timing1();
	}

}
string composit_SP::get_co_timing3_SP(){
	if(choice=="1")
	{
		return sp.get_co_timing1();
	}
	else if(choice=="2"){
		return pp.get_co_timing1();
	}

}


//____________________________snake...
ostream& operator<<(ostream& ocobj,composit_SP& b)
{
	ocobj<<"PACKAGE NAME     = "<<b.get_package()<<endl;
	ocobj<<"ROLL NUMBER      = "<<b.roll_num<<endl;
	ocobj<<"NAME             = "<<b.get_person_name2_SP()<<endl;
	ocobj<<"AGE              = "<<b.get_person_age2_SP()<<endl;
	ocobj<<"MONTHS           = "<<b.get_months2_SP()<<endl;
	ocobj<<"GENDER           = "<<b.get_gender4_SP()<<endl;
	ocobj<<"TIMINGS          = "<<b.get_male_timing3_SP()<<b.get_female_timing3_SP()<<b.get_co_timing3_SP()<<endl;
	ocobj<<"DIET             = "<<b.get_diet_price_SP()<<endl;
	ocobj<<"TRAINING         = "<<b.get_personal_training_price_SP()<<endl;
	ocobj<<"PACKAGE DUES     = "<<b.get_price_SP()<<endl;
	ocobj<<"_____________________________________"<<endl;
	ocobj<<"TOTAL DUES       = "<<b.get_price_SP()+b.get_personal_training_price_SP()+b.get_diet_price_SP()<<endl;
	    
    	return ocobj;	
}  	

ofstream& operator<<(ofstream& ocobj, composit_SP& b) {
	ocobj.write(reinterpret_cast<char*>(&b),sizeof(b));
	return ocobj;
}

ifstream& operator>>(ifstream& icobj, composit_SP& b) {
	icobj.read(reinterpret_cast<char*>(&b),sizeof(b));
	return icobj;
}
string composit_SP::get_package(){
	if(choice=="1")
	{
		package="STANDARD PACKAGES";
		return package;
	}
	else if(choice=="2"){
		package="PREMIUM PACKAGES";
		return package;
	}
	
}

