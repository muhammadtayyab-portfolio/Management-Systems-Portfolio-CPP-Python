#ifndef COMPOSIT_SP_H
#define COMPOSIT_SP_H
#include"standard_package.h"
#include"premium_package.h"
#include <string>
using namespace std;
class composit_SP{
	private:
		string package;
		int roll_num;
		standard_package sp;
		premium_package pp;
		string choice;
		friend ofstream& operator<<(ofstream& ocobj, composit_SP& b);  	//snake...
		friend ifstream& operator>>(ifstream& icobj, composit_SP& b);  	//snake...
		friend ostream& operator<<(ostream& ocobj,composit_SP& b);  	//snake...
	public:
		composit_SP();
		void sleep();
		void mainMenu();
		void set_choice(string);
		void set_total_months_SP();
		void diet_plan_price_SP(string);
		void personal_training_price_SP(string);
		int get_price_SP();
		int get_diet_price_SP();
		int get_personal_training_price_SP();
		void set_person_name2_SP(string);
		void set_person_age2_SP(string);
		void set_months2_SP(string);
		string get_months2_SP();
		string get_person_name2_SP();
		string get_person_age2_SP();
		void set_choice1_3_SP(string);
		void set_choice2_3_SP(string);
		void calculate_timings3_SP();
		string get_male_timing3_SP();
		string get_female_timing3_SP();
		string get_co_timing3_SP();
		void select_timing3_SP();
		void gender_manu4_SP();
		string get_gender4_SP();		
		void get_roll(int num){
			roll_num=num;
		} 
		string get_package();
		int result(){
			return roll_num;
		} 
};
#endif
