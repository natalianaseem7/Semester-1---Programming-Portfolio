#include<iostream>
#include<string>
using namespace std;


int visits = 0;


int registerationFee = 500;
int courseFee;


int positiveNumberCount = 0;



bool isValidMarks(int);



void displayMessage();		//Q1
int calculateTotal();



void incrementVisits();			//Q2
void displayVisits();



int trainingCenterTotalBill();			//Q3



bool isPositive(int);				//Q4



void displayPostiveNumberCount();			//Q5



void swapValues(int& a, int& b);			//Q6



void addBonusByValue(int marks);			//Q7
void addBonusByReference(int& marks);



const double PI = 3.14159;					//Q8

double calculateArea(double side);
double calculateArea(double length, double width);
double calculateArea(double radius, char shape);



void displayRecord(int studentID);				//Q9
void displayRecord(string studentName);
void displayRecord(int studentID, string studentName);



int findMaximum(int num1, int num2);			//Q10
int findMaximum(int num1, int num2, int num3);



int calculateDiscount(int price, int percentage);			//Q11
double calculateDiscount(double price, double percentage);



int calculate(int num1, int num2);				//Q12
int calculate(int num1, int num2, char operation);
double calculate(double num1, double num2);



const int REGISTRATION_FEE = 500;				//Q13

int confirmedStudents = 0;
double dailyFeeTotal = 0;

void displayWelcome();

bool isValidMarks(int marks);

int calculateTotal(int marks1, int marks2, int marks3);

double calculatePercentage(int total);

bool isPass(double percentage);

char calculateGrade(double percentage);

int calculateFee(int serviceFee);

double calculateFee(double serviceFee, double discountPercentage);

void updateHighest(int marks, int& highest);

void displayReceipt(string studentName, double totalFee);

void displayReceipt(string studentName, int studentID, char grade, double totalFee);

bool isConfirmed(char answer);



