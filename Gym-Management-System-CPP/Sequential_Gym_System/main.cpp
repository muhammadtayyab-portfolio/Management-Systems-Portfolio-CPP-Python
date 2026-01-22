#include<iostream>
#include<fstream>
#include<windows.h>
using namespace std;
//__________________________________________________________________
//All Variables...
    const int requiredDigits = 1;
	bool re;
	string choice="",plan_name,name,age,months,gender,male_timing,female_timing,co_timing,diet,trainer;
	string male_timing1,female_timing1,co_timing1,gender1,re_member,re_choice="",choice_main="",rd="";
	int price,diet1,trainer1=0,roll_noS=0,roll_noP=0;
//__________________________________________________________________
//PROTOTYPES...
	void sleep();
	void mainMenu();
	void choiceInput();
	void standard();
	void premium();
	void membership();
	void restart();
	void userName();
	void ageInput();
	void months_Standard();
	void monthsInput();
	void gendermain();
	void maleTime();
	void femaleTime();
	void coTime();
	void dietPlan();
	void PersonalTrainer();
	void inputValidation_ofChar(const int reqdigits, string& option);
	void inputValidation_ofint(const int reqdigits, string& option);
	void insert();
	void read();
	void update();
	void deleteRecord();
	
//__________________________________________________________________
//INT-MAIN FUNCTION...
int main(){
bool rechoice=true;
	do{
		sleep(); //for delay...
        system("cls"); // for clear screan...			
			
      cout<<"_____________________WELCOME POWER ZONE_________________ \n\n\n";
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  cout<<" | 1- FOR MEMBERSHIP "<<endl<<endl;
	  cout<<" | 2- READ DETAILS "<<endl<<endl;
	  cout<<" | 3- UPDATE DETAILS "<<endl<<endl;
	  cout<<" | 4- DELETE DETAILS "<<endl<<endl;
	  cout<<" | 5- EXIT "<<endl<<endl;
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
    do{
	   do{
	      cout << "Enter your choice : ";
          getline(cin,choice_main);
          inputValidation_ofint(1 ,choice_main);
          if(choice_main<"1" or choice_main>"5")
          cout<<"please enter btw 1 to 5"<<endl;
	   }while(choice_main.length() != 1);
	}while(choice_main<"1" or choice_main>"5");	
//__________________________________________________________________
    //for membership...
    if(choice_main=="1")
	{		
	  do{ 	
         sleep(); //for delay...
         system("cls"); // for clear screan...
         mainMenu();
         choiceInput();
    //STANDARD PAKEGE...
         standard();
    //PREMIUM PACKAGES...
         premium();
    //MEMBERSHIP SLIP...
         membership();
         insert();
    //For restart the program...
         restart();      
        }while(re);
    }	
//__________________________________________________________________
    //READ DETAILS...
 	if(choice_main=="2")
	{   
		do{
			sleep(); //for delay...
            system("cls"); // for clear screan...
			read();
		    cout << "If you want to read data press Y/y(if not N/n )\n ";
            getline(cin,rd);
            inputValidation_ofChar(requiredDigits ,rd);
        }while(rd == "y" or rd == "Y" );
	}			
//__________________________________________________________________
    //UPDATE DETAILS... 				
 	if(choice_main=="3")
	{
		do{
			sleep(); //for delay...
            system("cls"); // for clear screan...			
			update();
		    cout << "If you want to update data press Y/y(if not N/n )\n ";
            getline(cin,rd);
            inputValidation_ofChar(requiredDigits ,rd);
        }while(rd == "y" or rd == "Y" );
	}			
//__________________________________________________________________
    //DELETE DETAILS...
 	if(choice_main=="4")
	{	
	 	do{
			sleep(); //for delay...
            system("cls"); // for clear screan...			
			deleteRecord();
		    cout << "If you want to update data press Y/y(if not N/n )\n ";
            getline(cin,rd);
            inputValidation_ofChar(requiredDigits ,rd);
        }while(rd == "y" or rd == "Y" );	
		
		
	}
//__________________________________________________________________
    //FOR EXIT...
 	if(choice_main=="5")
	{
		rechoice=false;
	}
	}while(rechoice);		
   return 0;
}



