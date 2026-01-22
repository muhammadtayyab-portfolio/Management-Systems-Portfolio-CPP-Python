#include<iostream>
#include<windows.h>
#include <string>
#include<fstream>
#include<stdexcept>
#include"composit_SP.h"

using namespace std;

string choice0="", age="", name="", user_months="", gender="", timing="", diet="", trainer="", size1="";
int size=0, ageint=0, roll=0;
bool isInvalid = false;
bool isValid = true;

void inputValidation_ofChar(const int reqdigits, string& option);
void inputValidation_ofint(const int reqdigits, string& option);
void validation_str(string str);
void months_validation();
bool isNumber(const string& str);
void choice_input1();
void size_input();
void choice_input();
void name_input();
void age_input();
void months_input();
void gender_input();
void timing_input1();
void timing_input();
void diet_input();
void trainer_input();
void write();
void read();
void search();
void update();
void delet();

int main() {
    bool rechoice = true;
    do {
            	
        cout << "_____________________WELCOME POWER ZONE_________________ \n\n\n";
        cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl << endl;
        cout << " | 1- FOR MEMBERSHIP " << endl << endl;
        cout << " | 2- READ DETAILS " << endl << endl;
        cout << " | 3- SEARCH DETAILS " << endl << endl;
        cout << " | 4- UPDATE DETAILS " << endl << endl;
        cout << " | 5- DELETE DETAILS " << endl << endl;		        
        cout << " | 6- EXIT " << endl << endl;
        cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl << endl;
        choice_input1();
        cin.clear();
        system("cls");
        if (choice0 == "1") {
            write();        
        } else if (choice0 == "2") {
        	system("cls");
            read();        
        } else if (choice0 == "3") {
        	system("cls");
            search();        
        } else if (choice0 == "4") {
        	system("cls");
            update();        
        } else if (choice0 == "5") {
        	system("cls");
            delet();        
        } else if (choice0 == "6") {
        	system("cls");
            rechoice = false;        
        }
       
    } while (rechoice);
        cout << "\n\n\n\t\t\t\t\t\t\tLoading";
        Sleep(500);
        cout << ".";
        Sleep(500);
        cout << ".";
        Sleep(500);
        cout << ".";
        cout << endl; 

    return 0;    
}

//____________________________________________________
void validation_str(string str) {
    for (int i = 0; i < str.length(); i++) {
        if (!isalpha(str[i]) && !isspace(str[i])) {
            isInvalid = true;
            throw invalid_argument("Invalid Input! Enter again:");
        } else {
            isInvalid = false;
        }
    }
}

void inputValidation_ofChar(const int reqdigits, string& option) {
    int a = reqdigits;
    string b = option;

    if (b.length() != a) {
        throw invalid_argument("Invalid input. Please enter exactly 1 Alphabet.");
    } else {
        bool isValid = true;
        for (int i = 0; i < b.length(); i++) {
            if (!isalpha(b[i])) {
                isValid = false;
                break;
            }
        }
        if (!isValid) {
            throw invalid_argument("Invalid input. Please enter only Alphabet.");
        }
    }
}

//________________________________________________________________________________________________________input Validation of int
void inputValidation_ofint(const int reqdigits, string& option) {
    int a = reqdigits;
    string b = option;

    if (b.length() != a) {
        throw invalid_argument("Invalid input.");
    } else {
        for (int i = 0; i < b.length(); i++) {
            if (!isdigit(b[i])) {
                isValid = false;
                throw invalid_argument("Invalid input.");
            }
        }
    }   
}

void months_validation() {
    if (user_months.length() != 1 && user_months.length() != 2) {
        throw invalid_argument("Invalid input. Please enter exactly 1 or 2 digits.");
    } else {
        bool isValid = true;
        for (int i = 0; i < user_months.length(); i++) {
            if (!isdigit(user_months[i])) {
                isValid = false;
                throw invalid_argument("Invalid input. Please enter only digits.");
            }
        }
    }
}

bool isNumber(const string& str) {
    for (size_t i = 0; i < str.length(); ++i) {
        if (!isdigit(str[i])) return false;
    }
    return true;
}

void choice_input1() {
    do {
        do {
            try {
                cout << "ENTER YOUR CHOICE : ";
                getline(cin, choice0);
                inputValidation_ofint(1, choice0);
                if (choice0 < "1" || choice0 > "6") {
                    cout << "please enter btw 1 to 6" << endl;
                }    
            } catch (const exception& e) {

					cout << e.what() << endl;
            	}
            
        } while (choice0.length() != 1);
    } while (choice0 < "1" || choice0 > "6");
}

void size_input() {
    do {
    	try{
			cout << "ENTER THE NUMBER OF MEMBERS : ";
        	getline(cin, size1);
        	for (int i = 0; i < size1.length(); i++) {
            	isValid = true;
            	if (!isdigit(size1[i])) {
                isValid = false;
                break;
            }
        }
        if (!isValid) {
        	cout << "Invalid input." << endl;
        	}    		
		}catch(const exception& e){
			cout << e.what() << endl;
		}
        
    } while (!isValid);
}

