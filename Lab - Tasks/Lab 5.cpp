#include<iostream>
#include<string>
#include<cmath>
#include<cstdlib>
using namespace std;


//Fact: "short" is a data type that takes up less space then integer and stores small integer values

int main()
{
	
	//TASK 1
	
	//int wholeNumber = 5;
	//double decimalNumber = 2.0;
	//double result;

	////wholeNumber (int) is automatically converted to double
	////before the division is performed

	//result = wholeNumber / decimalNumber;

	//cout << "Result: " << result;







	//TASK 2

	//short num = 32767;		//largest value a short can hold
	//cout << "Before overflow: " << num << endl;

	//num = num + 1;		//value exceeds the range of short
	//cout << "After overflow: " << num << endl;








	//TASK 3

	//int books;		//Number of books to read
	//int months;		//Numer of months spent reading
	//double perMonth;		//Average number of books per month

	//cout << "How many books do you plan to read: ";
	//cin >> books;

	//cout << endl;

	//cout << "How many months will it take you to read them? ";
	//cin >> months;

	//cout << endl;

	//perMonth = static_cast<double>(books) / months;
	//cout << "That is " << perMonth << " books per month" << endl;









	//TASK 4

	//char ch = 'C';

	////C-Style cast: data type name in ()
	//cout << ch << " is " << (int)ch << endl;

	////Prestandard C++ cast: value in ()
	//cout << ch << " is " << int(ch) << endl;

	//Both are still supposed to be in C++, although static_cast is performed








	//TASK 5

	//char ch;

	////Use cin: (problem - will skip over blanks, tabs, <CR>)
	//cout << "Strike any key to continue";
	//cin >> ch;

	////Use cin.get(): (will read the next character entered, even whitespace)
	//cin.get();		//clears the Enter left in the buffer

	//cout << "Strike any key to continue";
	//cin.get(ch);










	//TASK 6
	
	//string name;
	//string city;

	//cout << "Please enter your name: ";
	//getline(cin, name);

	//cout << "Enter the city you live in: ";
	//getline(cin, city);

	//cout << "Hello, " << name << endl;
	//cout << "You live in " << city << endl;




	




	//TASK 7
	
	//char ch;

	//cout << "The program has paused. Press 'Enter' to continue";
	//cin.get(ch);

	//cout<<"It has paused a second time. Press 'Enter' to continue again";
	//ch = cin.get();

	//cout<<"It has pause a third time. Press 'Enter' to continue again";
	//cin.get();

	//cout << "Thank you!";









	//TASK 8	

	//char ch;
	//int score;

	//cout << "Enter your test score: ";
	//cin >> score;

	////Mixing cin>> and cin.get() in the same program can cause input errrors that are hard to detect
	////To skip over unneeded characters left in the keyboard buffer

	//cin.ignore();		//Skip next char
	//cin.ignore(10, '\n');		//Skip the next
	//							//10 char. or until a '\n'

	//cout << "Press enter to see your grade....";
	//cin.get(ch);









	//TASK 9

	//To find the legth of a string

	//string state = "Texas";
	//int size = state.length();
	//
	//cout << state << " has " << size << " characters." << endl;

	////To concatenate (join) multiple strings:

	//string greeting1 = "Hello, ";
	//string greeting2;

	//string name1 = "Joe";
	//string name2 = "Smith";

	//greeting2 = greeting1 + name1;		//concatenate (join) strings 
	//greeting1 = greeting1 + name2;

	//cout << greeting2 << endl;
	//cout << greeting1 << endl;

	////Or, the same result using the += combined assignment operator:
	//
	//string greeting3 = "Hello, ";
	//greeting3 += name2;

	//cout << greeting3 << endl;










	//TASK 10

	//double s = 4.0;
	//double area, root, value;

	//area = pow(s, 2);		//Area = s^2, written as pow(s, 2)
	//root = sqrt(16.0);
	//value = abs(-9);

	//cout << "Area is " << area << endl;
	//cout << "Square root is " << root << endl;
	//cout << "Absolute value is " << value << endl;












	//TASK 11
	
	//int number;

	//srand(25);		//initializes the random number generator with x = 25
	//number = rand();		//returns a random int

	//cout << "Random number: " << number << endl;











	//TASK 12

	//bool found = false;		//flag initialized before use
	//int number = 45;

	//if (number == 45)
	//{
	//	found = true;		//flag signals the condition was met
	//}

	//if (found)
	//{
	//	cout << "The number was found." << endl;
	//}

	//else
	//{
	//	cout << "The number was not found." << endl;
	//}










	//TASK 13

	//int x = 12, y = 5, z = -4;

	//cout << boolalpha;			//displays true/false instead of 1/0

	//cout << "(x > y) && (y > z): " << ((x > y) && (y > z)) << endl;
	//cout << "(x > y) && (z > y): " << ((x > y) && (z > y)) << endl;
	//cout << "(x <= z) || (y == z): " << ((x <= z) || (y == z)) << endl;
	//cout << "(x <= z) || (y != z): " << ((x <= z) || (y != z)) << endl;
	//cout << "!(x >= z): " << (!(x >= z)) << endl;













	//TASK 14

	//char employed, recentGrad;

	//cout << "Are you employed? (Y/N) ";
	//cin >> employed;

	//cout << "Did you graduate in the past two years? (Y/N) ";
	//cin >> recentGrad;

	//cout << endl;

	////Determine the user's loan qualifications

	//if (employed == 'Y' && recentGrad == 'Y')
	//{
	//	cout << "You qualify for the special" << " interest rate.\n";
	//}

	//else
	//{
	//	cout << "You must be employed and have\n" << "graduated from college in the\n" << "past two years to qualify.\n";
	//}







	return 0;	

} 