//____________________________________________________ALL FUNCTIONS_____________________________________________________________

//_________________________________________________________________________________________________________________________Sleep
void sleep()
{
	cout<<"\n\n\n\t\t\t\t\t\t\tLoading";
	Sleep(100);
	cout<<".";
	Sleep(100);
	cout<<".";
	Sleep(100);
	cout<<".";
	cout<<endl;
}

//_____________________________________________________________________________________________________________________Main Menu
void mainMenu()
{
    cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	cout<<"                             ______________________MENU______________________\n\n\n";
	cout<<"| 1- STANDARD PACKAGES\n\n";
	cout<<" DESCRIPTION                     1MONTH              3MONTH              6MONTH              12MONTH"<<endl<<endl;
	cout<<" REGISTRATION FEE                 1500                1500                1500                 1500"<<endl;
	cout<<" MONTHLY MEMBERSHIP FEE           1500                3500                5500                 10500"<<endl;
	cout<<" TOTAL                            3000                5000                7000                 12000"<<endl;
	cout<<"                                                                                                    "<<endl<<endl;
	cout<<"| 2- PREMIUM PACKAGES\n\n";
	cout<<" DESCRIPTION                     1MONTH              3MONTH              6MONTH              12MONTH"<<endl<<endl;
	cout<<" REGISTRATION FEE                 1500                1500                1500                 1500"<<endl;
	cout<<" MONTHLY MEMBERSHIP FEE           1500                3500                5500                 10500"<<endl;
	cout<<" LOCKER FEE                       500                 1000                1500                 3000 "<<endl;
	cout<<" TOTAL                            3500                6000                8500                 15000"<<endl<<endl<<endl;
	cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
}

//___________________________________________________________________________________________________________________Choice Input
void choiceInput()
{
    do{
	   do{
	      cout << "Enter your choice : ";
          getline(cin,choice);
          inputValidation_ofint(requiredDigits ,choice);
          if(choice<"1" or choice>"2")
          cout<<"please enter btw 1 to 2"<<endl;
	   }while(choice.length() != requiredDigits);
	}while(choice<"1" or choice>"2");
}

//_____________________________________________________________________________________________________________________USER NAME
void userName()
{
   bool isInvalid = false;
    do{
       cout << "Enter your name: ";
       getline(cin,name);
       for(int i = 0; i < name.length(); i++)
	   {
         if(!isalpha(name[i]) && !isspace(name[i]))
		 {
           cout << "Invalid Input! Enter again:" << endl;
           isInvalid = true;
           break;
         }
         else
	     {
           isInvalid = false;
         }
       }
    } while(isInvalid);
}

//_____________________________________________________________________________________________________________________AGE INPUT
void ageInput()
{
    do{
	    cout << "Enter your age only 3 digit was accepted : ";
        getline(cin,age);
        inputValidation_ofint( 3 ,age);
	}while(age.length() != 3);
}

//__________________________________________________________________________________________________________________months Input
void months_Standard()
{	
  do{
       do{		
	       cout << "Enter the number of months you want to join (1, 3, 6, or 12)" << endl;
	       getline(cin,months);
	       monthsInput();
	    }while(months.length() != 1 and months.length() != 2);
	}while(months!="1" and months!="3" and months!="6" and months!="12" );
} 
//>>>>>>>>>>>>>>>>>>
void monthsInput()
{
// Check the length of the input
    if (months.length() != 1 and months.length() != 2)
	{
      cout << "Invalid input. Please enter exactly 1 & 2 digit." << endl;
    }
    else 
	{
// Validate that all characters are digits
      bool isValid = true;
      for (int i = 0; i < months.length(); i++) 
	  {
         if (!isdigit(months[i]))
	     {
           isValid = false;
           break;
         }
       }
      if (!isValid)
	  {
        cout << "Invalid input. Please enter only digits btw 1 to 2." << endl;
      }
    }
}

