#ifndef PERSON_DETAILS_H
#define PERSON_DETAILS_H
#include"timing_details.h"
#include <string>
using namespace std;
class person_details:public timings{
	private:
		string person_name;
		string person_age;
		string months;
	public:
		person_details();
		void set_person_name1(string);
		void set_person_age1(string);
		void set_months1(string);
		string get_months1();
		string get_person_name1();
		string get_person_age1();
		virtual void month_price(string)=0;
		virtual void diet_plan_price(string)=0;
		virtual void personal_training_price(string)=0;

};
#endif