void choice_input() {
    do {
        do {
            try {
                cout << "ENTER YOUR CHOICE : ";
                getline(cin, choice0);
                inputValidation_ofint(1, choice0);
                if (choice0 < "1" || choice0 > "2") {
                    throw invalid_argument( "please enter btw 1 to 2" );
                }                    
            } catch (const exception& e) {
                
				cout << e.what() << endl;
            }
        } while (choice0.length() != 1);
    } while (choice0 < "1" || choice0 > "2");
}

void name_input() {
    do {
        try {
            cout << "ENTER YOUR NAME : ";
            getline(cin, name);
            validation_str(name);    
        } catch (const exception& e) {
            cout << e.what() << endl;
        }
    } while (isInvalid);
}

void age_input() {
    while (true) {
        try {
            cout << "ENTER YOUR AGE : ";
            getline(cin, age);
            if (isNumber(age)) {
                ageint = stoi(age);
                if (ageint > 10 && ageint <= 60) {
                    break; // Valid age
                } else {
                    throw out_of_range("Age must be between 10 and 60. Please try again.");
                }
            } else {
                throw invalid_argument("Invalid input. Please enter a valid number.");
            }
        } catch (const exception& e) {
            cout << e.what() << endl;
        }
    }
}

void months_input() {
    do {
        do {
            try {
                cout << "ENTER THE NUMBER OF MONTHS YOU WANT TO JOIN (1, 3, 6, OR 12) :";
                getline(cin, user_months);
                months_validation();
            } catch (const exception& e) {
                cout << e.what() << endl;
            }
        } while (user_months.length() != 1 && user_months.length() != 2);
    } while (user_months != "1" && user_months != "3" && user_months != "6" && user_months != "12");
}

void gender_input() {
    do {
        do {
            try {
                cout << "PLEASE ENTER YOUR GENDER :";
                getline(cin, gender);
                inputValidation_ofint(1, gender);
            } catch (const exception& e) {
                cout << e.what() << endl;
            }
        } while (gender.length() != 1);
    } while (gender < "1" || gender > "3");
}

void timing_input1() {
    do {
        do {
            try {
                cout << "PLEASE CHOOSE YOUR TIMING :";
                getline(cin, timing);
                inputValidation_ofint(1, timing);
                if (timing < "1" || timing > "3") {
                    cout << "please enter btw 1 to 3" << endl;
                }
            } catch (const exception& e) {
                cout << e.what() << endl;
            }
        } while (timing.length() != 1);
    } while (timing < "1" || timing > "3");
}

void timing_input() {
    do {
        do {
            try {
                cout << "PLEASE CHOOSE YOUR TIMING :";
                getline(cin, timing);
                inputValidation_ofint(1, timing);
                if (timing < "1" || timing > "2") {
                    cout << "please enter btw 1 to 2" << endl;
                }
            } catch (const exception& e) {
                cout << e.what() << endl;
            }
        } while (timing.length() != 1);
    } while (timing < "1" || timing > "2");
}

void diet_input() {
    do {
        try {
            cout << "If you want a diet plan press Y/y(if not N/n )\n ";
            getline(cin, diet);
            inputValidation_ofChar(1, diet);
        } catch (const exception& e) {
            cout << e.what() << endl;
        }
    } while (diet != "y" && diet != "Y" && diet != "n" && diet != "N");
}

void trainer_input() {
    do {
        try {
            cout << "If you want a personal trainer press Y/y(if not N/n )\n ";
            getline(cin, trainer);
            inputValidation_ofChar(1, trainer);
        } catch (const exception& e) {
            cout << e.what() << endl;
        }
    } while (trainer != "y" && trainer != "Y" && trainer != "n" && trainer != "N");
}