//___________________________________________________________________________________________________________________Gender Main
void gendermain()
{
	if(choice=="1" or choice=="2")
    {  
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  cout<<"_________________PLEASE ENTER YOUR GENDER_______________";
	  cout<<"\n\n";
	  cout<<" | 1- MALE "<<endl<<endl;
	  cout<<" | 2- FEMALE "<<endl<<endl;
	  cout<<" | 3- NO TO SAY "<<endl<<endl;
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  do{
	     do{
             getline(cin,gender); 
             inputValidation_ofint( 1 ,gender);
	         if(gender<"1" or gender>"3")
             cout<<"please enter btw 1 to 3"<<endl;
	        }while(gender.length() != 1);
	    }while(gender<"1" or gender>"3");
	}
}

//_________________________________________________TIMINGS______________________________________________________________________

//__________________________________________________________________________________________________________________MALE TIMINGS
void maleTime() 
{
    if(gender=="1")
    {
      gender1="Male";
  	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  cout<<"_______________________TIMINGS_______________________\n\n\n";
	  cout<<"\n\n";
	  cout<<" | 1- MALE                  4:00PM TO 2:00AM          "<<endl<<endl;
	  cout<<" | 2- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
      do{
         do{
	         cout << "Enter your choice : ";
             getline(cin,male_timing);
             inputValidation_ofint(requiredDigits ,male_timing);
             if(male_timing<"1" or male_timing>"2")
             cout<<"please enter btw 1 to 2"<<endl;
	        }while(male_timing.length() != requiredDigits);
	    }while(male_timing<"1" or male_timing>"2");
    }
}

//________________________________________________________________________________________________________________FEMALE TIMINGS
void femaleTime()
{
   if(gender=="2")
   {
   	 gender1="Female";
  	 cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	 cout<<"_______________________TIMINGS_______________________\n\n\n";
	 cout<<"\n\n";
	 cout<<" | 1- FEMALE              12:00PM TO 3:30PM       "<<endl<<endl;
	 cout<<" | 2- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	 cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	 do{
		 do{
			  cout << "Enter your choice : ";
              getline(cin,female_timing);
              inputValidation_ofint(requiredDigits ,female_timing);
              if(female_timing<"1" or female_timing>"2")
              cout<<"please enter btw 1 to 2"<<endl;
		    }while(female_timing.length() != requiredDigits);
	   }while(female_timing<"1" or female_timing>"2");
    }
}

//____________________________________________________________________________________________________________________CO-TIMINGS
void coTime()
{
    if(gender=="3")
    {
   	  gender1="Not To Say";
      cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  cout<<"_______________________TIMINGS_______________________\n\n\n";
	  cout<<"\n\n";
	  cout<<" | 1- MALE                  4:00PM TO 2:00AM          "<<endl<<endl;
	  cout<<" | 2- FEMALE              12:00PM TO 3:30PM       "<<endl<<endl;
	  cout<<" | 3- COMBINE               6:00AM TO 11:30AM      "<<endl<<endl;
	  cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl<<endl;
	  do{
		  do{
			  cout << "Enter your choice : ";
              getline(cin,co_timing);
              inputValidation_ofint(requiredDigits ,co_timing);
              if(co_timing<"1" or co_timing>"3")
              cout<<"please enter btw 1 to 3"<<endl;
		    }while(co_timing.length() != requiredDigits);
	    }while(co_timing<"1" or co_timing>"3"); 
    }
}

