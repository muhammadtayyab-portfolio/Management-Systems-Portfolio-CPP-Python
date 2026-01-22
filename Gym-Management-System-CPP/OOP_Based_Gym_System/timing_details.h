#ifndef TIMING_DETAILS_H
#define TIMING_DETAILS_H
#include"gender_details.h"
#include<string>
using namespace std;
class timings:public gender_details{
	private:
		string male_timing;
		string female_timing;
		string co_timing;
		string choice1;
		string choice2;
	public:
		timings();
		void set_choice1_1(string);
		void set_choice2_1(string);
		void calculate_timings1();
		string get_male_timing1();
		string get_female_timing1();
		string get_co_timing1();
		void male_manu();
		void female_manu();
		void co_manu();
		void select_timing1();

};
#endif