int main()
{
	//Q1

	//calculateTotal();
	//displayMessage();





	//Q2

	//incrementVisits();
	//displayVisits();

	//incrementVisits();
	//displayVisits();

	//incrementVisits();
	//displayVisits();






	//Q3

	//cout << "Please enter your course fee: ";
	//cin >> courseFee;

	//cout << "The total fee for the student is: " << trainingCenterTotalBill() << endl;






	//Q4

	//int marks;

	//cout << "Please enter your marks: ";
	//cin >> marks;

	//if (marks >= 0 && marks <= 100)
	//{
	//	cout << "The score " << marks << " is valid." << endl;
	//}

	//else
	//{
	//	cout << "The score " << marks << " is invalid." << endl;
	//}







	//Q5

	//int num;

	//for (int i = 1; i <= 5; i++)
	//
	//{
	//	cout << "Please enter your digit # " << i << ": ";
	//	cin >> num;

	//	if (isPositive(num))
	//	{
	//		positiveNumberCount++;
	//	}
	//}

	//displayPostiveNumberCount();








	//Q6

	//int a, b;

	//cout << "Please enter your first number you wish to swap with the second one: ";
	//cin >> a;

	//cout << "Please enter your second number you wish to swap with the first one: ";
	//cin >> b;

	//swapValues(a, b);

	//cout << endl;

	//cout << "The swapped values are: " << endl;
	//cout << "The first value is: " << a << endl;
	//cout << "The second value is: " << b << endl;






	//Q7

	//int marksByValue = 70;
	//int marksByReference = 70;

	//addBonusByValue(marksByValue);
	//addBonusByReference(marksByReference);

	//cout << "Marks after adding bonus by value: " << marksByValue << endl;
	//cout << "Marks after adding bonus by reference: " << marksByReference << endl;




	//Q8


	//double squareArea;
	//double rectangleArea;
	//double circleArea;

	//squareArea = calculateArea(4.0);
	//rectangleArea = calculateArea(4.0, 6.0);
	//circleArea = calculateArea(3.0, 'C');

	//cout << "Area of Square: " << squareArea << endl;
	//cout << "Area of Rectangle: " << rectangleArea << endl;
	//cout << "Area of Circle: " << circleArea << endl;





	//Q9
	//displayRecord(101);

	//cout << endl;

	//displayRecord("Ayesha");

	//cout << endl;

	//displayRecord(101, "Ayesha");






	//Q10

	//int maximum1;
	//int maximum2;

	//maximum1 = findMaximum(12, 25);
	//maximum2 = findMaximum(12, 25, 18);

	//cout << "Maximum of two numbers: " << maximum1 << endl;
	//cout << "Maximum of three numbers: " << maximum2 << endl;





	//Q11

	//int discount1;
	//double discount2;

	//discount1 = calculateDiscount(1000, 10);
	//discount2 = calculateDiscount(1000.0, 10.0);

	//cout << "Discount using integer values: Rs." << discount1 << endl;
	//cout << "Discount using double values: Rs." << discount2 << endl;





	//Q12

	//int choice;
	//int num1, num2;
	//double num3, num4;
	//double result;

	//cout << "-----CALCULATOR-----" << endl;
	//cout << "1. Addition" << endl;
	//cout << "2. Multiplication" << endl;
	//cout << "3. Division" << endl;

	//cout << "Please enter your choice: ";
	//cin >> choice;

	//if (choice == 1)
	//{
	//	cout << "Please enter your first number: ";
	//	cin >> num1;

	//	cout << "Please enter your second number: ";
	//	cin >> num2;

	//	result = calculate(num1, num2);

	//	cout << "Result: " << result << endl;
	//}
	//else if (choice == 2)
	//{
	//	cout << "Please enter your first number: ";
	//	cin >> num1;

	//	cout << "Please enter your second number: ";
	//	cin >> num2;

	//	result = calculate(num1, num2, 'M');

	//	cout << "Result: " << result << endl;
	//}
	//else if (choice == 3)
	//{
	//	cout << "Please enter your first number: ";
	//	cin >> num3;

	//	cout << "Please enter your second number: ";
	//	cin >> num4;

	//	if (num4 != 0)
	//	{
	//		result = calculate(num3, num4);
	//		cout << "Result: " << result << endl;
	//	}
	//	else
	//	{
	//		cout << "Division by zero is not allowed." << endl;
	//	}
	//}
	//else
	//{
	//	cout << "Invalid choice." << endl;
	//}



	//Q13

	string studentName;
	int studentID;

	int marks1, marks2, marks3;
	int total;
	double percentage;
	char grade;

	int serviceChoice;
	int serviceFee;
	double totalFee;

	int highest = 0;
	char answer;

	displayWelcome();

	for (int i = 1; i <= 5; i++)
	{
		cout << endl;
		cout << "-----STUDENT #" << i << "-----" << endl;

		cout << "Please enter student name: ";
		cin >> studentName;

		cout << "Please enter student ID: ";
		cin >> studentID;


		// INPUT AND VALIDATION OF MARKS

		do
		{
			cout << "Please enter marks for Assessment 1: ";
			cin >> marks1;

			if (!isValidMarks(marks1))
			{
				cout << "Invalid marks. Please enter marks between 0 and 100." << endl;
			}

		} while (!isValidMarks(marks1));


		do
		{
			cout << "Please enter marks for Assessment 2: ";
			cin >> marks2;

			if (!isValidMarks(marks2))
			{
				cout << "Invalid marks. Please enter marks between 0 and 100." << endl;
			}

		} while (!isValidMarks(marks2));


		do
		{
			cout << "Please enter marks for Assessment 3: ";
			cin >> marks3;

			if (!isValidMarks(marks3))
			{
				cout << "Invalid marks. Please enter marks between 0 and 100." << endl;
			}

		} while (!isValidMarks(marks3));


		// CALCULATING RESULT

		total = calculateTotal(marks1, marks2, marks3);
		percentage = calculatePercentage(total);
		grade = calculateGrade(percentage);


		if (isPass(percentage))
		{
			cout << "Result: Pass" << endl;
		}
		else
		{
			cout << "Result: Fail" << endl;
		}

		cout << "Total Marks: " << total << endl;
		cout << "Percentage: " << percentage << "%" << endl;
		cout << "Grade: " << grade << endl;


		// UPDATING HIGHEST MARK

		updateHighest(marks1, highest);
		updateHighest(marks2, highest);
		updateHighest(marks3, highest);


		// SERVICE MENU

		cout << endl;
		cout << "-----SERVICE MENU-----" << endl;
		cout << "1. Library Card - Rs.300" << endl;
		cout << "2. Sports Membership - Rs.700" << endl;
		cout << "3. Computer Lab Access - Rs.1000" << endl;

		do
		{
			cout << "Please select your service: ";
			cin >> serviceChoice;

			if (serviceChoice < 1 || serviceChoice > 3)
			{
				cout << "Invalid choice. Please select again." << endl;
			}

		} while (serviceChoice < 1 || serviceChoice > 3);


		if (serviceChoice == 1)
		{
			serviceFee = 300;
		}
		else if (serviceChoice == 2)
		{
			serviceFee = 700;
		}
		else
		{
			serviceFee = 1000;
		}


		// CALCULATING SERVICE FEE

		if (percentage >= 80)
		{
			totalFee = calculateFee((double)serviceFee, 10.0);
		}
		else
		{
			totalFee = calculateFee(serviceFee);
		}


		// DISPLAYING RECEIPT

		cout << endl;
		cout << "-----STUDENT RECEIPT-----" << endl;

		displayReceipt(studentName, studentID, grade, totalFee);


		// BOOKING CONFIRMATION

		do
		{
			cout << "Do you want to confirm your registration? (Y/N): ";
			cin >> answer;

			if (answer != 'Y' && answer != 'y' && answer != 'N' && answer != 'n')
			{
				cout << "Invalid answer. Please enter Y or N." << endl;
			}

		} while (answer != 'Y' && answer != 'y' && answer != 'N' && answer != 'n');


		if (isConfirmed(answer))
		{
			confirmedStudents++;
			dailyFeeTotal = dailyFeeTotal + totalFee;

			cout << "Registration confirmed." << endl;
		}
		else
		{
			cout << "Registration cancelled." << endl;
		}
	}


	// DAILY SUMMARY

	cout << endl;
	cout << "-----DAILY SUMMARY-----" << endl;

	cout << "Number of Confirmed Registrations: " << confirmedStudents << endl;
	cout << "Total Fees Collected: Rs." << dailyFeeTotal << endl;
	cout << "Highest Assessment Mark: " << highest << endl;



	return 0;
}









