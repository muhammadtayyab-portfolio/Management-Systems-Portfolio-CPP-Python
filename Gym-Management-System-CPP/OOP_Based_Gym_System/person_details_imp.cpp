#include<iostream>
#include"person_details.h"
using namespace std;
person_details::person_details():timings(){
	person_name = "";
	person_age = "";
	months ="";
}
void person_details::set_person_name1(string pn){
	person_name = pn;
}
void person_details::set_person_age1(string pa){
	person_age = pa;
}
void person_details::set_months1(string m){
	months = m;
}
string person_details::get_months1(){
	return months;
}
string person_details::get_person_name1(){
	return person_name;
}
string person_details::get_person_age1(){
	return person_age;
}