//_____________________________________________________________________________________________________________________Diet PLAN
void dietPlan()
{
	if(choice=="1")
	{
		cout<<"Diet Standard Plan Fee = 2000 "<<endl<<endl;
	}
	if(choice=="2")
	{
		cout<<"Diet Standard Plan Fee = 5000 "<<endl<<endl;
	}	
	do{
		cout << "If you want a diet plan press Y/y(if not N/n )\n ";
        getline(cin,diet);
        inputValidation_ofChar(requiredDigits ,diet);
    }while(diet != "y" and diet != "Y" and diet != "n" and diet != "N");   		
}

//_____________________________________________________________________________________________________________Personal Training
void PersonalTrainer()
{
	if(choice=="1")
	{
	   cout<<"PERSONAL TRAINER FEE = 5000"<<endl;	
	}
	if(choice=="2")
	{
	   cout<<"PERSONAL TRAINER FEE = 15000"<<endl;	
	}
	do{
		cout << "If you want Personal Trainer then press Y/y(if not N/n ) " << endl;
		getline(cin,trainer);
        inputValidation_ofChar(requiredDigits ,trainer);
    }while(trainer != "y" and trainer != "Y" and trainer != "n" and trainer != "N");
}

//_______________________________________________________________________________________________________input Validation of Char
void inputValidation_ofChar(const int reqdigits, string& option)
{
	int a = reqdigits;
	string b = option;
	 
    if (b.length() != a) 
	{
        cout << "Invalid input. Please enter exactly 1 Alphabet." << endl;
    }
    else 
	{
        bool isValid = true;
        for (int i = 0; i < b.length(); i++) 
		{
            if (!isalpha(b[i])) 
			{
                isValid = false;
                break;
            }
        }
        if (!isValid) 
		{
            cout << "Invalid input. Please enter only Alphabet." << endl;
        }
    }   
}

//________________________________________________________________________________________________________input Validation of int
void inputValidation_ofint(const int reqdigits, string& option)
{
	int a = reqdigits;
	string b = option;
	 
    if (b.length() != a) 
	{
        cout << "Invalid input. Please enter Digit." << endl;
    }
    else 
	{
        bool isValid = true;
        for (int i = 0; i < b.length(); i++) 
		{
            if (!isdigit(b[i])) 
			{
                isValid = false;
                break;
            }
        }

        if (!isValid) 
		{
            cout << "Invalid input. Please enter only Digit." << endl;
        }
    }   
}

//________________________________________________________________________________________________________________STANDARD PAKEGE
void standard()
{
	if(choice=="1")
    {  		
      sleep(); //for delay...
      system("cls"); // for clear screan...
//name...
      userName();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//age...
      ageInput();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//months...
      months_Standard();	   
	  if(months=="1")
	  {
	    price=3000;
	  }
	  else if(months=="3")
	  {
	    price=5000;
	  }
	  else if(months=="6")
	  {
	    price=7000;
	  }
	  else if(months=="12")
	  {
	    price=12000;
	  }                                    
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//gender...
      gendermain();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//timings...
//Male Timing...
      maleTime();
	  if(male_timing=="1")
	  {
	    male_timing1 = "4:00PM TO 2:00AM";
	  }
	  else if(male_timing=="2") 
	  {
	    male_timing1 = "6:00AM TO 11:30AM";
	  }
//__________________________________________________________________
//Female Timings...
      femaleTime();
	  if(female_timing=="1")
	  {
	    female_timing1 = "12:00PM TO 3:30PM";
	  }
	  else if(female_timing=="2")
	  {
	    female_timing1 = "6:00AM TO 11:30AM";
	  }	
//__________________________________________________________________
//Co-Timings...
      coTime();
	  if(co_timing=="1")
	  {
	    co_timing1 = "4:00PM TO 2:00AM";
	  }
	  else if(co_timing=="2")
	  {
	    co_timing1 = "12:00PM TO 3:30PM";
	  }
	  else if(co_timing=="3") 
	  {
	    co_timing1 = "6:00AM TO 11:30AM";
	  }
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//diet Plan...
      dietPlan();
      if (diet=="y" or diet=="Y")
      {
      diet1=2000;
	  }
      else if (diet=="n" or diet=="N")
      {
      diet1=0;
	  }	
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//Personal Trainer...
      PersonalTrainer();
      if (trainer=="y" or trainer=="y")
      {
	    trainer1=5000;
	  }
      else if (trainer=="n" or trainer=="N")
      {
        trainer1=0;
	  }
//__________________________________________________________________
//some assign values...	
      plan_name="STANDARD PACKAGES";
      roll_noS++;
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
    }
}

