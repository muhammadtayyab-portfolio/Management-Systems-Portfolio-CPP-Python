#ifndef STANDARD_PACKAGE_H
#define STANDARD_PACKAGE_H
#include"person_details.h"
#include <string>
using namespace std;
class standard_package:public person_details{
	private:
		int price;
		int diet_price;
		int personal_training_price1;
		string total_months;
		
	public:
		standard_package();
		void set_total_months();
		void month_price(string);
		void diet_plan_price(string);
		void personal_training_price(string);
		int get_price();
		int get_diet_price();
		int get_personal_training_price();


};
#endif
