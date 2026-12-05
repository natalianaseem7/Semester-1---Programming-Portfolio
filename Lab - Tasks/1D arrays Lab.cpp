#include<iostream>
#include<iomanip>
using namespace std;

int sum;

int main()
{
	//Q1 - FOOD BILLING 
	
	int bill1;
	int bill2;
	double bill3;

	bill1 = calculateBill(800, 100);
	bill2 = calculateBill(800, 100, 5);
	bill3 = calculateBill(800.0, 'P');

	cout << "-----ONLINE FOOD ORDER BILLING-----" << endl;
	cout << endl;

	cout << "Bill without Tax: Rs." << bill1 << endl;
	cout << "Bill with Tax: Rs." << bill2 << endl;
	cout << "Premium Order Bill: Rs." << bill3 << endl;








	//Q1 - STUDENT MARKS ANALYZER

	int average;
	int marks[6];

	for (int i = 0; i < 6; i++)
	{
		cout << "Please enter your score # " << i + 1 << ": ";
		cin >> marks[i];

		sum = sum + marks[i];
	}

	average = sum / 6;

	cout << endl;
	cout << "Student Scores:" << endl;

	for (int i = 0; i < 6; i++)
	{
		cout << "The score of the Student " << i + 1 << ": " << marks[i] << endl;
	}

	cout << endl;

	cout << "THe Sum of all the scores is: " << sum << endl;
	cout << "THe Average of all the scores is: " << average << endl;








	//Q2 - EMPLOYEE PAYROLL USING PARALLEL ARRAYS

	int hours[5];
	double payRate[5];
	int grossPayRate;

	for (int i = 0;i < 5;i++)
	{
		cout << "Please enter the number of hours for Employee # " << i + 1 << ": ";
		cin >> hours[i];

		cout << "Please enter the hourly pay rate for Employee # " << i + 1 << ": Rs.";
		cin >> payRate[i];

		cout << endl;

		grossPayRate = hours[i] * payRate[i];
	}

	cout << "-----Hours, Hourly Pay Rate and Gross Pay Rates of Employees-----" << endl;
	cout << endl;

	for (int i = 0;i < 5;i++)
	{
		cout << "Employee #" << i + 1 << ": " << endl;
		cout << "Number of Hours: " << hours[i] << endl;
		cout << "Hourly Pay Rate: Rs." << payRate[i] << endl;
		cout << "Gross Pay Rate: Rs." << hours[i] * payRate[i] << endl;

	}








	// Q3 - REUSABLE ARRAY PROCESSING FUNCTIONS

	int scores[5];
	int total;
	int lowest;
	double average;

	cout << "Enter scores for 5 students:" << endl;

	getScores(scores, 5);

	cout << endl;

	displayScores(scores, 5);

	total = calculateTotal(scores, 5);
	average = (double)total / 5;
	lowest = findLowest(scores, 5);

	cout << endl;

	cout << "Total Score: " << total << endl;
	cout << fixed << setprecision(2);
	cout << "Average Score: " << average << endl;
	cout << "Lowest Score: " << lowest << endl;


}





//Q1 Functions (Food Billing)

int calculateBill(int itemPrice, int deliveryFee)
{
	int total;

	total = itemPrice + deliveryFee;

	return total;
}

int calculateBill(int itemPrice, int deliveryFee, int taxPercentage)
{
	int total;
	int tax;

	tax = (itemPrice + deliveryFee) * taxPercentage / 100;
	total = itemPrice + deliveryFee + tax;

	return total;
}

double calculateBill(double orderSubtotal, char orderType)
{
	double deliveryFee;
	double total;

	if (orderType == 'R')
	{
		deliveryFee = 100;
	}
	else if (orderType == 'P')
	{
		deliveryFee = 150;
	}

	total = orderSubtotal + deliveryFee;

	return total;
}







//Q3 Functions

void getScores(int scores[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << "Please enter the score # " << i + 1 << ": ";
		cin >> scores[i];
	}
}

void displayScores(const int scores[], int size)
{
	cout << "Entered Scores: ";

	for (int i = 0; i < size; i++)
	{
		cout << scores[i] << " ";
	}

	cout << endl;
}

int calculateTotal(const int scores[], int size)
{
	int sum = 0;

	for (int i = 0; i < size; i++)
	{
		sum = sum + scores[i];
	}

	return sum;
}

int findLowest(const int scores[], int size)
{
	int lowest = scores[0];

	for (int i = 1; i < size; i++)
	{
		if (scores[i] < lowest)
		{
			lowest = scores[i];
		}
	}

	return lowest;
}