//_______________________________________________________________________________________________________________PREMIUM PACKAGES

void premium()
{
	if(choice=="2")
    {	
      sleep(); //for delay...
      system("cls"); // for clear screan...
//name...
      userName();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//age...
      ageInput();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//months...
      months_Standard();	   
	  if(months=="1")
	  {
	    price=3500;
	  }
	  else if(months=="3")
	  {
	    price=6000;
	  }
	  else if(months=="6")
	  {
	    price=8500;
	  }
	  else if(months=="12")
	  {
	    price=15000;
	  }                                  
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//gender...
      gendermain();
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//timings...
//Male Timing...
      maleTime();
	  if(male_timing=="1")
	  {
	    male_timing1 = "4:00PM TO 2:00AM";
	  }
	  else if(male_timing=="2")
	  {
	    male_timing1 = "6:00AM TO 11:30AM";
	  }
//__________________________________________________________________
//Female Timings...
      femaleTime();
	  if(female_timing=="1")
	  {
	    female_timing1 = "12:00PM TO 3:30PM";
	  }
	  else if(female_timing=="2") 
	  {
	    female_timing1 = "6:00AM TO 11:30AM";
	  }
//__________________________________________________________________
//Co-Timings...
      coTime();
	  if(co_timing=="1")
	  {
	    co_timing1 = "4:00PM TO 2:00AM";
	  }
	  else if(co_timing=="2")
	  {
	    co_timing1 = "12:00PM TO 3:30PM";
	  }
	  else if(co_timing=="3")
	  {
	    co_timing1 = "6:00AM TO 11:30AM";
	  }
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//diet Plan...
      dietPlan();
      if (diet=="y" or diet=="Y")
      {
        diet1=5000;
	  }
      else if (diet=="n" or diet=="N")
      {
        diet1=0;
	  }
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
//Personal Trainer...
      PersonalTrainer();
      if (trainer=="y" or trainer=="y")
      {
	    trainer1=15000;
	  }
      else if (trainer=="n" or trainer=="N")
      {
        trainer1=0;
	  }
//__________________________________________________________________
//some assign values...	
	  plan_name="PREMIUM PACKAGES";
	  roll_noP++;	
      sleep(); //for delay...
      system("cls"); // for clear screan...
//__________________________________________________________________
    } 
}

//_MEMBERSHIP SLIP

void membership()
{
    cout<<"MEMBERSHIP SLIP"<<endl<<endl<<endl;
    cout<<"Your Plan     :  "<<plan_name<<endl;
    cout<<"Your Name     :  "<<name<<endl;
    if(choice=="1")
    {
    cout<<"Roll No       :  "<<roll_noS<<endl;
    }
    if(choice=="2")
    {
    cout<<"Roll No       :  "<<roll_noP<<endl;
    }
    cout<<"Your Age      :  "<<age<<endl;
    cout<<"Gender        :  "<<gender1<<endl;
    cout<<"Month's       :  "<<months<<endl;
    cout<<"Diet          :  "<<diet1<<endl;
    cout<<"Trainer Fee   :  "<<trainer1<<endl;
    cout<<"Your Timing   :  "<<male_timing1<<female_timing1<<co_timing1<<endl;
    cout<<"________________________________"<<endl<<endl<<endl;
    cout<<"Total : "<<price+trainer1+diet1<<endl<<endl<<endl;
    cout<<"                      Thank You                      "<<endl<<endl<<endl;
	
}