void write() {
    composit_SP *obj = 0;
    size_input();
    size = stoi(size1);

    ofstream outFile("record.dat", ios::binary | ios::app);
    if (!outFile) {
        cout << "Error Opening File!" << endl;
        return;
    }
    obj = new composit_SP[size];
    for (int i = 0; i < size; i++) {
        roll++;
        
        obj[i].get_roll(roll);
        cout << "\n\n\n\t\t\t\t\t\t\tLoading";
        Sleep(500);
        cout << ".";
        Sleep(500);
        cout << ".";
        Sleep(500);
        cout << ".";
        cout << endl;
        system("cls");

        obj[i].mainMenu();
        choice_input();
        obj[i].set_choice(choice0);
        if (choice0 == "1") {

            obj[i].sleep();
            name_input();
            obj[i].set_person_name2_SP(name);

            obj[i].sleep();
            age_input();
            obj[i].set_person_age2_SP(age);

            obj[i].sleep();
            months_input();
            obj[i].set_months2_SP(user_months);

            obj[i].sleep();
            obj[i].gender_manu4_SP();
            gender_input();
            obj[i].set_choice1_3_SP(gender);

            obj[i].sleep();
            obj[i].calculate_timings3_SP();
            if (gender == "3") {
                timing_input1();
            } else {
                timing_input();
            }
            obj[i].set_choice2_3_SP(timing);

            obj[i].sleep();
            cout << "DIET STANDARD PLAN FEE = 4000 " << endl << endl << endl;
            diet_input();
            obj[i].diet_plan_price_SP(diet);

            obj[i].sleep();
            cout << "PERSONAL TRAINER FEE = 7000" << endl << endl << endl;
            trainer_input();
            obj[i].personal_training_price_SP(trainer);
        } else if (choice0 == "2") {
            obj[i].sleep();
            name_input();
            obj[i].set_person_name2_SP(name);

            obj[i].sleep();
            age_input();
            obj[i].set_person_age2_SP(age);

            obj[i].sleep();
            months_input();
            obj[i].set_months2_SP(user_months);

            obj[i].sleep();
            obj[i].gender_manu4_SP();
            gender_input();
            obj[i].set_choice1_3_SP(gender);

            obj[i].sleep();
            obj[i].calculate_timings3_SP();
            if (gender == "3") {
                timing_input1();
            } else {
                timing_input();
            }
            obj[i].set_choice2_3_SP(timing);

            obj[i].sleep();
            cout << "DIET STANDARD PLAN FEE = 10000 " << endl << endl << endl;
            diet_input();
            obj[i].diet_plan_price_SP(diet);

            obj[i].sleep();
            cout << "PERSONAL TRAINER FEE = 15000" << endl << endl << endl;
            trainer_input();
            obj[i].personal_training_price_SP(trainer);
        }

        obj[i].select_timing3_SP();
        obj[i].set_total_months_SP();
        obj[i].sleep();

        cout << obj[i] << endl;
        outFile << obj[i];
    }
    outFile.close();

}

void read() {
    ifstream inFile("record.dat", ios::binary | ios::app);
    if (!inFile) {
        cout << "Error opening File." << endl;
        return;
    }
    composit_SP temp;
    while (inFile >> temp) {
        cout << temp << endl;
    }
    inFile.close();
}
void search(){
	 ifstream inFile("record.dat", ios::binary);
    if (!inFile) {
        cout << "Error opening file." << endl;
        return;
    }

    int searchRoll;
    cout << "Enter roll number to search: ";
    cin >> searchRoll;
    cin.ignore(); // To consume the newline character left by cin

    composit_SP temp;
    bool found = false;
    while (inFile.read(reinterpret_cast<char*>(&temp), sizeof(temp))) {
        if (temp.result() == searchRoll) {
            cout << temp << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Record not found." << endl;
    }

    inFile.close();
}
void update(){
	fstream file("record.dat", ios::binary | ios::in | ios::out);
    if (!file) {
        cout << "Error opening file." << endl;
        return;
    }

    int searchRoll;
    cout << "Enter roll number to update: ";
    cin >> searchRoll;
    cin.ignore(); // To consume the newline character left by cin

    composit_SP temp;
    bool found = false;
    int pos;

    while (!found && file.read(reinterpret_cast<char*>(&temp), sizeof(temp))) {
        if (temp.result() == searchRoll) {
            found = true;
            pos = file.tellg() - sizeof(temp);


            string newName;
            cout << "Enter new name: ";
            getline(cin, newName);
            temp.set_person_name2_SP(newName);

            file.seekp(pos);
            file.write(reinterpret_cast<char*>(&temp), sizeof(temp));
            cout << "Record updated." << endl;
        }
    }

    if (!found) {
        cout << "Record not found." << endl;
    }

    file.close();
}
void delet(){
	 ifstream inFile("record.dat", ios::binary);
    if (!inFile) {
        cout << "Error opening file." << endl;
        return;
    }

    ofstream outFile("temp.dat", ios::binary);
    if (!outFile) {
        cout << "Error creating temporary file." << endl;
        return;
    }

    int searchRoll;
    cout << "Enter roll number to delete: ";
    cin >> searchRoll;
    cin.ignore(); 
    
    composit_SP temp;
    bool found = false;

    while (inFile.read(reinterpret_cast<char*>(&temp), sizeof(temp))) {
        if (temp.result() != searchRoll) {
            outFile.write(reinterpret_cast<char*>(&temp), sizeof(temp));
        } else {
            found = true;
        }
    }

    inFile.close();
    outFile.close();

    if (found) {
        remove("record.dat");
        rename("temp.dat", "record.dat");
        cout << "Record deleted." << endl;
    } else {
        remove("temp.dat");
        cout << "Record not found." << endl;
    }
}
