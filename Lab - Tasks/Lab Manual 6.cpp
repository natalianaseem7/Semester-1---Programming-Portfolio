#include <iostream>
#include<iomanip>
#include<string>
using namespace std;

int main()
{

	//PROGRAM 1
	

	//int x = -3, y = 0, z = 0;

	//x < 0 ? y = 10 : z = 20;
	//cout << "?: -> y = " << y << " z = " << z << endl;

	//y = 0; z = 0;

	//if (x < 0)
	//{
	//y = 10;
	//}

	//else
	//{
	//	z = 20;
	//}


	//cout << "if/else -> y = " << y << "z = " << z << endl;






	//PROGRAM 4-22

	//const double PAY_RATE = 50.0;
	//const int MIN_HOURS = 5;
	//double hours, charges;

	//cout << "How many hours were worked? ";
	//cin >> hours;

	//hours = hours < MIN_HOURS ? MIN_HOURS : hours;

	//charges = PAY_RATE * hours;
	//cout << fixed << showpoint << setprecision(2) << "The charges are $" << charges << endl;





	//PROGRAM 4-23
	
	//char choice;

	//cout << "Enter A, B or C: ";
	//cin >> choice;

	//switch (choice)
	//{
	//case 'A': cout << "You entered A" << endl;
	//	break;

	//case 'B': cout << "You entered B" << endl;
	//	break;

	//case 'C': cout << "You entered C" << endl;
	//	break;

	//default: cout << "You did not enter A, B or C!" << endl;

	//}




	//PROGRAM 4-25

	//int modelNum;

	//cout << "Or TVs come in three models:" << endl;
	//cout << "The 100, 200, and 300. Whcih do you want? ";
	//cin >> modelNum;

	//cout << "That model has the following features: " << endl;

	//switch (modelNum)
	//{
	//case 300: cout << "\tPicture-in-a-picture." << endl;
	//
	//case 200: cout << "\tStereo sound." << endl;

	//case 100: cout << "\tRemote control." << endl;
	//	break;

	//default: cout << "You can only choose the 100,";
	//	cout << "200, or 300." << endl;
	//}





	//PROGRAM 5-3

	//int number = 1;

	//while (number <= 5)
	//{
	//	cout << "Hello" << endl;
	//	number++;
	//}

	//cout << "That's all" << endl;







	//PROGRAM 6
	
	//int number = 6;

	//while(number <= 5)
	//{
	//	cout << "Hello" << endl;
	//	number++;
	//}
	//cout << "Loop body was skipped." << endl;







	//PROGRAM 7

	//int number = 1;

	//while (number <= 5)
	//{
	//	cout << "Hello" << endl;
	//	//number++ is missing
	//}






	//PROGRAM 5-A

	//int number;
	//cout << "Enter a number less than 10: ";
	//cin >> number;

	//while (number >= 10)
	//{
	//	cout << "Invalid Entry! " << "Enter a number less than 10: ";
	//	cin >> number;
	//}

	//cout << "You entered " << number << endl;






	//Q1

	//int x = 3, y = 8;
	//int m = (x > y) ? x : y;

	//cout << m;




	
	//Q2

	//int age = 15;

	//cout << (age >= 18 ? "Adult" : "Minor");





	//Q3
	
	//int n = 2;

	//switch (n)
	//{
	//case 1: cout << "One ";
	//	break;
	//case 2: cout << "Two ";
	//	break;
	//case 3: cout << "Three ";
	//	break;

	//case 4: cout << "Four ";
	//}





	//Q4

	//int count = 1;

	//while (count <= 4)
	//{
	//	cout << count * 2 << " ";
	//	count++;
	//}




	
	//Q5

	//int number = 6;

	//while (number <= 5)
	//{
	//	cout << "Hello" << endl;
	//	number++;
	//}

	//cout << "Done";





	//Q6
	
	//int number;
	//
	//cout << "Please enter number: ";
	//cin >> number;

	//while (number >= 10)
	//{
	//	cout << "Invalid Input! ";
	//	cin >> number;
	//}
	//cout << number;






	//Q7
	
	//int i = 1;

	//while (i <= 5)
	//{
	//	cout << i << " ";
	//}







	//Q8

	//int model = 200;

	//switch (model)
	//{
	//case 100: cout << "Remote control.";
	//	break;
	//case 200: cout << "Stereo sound.";
	//	break;
	//case 300: cout << "Picture-in-a-picture.";
	//	break;
	//}







	//Q9
	
	//int marks;
	//string result;
	//
	//cout << "Please enter the student's marks: ";
	//cin >> marks;
	//
	//result = marks >= 50 ? "PASSED" : "FAILED";

	//cout << "The student " << result << endl;






	//Q10

	//int a = 8, b = 10;
	//string result;

	//result = a > b ? "'a' is greater than b" : "'b' is greater than a";

	//cout << result;





	//Q11

	//const double PAY_RATE = 75.0;
	//const int MIN_HOURS = 3;
	//double hours, charges;

	//cout << "How many hours were worked? ";
	//cin >> hours;

	//hours = hours < MIN_HOURS ? MIN_HOURS : hours;

	//charges = PAY_RATE * hours;
	//cout << fixed << showpoint << setprecision(2) << "The charges are $" << charges << endl;





	
	//Q12

	//int day;

	//cout << "Please enter a number: (1 - 7): ";
	//cin >> day;

	//switch (day)
	//{
	//case 1: cout << "Monday" << endl;
	//	break;

	//case 2: cout << "Tuesday" << endl;
	//	break;

	//case 3: cout << "Wednesday" << endl;
	//	break;

	//case 4: cout << "Thursday" << endl;
	//	break;

	//case 5: cout << "Friday" << endl;
	//	break;

	//case 6: cout << "Saturday" << endl;
	//	break;

	//case 7: cout << "Sunday" << endl;
	//	break;
	//	
	//default: cout<<"Invalid Input! Try again.";
	//}
	







	//Q13

	//double a, b, result; 
	//int choice;

	//cout << "Please enter your first number: ";
	//cin >> a;

	//cout << "Please enter your second number: ";
	//cin >> b;

	//cout << endl;

	//cout << "Please choose your operator" << endl;
	//cout<<"(1. Addition, 2.Subtraction, 3.Multiplication, 4.Division) : ";
	//cin >> choice;

	//cout << endl;

	//switch (choice)
	//{
	//case 1: cout << "Addition" << endl;
	//		
	//	result = a + b;

	//	cout << "The answer is: " << result;
	//	break;

	//
	//case 2: cout << "Subtraction" << endl;

	//	result = a - b;

	//	cout << "The answer is: " << result;
	//	break;


	//case 3: cout << "Multiplication" << endl;

	//	result = a * b;

	//	cout << "The answer is: " << result;
	//	break;


	//case 4: cout << "Division" << endl;

	//	result = a / b;

	//	cout << "The answer is: " << result;
	//	break;


	//default: cout << "Invalid Input! Please try again." << endl;
	//}

	//cout << endl;





	//Q14

	//int count = 1;

	//	while (count >= 10)
	//	{
	//		cout << count;
	//		count++;
	//	}




	

	//Q15

	//int count = 1;

	//while (count <= 7)
	//{
	//	cout << "Welcome to C++" << endl;
	//	count++;
	//}

	//cout << "Finished!" << endl;









	//Q16

	//int score;
	//
	//cout << "Please enter your test score (0 - 100): ";
	//cin >> score;
	//
	//while (score < 0 || score > 100)
	//{
	//	cout << "Invalid Score! Please enter a score between 0 and 100: ";
	//	cin >> score;
	//}
	//
	//cout << "Your accepted score is: " << score << endl;









	//Q17

	//int model;
	//
	//cout << "Please enter your TV model (100, 200 or 300): ";
	//cin >> model;
	//
	//while (model != 100 && model != 200 && model != 300)
	//{
	//	cout << "Invalid Model! Please enter 100, 200 or 300: ";
	//	cin >> model;
	//}
	//
	//switch (model)
	//{
	//case 100: cout << "Remote control." << endl;
	//
	//case 200: cout << "Stereo sound." << endl;
	//
	//case 300: cout << "Picture-in-a-picture." << endl;
    //}


		return 0;
}