//___________________________________________________________________________________________________________restart the program

void restart()
{
 do{
 	 do{
         cout<<"If you want to add one more Member press Y/y(if not N/n : "<<endl;
         getline(cin,re_member);
         inputValidation_ofChar(requiredDigits ,re_member);
        }while(re_member.length() != requiredDigits);
    }while(re_member != "y" and re_member != "Y" and re_member != "n" and re_member != "N");
    if (re_member=="Y" or re_member=="y" )
	{
      choice="",plan_name="",name="",age="",months="",gender="",male_timing="",female_timing="",co_timing="",diet="",trainer="";
	  male_timing1="",female_timing1="",co_timing1="",gender1="",re_member="";
	  price=0,diet1=0,trainer1=0;
      re=true;
	}
	if (re_member=="N" or re_member=="n")
	{
	  sleep(); // for delay...
      system("cls"); // for clear screan...
	   re=false;
	}	
}

//______________________________________________________FILE HANDLING_____________________________________________________________


//______________________________________________________________________________________________________for writing data in file
void insert()
{
	ofstream outFile("record.txt", ios::app);
    if (outFile.is_open()) {
        outFile << plan_name << endl;
        if(choice=="1")
        {
         outFile<<roll_noS<<endl;
        }
        if(choice=="2")
        {
         outFile<<roll_noP<<endl;
        }
        outFile << name << endl;
        outFile << age << endl;
        outFile << gender1 << endl;
        outFile << months << endl;
        outFile << diet1 << endl;
        outFile << trainer1 << endl;
        outFile << male_timing1 << female_timing1 << co_timing1 << endl;
        outFile << price + trainer1 + diet1 << endl;
        outFile.close();
        cout << "Membership details written to file successfully." << endl;
    } else {
        cout << "Unable to open file for writing." << endl;
    }
	
}

//______________________________________________________________________________________________________for reading data in file
void read()
{
	 ifstream inFile("record.txt");
    if (inFile.is_open()) {
        string searchPlanName, searchRollNo;
        cout << "Enter the plan name to search: ";
        getline(cin, searchPlanName);
        cout << "Enter the roll number to search: ";
        getline(cin, searchRollNo);

        bool found = false;
        string line;
        while (getline(inFile, line)) {
            if (line == searchPlanName) {
                string name, age, gender, months, diet, trainer, timings, total;
                if (searchPlanName == "STANDARD PACKAGES") {
                    string rollNoS;
                    getline(inFile, rollNoS);
                    if (rollNoS == searchRollNo) {
                        found = true;
                        getline(inFile, name);
                        getline(inFile, age);
                        getline(inFile, gender);
                        getline(inFile, months);
                        getline(inFile, diet);
                        getline(inFile, trainer);
                        getline(inFile, timings);
                        getline(inFile, total);
                        cout << "Membership Details Found:" << endl;
                        cout << "Plan Name: " << searchPlanName << endl;
                        cout << "Roll No: " << rollNoS << endl;
                        cout << "Name: " << name << endl;
                        cout << "Age: " << age << endl;
                        cout << "Gender: " << gender << endl;
                        cout << "Months: " << months << endl;
                        cout << "Diet: " << diet << endl;
                        cout << "Trainer Fee: " << trainer << endl;
                        cout << "Timings: " << timings << endl;
                        cout << "Total: " << total << endl;
                        cout << "------------------------------------" << endl;
                    }
                } else if (searchPlanName == "PREMIUM PACKAGES") {
                    string rollNoP;
                    getline(inFile, rollNoP);
                    if (rollNoP == searchRollNo) {
                        found = true;
                        getline(inFile, name);
                        getline(inFile, age);
                        getline(inFile, gender);
                        getline(inFile, months);
                        getline(inFile, diet);
                        getline(inFile, trainer);
                        getline(inFile, timings);
                        getline(inFile, total);
                        cout << "Membership Details Found:" << endl;
                        cout << "Plan Name: " << searchPlanName << endl;
                        cout << "Roll No: " << rollNoP << endl;
                        cout << "Name: " << name << endl;
                        cout << "Age: " << age << endl;
                        cout << "Gender: " << gender << endl;
                        cout << "Months: " << months << endl;
                        cout << "Diet: " << diet << endl;
                        cout << "Trainer Fee: " << trainer << endl;
                        cout << "Timings: " << timings << endl;
                        cout << "Total: " << total << endl;
                        cout << "------------------------------------" << endl;
                    }
                }
            }
        }
        if (!found) {
            cout << "No membership details found for the given plan name and roll number." << endl;
        }
        inFile.close();
    } else {
        cout << "Unable to open file for reading." << endl;
    }
	
}

