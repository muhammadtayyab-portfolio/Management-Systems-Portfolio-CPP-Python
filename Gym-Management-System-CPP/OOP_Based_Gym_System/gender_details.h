#ifndef GENDER_DETAILS_H
#define GENDER_DETAILS_H
#include <string>
using namespace std;
class gender_details{
	private:
		string choice;
		string gender;
		
	public:
		gender_details();
		void gender_manu1();
		void set_gender(string);
		string get_gender1();
		
};
#endif