bool isValidMarks(int marks)
{
	bool status;

	if (marks >= 0 && marks <= 100)
	{
		status = true;
	}

	else
	{
		status = false;
	}

	return status;
}


//Q1 Functions

int calculateTotal()
{
	int total = 100;
	return total;
}


void displayMessage()
{
	cout << "The total is: " << calculateTotal() << endl;
}



//Q2 Functions

void incrementVisits()
{
	visits++;
}

void displayVisits()
{
	cout << "The number of visits is: " << visits << endl;
}



//Q3 Function

int trainingCenterTotalBill()
{
	int totalBill = registerationFee + courseFee;
	return totalBill;
}



//Q5 Functions

bool isPositive(int num)
{
	bool status;

	if (num >= 0)
	{
		status = true;
	}

	else
	{
		status = false;
	}

	return status;
}



void displayPostiveNumberCount()
{
	cout << "The number of positive numbers is: " << positiveNumberCount << endl;
}




//Q6 Functions

void swapValues(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}


//Q7 Functions

void addBonusByValue(int marks)
{
	marks = marks + 5;
}



void addBonusByReference(int& marks)
{
	marks = marks + 5;
}



//Q8 Functions

double calculateArea(double side)
{
	double area = side * side;
	return area;
}

double calculateArea(double length, double width)
{
	double area = length * width;
	return area;
}