//__________________________________________________________________________________________________________for edit data in file
void update() {
 ifstream inFile("record.txt");
    ofstream outFile("temp_file.txt");

    if (inFile.is_open() && outFile.is_open()) {
        string searchPlanName, searchRollNo;
        cout << "Enter the plan name to update: ";
        getline(cin, searchPlanName);
        cout << "Enter the roll number to update: ";
        getline(cin, searchRollNo);

        string line;
        bool updated = false;

        while (getline(inFile, line)) {
            if (line == searchPlanName) {
                string rollNo;
                getline(inFile, rollNo);
                if (rollNo == searchRollNo) {
                    // Update the record
                    updated = true;
                    outFile << plan_name << endl;
        			if(choice=="1")
        			{
        			  outFile<<roll_noS<<endl;
       				}
       				if(choice=="2")
       				{
        			 outFile<<roll_noP<<endl;
       				}
                    cout << "Enter updated name: ";
                    string newName;
                    getline(cin, newName);
                    outFile << newName << endl;

                    cout << "Enter updated age: ";
                    string newAge;
                    getline(cin, newAge);
                    outFile << newAge << endl;
        			outFile << gender1 << endl;
        			outFile << months << endl;
        			outFile << diet1 << endl;
        			outFile << trainer1 << endl;
        			outFile << male_timing1 << female_timing1 << co_timing1 << endl;
        			outFile << price + trainer1 + diet1 << endl;
                    
                    for (int i = 0; i < 11; i++) {
                        getline(inFile, line);
                    }
                    continue;
                }
            }
            outFile << line << endl;
        }

        if (!updated) {
            cout << "No membership details found for the given plan name and roll number." << endl;
        } else {
            cout << "Record updated successfully." << endl;
        }

        inFile.close();
        outFile.close();

        
        remove("record.txt");
        rename("temp_file.txt", "record.txt");
    } else {
        cout << "Unable to open file for updating." << endl;
    }
}

//______________________________________________________________________________________________________for deleting data in file
void deleteRecord() {
    ifstream inFile("record.txt");
    ofstream outFile("temp_file.txt");

    if (inFile.is_open() && outFile.is_open()) {
        string searchPlanName, searchRollNo;
        cout << "Enter the plan name to delete: ";
        getline(cin, searchPlanName);
        cout << "Enter the roll number to delete: ";
        getline(cin, searchRollNo);

        string line;
        bool deleted = false;

        while (getline(inFile, line)) {
            if (line == searchPlanName) {
                string rollNo;
                getline(inFile, rollNo);
                if (rollNo == searchRollNo) {
                    
                    deleted = true;
                    for (int i = 0; i < 11; i++) {
                        getline(inFile, line);
                    }
                    cout << "Record deleted successfully." << endl;
                    continue; 
                }
            }
            
            outFile << line << endl;
        }

        if (!deleted) {
            cout << "No membership details found for the given plan name and roll number." << endl;
        }

        inFile.close();
        outFile.close();

        
        remove("record.txt");
        rename("temp_file.txt", "record.txt");
    } else {
        cout << "Unable to open file for deleting." << endl;
    }
}