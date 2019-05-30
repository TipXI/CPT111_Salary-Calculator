/**************************************************************************************************************************/
/*                                           Adel Idris Gumma Aljeelani Bukseisa                                          */
/*                                                         145183                                                         */
/*                                                  CPT111  Assignment 3                                                  */
/**************************************************************************************************************************/
#include<iostream>
#include<cstring>
#include<limits>
using namespace std;
int salary_alevel (int &, int &); // function prototypes
int salary_diploma (int &, int &); //using reference parameters 
int salary_degree (int &, int &);
int salary_masters (int &, int &);
void print (string &, int&);
int main()
{
    int num_of_years, overtime, salary; // local variables 
    string  Continue= "y", Staff_ID, Qualification;
    while( Continue== "y"|| Continue== "Y" ) // while to continue using the program 
    {
    	cout<< "Enter the staff ID: ";
    	cin>> Staff_ID;
    	cout<< "Enter the qualification as follow either (alevel, diploma, degree or masters): ";
    	cin>> Qualification;
		bool found= false; // initialize the loop control variable
		while (!found) // while to make sure that Qualification written correctly
        {
		    if (Qualification== "alevel")
		        found= true;
		    else if (Qualification== "diploma")
		        found= true;
		    else if (Qualification== "degree")
		        found= true;
		    else if (Qualification== "masters")
		        found= true;
		    else
		    {
			    cout<< "Invalid Input, Enter the qualification again as follow either (alevel, diploma, degree or masters): ";
		        cin>> Qualification;
		    }
		}
	   	cout<< "Enter the number of years that the staff has been working in the company: ";
        cin>> num_of_years;
        while(num_of_years<0 || num_of_years>40 || cin.fail()) // while to get reasonable and correct input 
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
			if (num_of_years<0)
			    cout << "Invalid Input, Try again the minimum years is 0: ";
			else if (num_of_years>40)
			    cout << "Invalid Input, Try again the maximum years is 40: ";
			else 
			    cout << "Invalid Input, Try again: ";
			cin >> num_of_years;	
		} 
        cout<< "Enter the number of overtime hours: ";
		cin>> overtime;
		while(overtime<0 || overtime>50 || cin.fail()) // while to get reasonable and correct input
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
			if (overtime<0)
			    cout << "Invalid Input, Try again the minimum overtime hours is 0 : ";
			else if (overtime>50)
			    cout << "Invalid Input, Try again the maximum overtime hours is 50 : ";
			else 
			    cout << "Invalid Input, Try again: ";
			cin >> overtime;	
		} 
	    if ( Qualification== "alevel")// if to choose the appropriate function call  
            salary= salary_alevel (num_of_years, overtime ); // function call 
        else if ( Qualification== "diploma")               //with actual paramerters
        	salary= salary_diploma (num_of_years, overtime);// function call 
	    else if ( Qualification== "degree")                //with actual paramerters
        	salary= salary_degree (num_of_years, overtime ); // function call 
	    else if ( Qualification== "masters")               //with actual paramerters
        	salary= salary_masters (num_of_years, overtime );// function call 
		cout<< endl;                                       //with actual paramerters
	    print (Staff_ID, salary);           // function call with actual paramerters
		cout<< "Would like to continue? (Enter y or Y to continue): ";
		cin>> Continue;
		cout<< endl;
	}
    return 0;	
}   // function to return the A_level salary
int salary_alevel (int &n, int &o)// function head with formal paramerters
{                                           // function definition
	int basic_wage= 600, overtime_wage= 10;
    if (n<3)
    	return basic_wage+ 100+ (o* overtime_wage);
    else if (n<=5)
    	return basic_wage+ 200+ (o* overtime_wage);
    else
		return basic_wage+ 300+ (o* overtime_wage);
}   // function to return the Diploma salary
int salary_diploma (int &n, int &o)// function head with formal paramerters
{                                            // function definition   
    int basic_wage= 1200, overtime_wage= 20;
    if (n<3)
    	return basic_wage+ 200+ (o* overtime_wage);
    else if (n<=5)
    	return basic_wage+ 300+ (o* overtime_wage);
    else
		return basic_wage+ 400+ (o* overtime_wage);
}   // function to return the Degree salary
int salary_degree (int &n, int &o)// function head with formal paramerters
{                                           // function definition
	int basic_wage= 2000, overtime_wage= 30;
    if (n<3)
    	return basic_wage+ 300+ (o* overtime_wage);
    else if (n<=5)
    	return basic_wage+ 400+ (o* overtime_wage);
    else
		return basic_wage+ 500+ (o* overtime_wage);
}   // function to return the Masters salary
int salary_masters (int &n, int &o)// function head with formal paramerters
{                                            // function definition
	int basic_wage= 2800, overtime_wage= 40;
    if (n<3)
    	return basic_wage+ 400+ (o* overtime_wage);
    else if (n<=5)
    	return basic_wage+ 500+ (o* overtime_wage);
    else
		return basic_wage+ 600+ (o* overtime_wage);
}   // function to prints the Staff_ID and total wages  
void print (string &id, int &sal)// function head with formal paramerters
{                                // function definition
	cout<< "Staff ID: "<< id<< endl;
	cout<< "Total wages this month: "<< sal<<" RM "<< endl;
}