double calculateArea(double radius, char shape)
{
	double area;

	if (shape == 'C')
	{
		area = PI * radius * radius;
	}
	else
	{
		area = 0;
	}

	return area;
}



//Q9 Functions

void displayRecord(int studentID)
{
	cout << "Student ID: " << studentID << endl;
}

void displayRecord(string studentName)
{
	cout << "Student Name: " << studentName << endl;
}

void displayRecord(int studentID, string studentName)
{
	cout << "Student ID: " << studentID << endl;
	cout << "Student Name: " << studentName << endl;
}



//Q10 Functions

int findMaximum(int num1, int num2)
{
	int maximum;

	if (num1 > num2)
	{
		maximum = num1;
	}
	else
	{
		maximum = num2;
	}

	return maximum;
}

int findMaximum(int num1, int num2, int num3)
{
	int maximum;

	if (num1 > num2 && num1 > num3)
	{
		maximum = num1;
	}
	else if (num2 > num1 && num2 > num3)
	{
		maximum = num2;
	}
	else
	{
		maximum = num3;
	}

	return maximum;
}


//Q11

int calculateDiscount(int price, int percentage)
{
	int discount;

	discount = price * percentage / 100;

	return discount;
}

double calculateDiscount(double price, double percentage)
{
	double discount;

	discount = price * percentage / 100;

	return discount;
}




//Q12 Functions

int calculate(int num1, int num2)
{
	int result = num1 + num2;
	return result;
}

int calculate(int num1, int num2, char operation)
{
	int result = num1 * num2;
	return result;
}

double calculate(double num1, double num2)
{
	double result = num1 / num2;
	return result;
}



//Q13 Functions

void displayWelcome()
{
	cout << "-----CAMPUS STUDENT SERVICES-----" << endl;
	cout << "Welcome to the Student Services and Fee Management System!" << endl;
}


bool isValidMarks(int marks)
{
	bool status;

	if (marks >= 0 && marks <= 100)
	{
		status = true;
	}
	else
	{
		status = false;
	}

	return status;
}


int calculateTotal(int marks1, int marks2, int marks3)
{
	int total = marks1 + marks2 + marks3;
	return total;
}


double calculatePercentage(int total)
{
	double percentage = total / 3.0;
	return percentage;
}


bool isPass(double percentage)
{
	bool status;

	if (percentage >= 50)
	{
		status = true;
	}
	else
	{
		status = false;
	}

	return status;
}


char calculateGrade(double percentage)
{
	char grade;

	if (percentage >= 80)
	{
		grade = 'A';
	}
	else if (percentage >= 70)
	{
		grade = 'B';
	}
	else if (percentage >= 60)
	{
		grade = 'C';
	}
	else if (percentage >= 50)
	{
		grade = 'D';
	}
	else
	{
		grade = 'F';
	}

	return grade;
}


int calculateFee(int serviceFee)
{
	int totalFee = serviceFee + REGISTRATION_FEE;
	return totalFee;
}


double calculateFee(double serviceFee, double discountPercentage)
{
	double discount;
	double totalFee;

	discount = serviceFee * discountPercentage / 100;
	totalFee = serviceFee - discount + REGISTRATION_FEE;

	return totalFee;
}


void updateHighest(int marks, int& highest)
{
	if (marks > highest)
	{
		highest = marks;
	}
}


void displayReceipt(string studentName, double totalFee)
{
	cout << "Student Name: " << studentName << endl;
	cout << "Total Fee: Rs." << totalFee << endl;
}


void displayReceipt(string studentName, int studentID, char grade, double totalFee)
{
	cout << "Student Name: " << studentName << endl;
	cout << "Student ID: " << studentID << endl;
	cout << "Grade: " << grade << endl;
	cout << "Total Fee: Rs." << totalFee << endl;
}


bool isConfirmed(char answer)
{
	bool status;

	if (answer == 'Y' || answer == 'y')
	{
		status = true;
	}
	else
	{
		status = false;
	}

	return status;
}