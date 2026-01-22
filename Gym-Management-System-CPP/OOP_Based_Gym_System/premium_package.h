#ifndef PREMIUM_PACKAGE_H
#define PREMIUM_PACKAGE_H
#include"person_details.h"
#include <string>
using namespace std;
class premium_package:public person_details{
	private:
		int price;
		int diet_price;
		int personal_training_price1;
		string total_months;
	public:
		premium_package();
		void set_total_months_P();
		void month_price(string);
		void diet_plan_price(string);
		void personal_training_price(string);
		int get_price_P();
		int get_diet_price_P();
		int get_personal_training_price_P();


};
#endif
