#include<iostream>
using namespace std;

int main()
{

	//TASK 1

	//int units;
	//int bill;

	//cout << "Please enter the total electricity units consumed: ";
	//cin >> units;

	//if (units < 0)
	//{
	//	cout << "IThe units entered is invalid!" << endl;
	//}
	//else if (units <= 100)
	//{
	//	bill = units * 15;

	//	cout << "Total Electricity Bill: Rs. " << bill << endl;
	//}
	//else if (units <= 200)
	//{
	//	bill = units * 22;

	//	cout << "Total Electricity Bill: Rs. " << bill << endl;
	//}
	//else
	//{
	//	bill = units * 30;

	//	cout << "Total Electricity Bill: Rs. " << bill << endl;
	}
















	//TASK 2


	//int totalBill = 0;
	//int quantity, choice;

	//cout << "---------------CAMPUS CAFETERIA ORDERING SYSTEM---------------" << endl;
	//cout << endl;

	//cout << "1. Burger (Rs. 250)" << endl;
	//cout << "2. Pizza Slice (Rs. 300)" << endl;
	//cout << "3. Sandwich (Rs. 180)" << endl;
	//cout << "4. Coffee (Rs. 120)" << endl;

	//cout << endl;
	//cout << "--------------------------------------------------------------" << endl;
	//cout << endl;

	//cout << "Welcome customer! Please enter your choice (1 - 4): ";
	//cin >> choice;

	//while (choice != 0)
	//{
	//	switch (choice)
	//	{
	//	case 1: cout << endl;
	//		cout << "Burger (Rs. 250) " << endl;
	//		cout << endl;
	//		cout << "Please enter the quantity: ";
	//		cin >> quantity;

	//		if (quantity > 0)
	//		{
	//			totalBill = totalBill + (250 * quantity);
	//			cout << quantity << " x Burger" << endl;
	//		}
	//		else
	//		{
	//			cout << "Invalid quantity!" << endl;
	//		}

	//		totalBill = totalBill + (250 * quantity);

	//		cout << quantity << " x Burger" << endl;
	//		break;

	//	case 2: cout << endl;
	//		cout << "Pizza Slice (Rs. 300) " << endl;
	//		cout << endl;
	//		cout << "Please enter the quantity: ";
	//		cin >> quantity;

	//		if (quantity > 0)
	//		{
	//			totalBill = totalBill + (250 * quantity);
	//			cout << quantity << " x Burger" << endl;
	//		}
	//		else
	//		{
	//			cout << "Invalid quantity!" << endl;
	//		}

	//		totalBill = totalBill + (300 * quantity);

	//		cout << quantity << " x Pizza Slice" << endl;
	//		break;

	//	case 3: cout << endl;
	//		cout << "Sandwich (Rs. 180) " << endl;
	//		cout << endl;
	//		cout << "Please enter the quantity: ";
	//		cin >> quantity;

	//		if (quantity > 0)
	//		{
	//			totalBill = totalBill + (250 * quantity);
	//			cout << quantity << " x Burger" << endl;
	//		}
	//		else
	//		{
	//			cout << "Invalid quantity!" << endl;
	//		}

	//		totalBill = totalBill + (180 * quantity);

	//		cout << quantity << " x Sandwich" << endl;
	//		break;

	//	case 4: cout << endl;
	//		cout << "Coffee (Rs. 120) " << endl;
	//		cout << endl;
	//		cout << "Please enter the quantity: ";
	//		cin >> quantity;

	//		if (quantity > 0)
	//		{
	//			totalBill = totalBill + (250 * quantity);
	//			cout << quantity << " x Burger" << endl;
	//		}
	//		else
	//		{
	//			cout << "Invalid quantity!" << endl;
	//		}

	//		totalBill = totalBill + (120 * quantity);

	//		cout << quantity << " x Coffee" << endl;
	//		break;

	//	default: cout << endl;
	//		cout << "Invalid input! Please try again." << endl;
	//	}
	//	cout << endl;
	//	cout << "--------------------------------------------------------------" << endl;
	//	cout << endl;
	//	cout << "Please enter your next choice or press 0 to exit program: ";
	//	cin >> choice;
	//}
	//cout << endl;
	//cout << "--------------------------------------------------------------" << endl;
	//cout << endl;
	//cout << "The total bill is: Rs. " << totalBill << endl;









	//TASK 3
//
//	float GPA;
//	double annualIncome;
//	char disciplinaryWarning;
//
//	cout << "-------------------------------LOAN AND SCHOLARSHIP VERIFICATION ENGINE-------------------------------" << endl;
//
//	cout << "Please enter your GPA: ";
//	cin >> GPA;
//
//	cout << "Please enter your annual family income: Rs.";
//	cin >> annualIncome;
//
//	cout << "Do you have a disciplinary warning? (Y/N): ";
//	cin >> disciplinaryWarning;
//
//	if (disciplinaryWarning == 'N' || disciplinaryWarning == 'n')
//	{
//		if (GPA >= 3.5)
//		{
//			if (annualIncome <= 600000)
//			{
//				cout << "You're eligible for 100% Merit-Need Scholarship." << endl;
//			}
//			else
//			{
//				cout << "You're eligible for 50% Merit Scholarship." << endl;
//			}
//		}
//		else if (GPA >= 3.0)
//		{
//			if (annualIncome <= 400000)
//			{
//				cout << "You're eligible for Interest-Free Student Loan." << endl;
//			}
//			else
//			{
//				cout << "You're eligible for Standard Fee Scheme." << endl;
//			}
//		}
//		else
//		{
//			cout << "Your academic Criteria Not Met." << endl;
//		}
//	}
//	else
//	{
//		cout << "You're not Eligible due to disciplinary record." << endl;
//	}
//
//
//
//
//
//
//
// 
// 
// 
// 
    //TASK 4
//
//	const int correctPIN = 4321;
//	int enteredPIN;
//	int attempts = 0;
//	int isAuthenticated = 0;
//
//	int secretCode;
//	int digit;
//	int reverse = 0;
//	
//	cout << endl;
//	cout << "-------------------------------PIN VERIFICATION AND REVERSE NUMBER SECURITY-------------------------------" << endl;
//
//	while (attempts < 3 && isAuthenticated == 0)
//	{
//		cout << "Please enter your PIN: ";
//		cin >> enteredPIN;
//
//		if (enteredPIN == correctPIN)
//		{
//			isAuthenticated = 1;
//			cout << "Your PIN is Verified Successfully!" << endl;
//		}
//		else
//		{
//			attempts++;
//			cout << "Incorrect PIN entered. Number of attempts remaining: " << 3 - attempts << endl;
//		}
//	}
//
//	if (isAuthenticated == 1)
//	{
//		cout << endl;
//		cout << "Please enter your secret code: ";
//		cin >> secretCode;
//
//		while (secretCode > 0)
//		{
//			digit = secretCode % 10;
//			reverse = reverse * 10 + digit;
//			secretCode = secretCode / 10;
//		}
//
//		cout << "Reversed Secret Code: " << reverse << endl;
//	}
//	else
//	{
//		cout << "Your card is Blocked! Contact Admin." << endl;
//	}
//
//
//
//
//
//
//
//
//
//	//TASK 5
//
//	int numberOfStudents;
//	int marks;
//	int totalMarks = 0;
//	int validStudents = 0;
//	int passedStudents = 0;
//	int failedStudents = 0;
//	double average;
//
//	cout << endl;
//	cout << "-------------------------------CLASS PERFORMANCE ANALYZER AND GRADE AUDIT-------------------------------" << endl;
//
//	cout << "Please enter the number of students: ";
//	cin >> numberOfStudents;
//
//	for (int i = 1; i <= numberOfStudents; i++)
//	{
//		cout << "Please enter marks of student # " << i << ": ";
//		cin >> marks;
//
//		if (marks >= 0 && marks <= 100)
//		{
//			totalMarks = totalMarks + marks;
//			validStudents++;
//
//			if (marks >= 60)
//			{
//				passedStudents++;
//			}
//			else
//			{
//				failedStudents++;
//			}
//
//			if (marks >= 90)
//			{
//				cout << "Grade: A" << endl;
//			}
//			else if (marks >= 80)
//			{
//				cout << "Grade: B" << endl;
//			}
//			else if (marks >= 70)
//			{
//				cout << "Grade: C" << endl;
//			}
//			else if (marks >= 60)
//			{
//				cout << "Grade: D" << endl;
//			}
//			else
//			{
//				cout << "Grade: F" << endl;
//			}
//		}
//		else
//		{
//			cout << "Marks entered are invalid! Student not included in average." << endl;
//		}
//	}
//	cout << endl;
//	cout << "Total number of Valid Students: " << validStudents << endl;
//	cout << "Total number of Passed Students: " << passedStudents << endl;
//	cout << "Total number of Failed Students: " << failedStudents << endl;
//
//	if (validStudents > 0)
//	{
//		average = totalMarks * 1.0 / validStudents;
//		cout << "The class Average is: " << average << endl;
//	}
//	else
//	{
//		cout << "No valid marks entered." << endl;
//	}
//
//
//
//
//
//
//
//
//	//TASK 6
//
//	double balance = 10000;
//	int option = 0;
//	double depositAmount;
//	int withdrawalAmount;
//
//	cout << endl;
//	cout << "-------------------------------SMART ATM OPERATION SYSTEM-------------------------------" << endl;
//
//	while (option != 4)
//	{
//		cout << endl;
//		cout << "---------------ATM MENU---------------" << endl;
//		cout << "1. Check Balance" << endl;
//		cout << "2. Deposit Money" << endl;
//		cout << "3. Withdraw Money" << endl;
//		cout << "4. Exit" << endl;
//
//		cout << "Please enter the option chosen: ";
//		cin >> option;
//
//		switch (option)
//		{
//		case 1:
//			cout << "Your current balance is: " << balance << endl;
//			break;
//
//		case 2:
//			cout << "Please enter the deposit amount: ";
//			cin >> depositAmount;
//
//			if (depositAmount > 0)
//			{
//				balance = balance + depositAmount;
//				cout << "The deposit is done successfully." << endl;
//			}
//			else
//			{
//				cout << "Invalid deposit amount entered." << endl;
//			}
//			break;
//
//		case 3:
//			cout << "Please enter the amount you wish to withdraw: ";
//			cin >> withdrawalAmount;
//
//			if (withdrawalAmount > 0 && withdrawalAmount % 500 == 0)
//			{
//				if (withdrawalAmount <= balance)
//				{
//					balance = balance - withdrawalAmount;
//					cout << "Withdrawal done successfully." << endl;
//				}
//				else
//				{
//					cout << "Your balance is insufficient." << endl;
//				}
//			}
//			else
//			{
//				cout << "Invalid amount! Please enter a positive multiple of 500." << endl;
//			}
//			break;
//
//		case 4:
//			cout << "Thank you for using our ATM." << endl;
//			break;
//
//		default:
//			cout << "Invalid choice! Please try again." << endl;
//		}
//	}
//
//
//









	//TASK 7        QUESTION # 1

	//int totalBill = 0;
	//int billExceedingLimit = 0;
	//int units, bill;

	//cout << endl;
	//cout << "-------------------------------HOTEL ELECTRICITY BILLING SYSTEM-------------------------------" << endl;

	//for (int i = 1; i <= 8;i++)
	//{
	//	cout << endl;
	//	cout << "Please enter the number of units consumed by room # " << i << ": ";
	//	cin >> units;

	//	while (units < 0)
	//
	//	{
	//		cout << "Invalid input! Please try again." << endl;
	//		cin >> units;
	//	}

	//	if (units <= 100) 
	//	{
	//		bill = units * 22;
	//	}
	//	else
	//	{
	//		bill = 2200 + ((units - 100) * 30);
	//	}

	//	cout << "The bill for room # " << i << " is: Rs." << bill << endl;
	//	cout << "----------------------------------------------------------------------------------------------" << endl;

	//	totalBill = totalBill + bill;

	//	if (bill > 3000)
	//	{
	//		billExceedingLimit++;
	//	}
	//}
	//cout << "----------------------------------------------------------------------------------------------" << endl;
	//cout << endl;
	//cout << "The total bill for all 8 rooms is: Rs." << totalBill << endl;

	//cout << "The number of bills exceeding Rs.3000 is: " << billExceedingLimit << endl;












	//TASK 8       QUESTION # 2


	//int stepCount, day = 1;
	//int totalSteps = 0;
	//int targetStepsDays = 0;
	//int highestSteps = 0;
	//int highestStepsDay = 0;
	//double average;

	//cout << "------------------------------------WEEKLY STEP RECORD------------------------------------" << endl;
	//while (day <= 7)
	//{
	//	cout << "Please enter your steps for day # " << day << ": ";
	//	cin >> stepCount;

	//	if (stepCount >= 0 && stepCount <= 50000)
	//	{
	//		totalSteps = totalSteps + stepCount;

	//		if (stepCount >= 10000)
	//		{
	//			targetStepsDays++;
	//		}

	//		if (day == 1 || stepCount > highestSteps)
	//		{
	//			highestSteps = stepCount;
	//			highestStepsDay = day;
	//		}

	//		day = day + 1;
	//	}
	//	else
	//	{
	//		cout << "Invalid step count! Please enter a value between 0 and 50000." << endl;
	//	}
	//}

	//average = totalSteps * 1.0 / 7;

	//cout << endl;
	//cout << "------------------------------------------------------------------------------------------" << endl;
	//cout << endl;

	//cout << "Total step count for the week: " << totalSteps << " steps" << endl;
	//cout << "The average of daily steps: " << average << endl;
	//cout << "Number of days that the person reached the target step count of 10000: " << targetStepsDays << endl;
	//cout << "The highest step count is: " << highestSteps << endl;
	//cout << "The day with the highest steps is: " << highestStepsDay << endl;










	//TASK 9         QUESTION # 3

	//void welcome()
	//{
	//	cout << "Welcome to Programming Fundamentals Lab!" << endl;
	//}

	//int main()
	//{
	//	welcome();
	//}







	
	//TASK 10         QUESTION # 4
			
	//void multiplication(int x)
	//{
	//	for (int i = 1;i <= 10 ;i++)
	//	{
	//		cout << x << " x " << i << " = " << (x*i) << endl;
	//	}
	//}

	//int main()
	//{
	//	int num;

	//	cout << "Please enter the number you wish to display the table of: ";
	//	cin >> num;

	//	multiplication(num);
	//}








	//TASK 11        QUESTION # 5

	//void highestMark(int x, int y, int z)
	//{
	//	if (x > y && x > z)
	//	{
	//		cout << x << " is the highest marks obtained." << endl;
	//	}
	//	else if (y > x && y > z)
	//	{
	//		cout << y << " is the highest marks obtained." << endl;
	//	}
	//	else
	//	{
	//		cout << z << " is the highest marks obtained." << endl;
	//	}
	//}

	//int main()
	//{
	//	int x, y, z;
	//	cout << "Please enter the 1st score: ";
	//	cin >> x;

	//	cout << "Please enter the 2nd score: ";
	//	cin >> y;

	//	cout << "Please enter the 3rd score: ";
	//	cin >> z;

	//	cout << endl;

	//	highestMark(x, y, z);
	//}








	//TASK 12            QUESTION # 6

	//void evenOrOdd(int x)
	//{
	//	if (x % 2 == 0)
	//	{
	//		cout << "The number is Even" << endl;
	//	}

	//	else
	//	{
	//		cout << "The number is Odd" << endl;
	//	}
	//}

	//int main()
	//{
	//	int num;

	//	cout << "Please enter a number to check if it's even or odd: ";
	//	cin >> num;

	//	evenOrOdd(num);
	//}







	//TASK 13                QUESTION # 7

	//void gradeCalculation(int x)
	//{
	//	if (x >= 80)
	//	{
	//		cout << "Grade A" << endl;
	//	}

	//	else if (x >= 70)
	//	{
	//		cout << "Grade B" << endl;
	//	}
	//	
	//	else if (x >= 60)
	//	{
	//		cout << "Grade C" << endl;
	//	}

	//	else 
	//	{
	//		cout << "Grade F" << endl;
	//	}
	//}

	//int main()
	//{
	//	int percentage;

	//	cout << "Please enter the percentage to calculate grade: ";
	//	cin >> percentage;

	//	gradeCalculation(percentage);
	//}










	//TASK 14             QUESTION # 8

	//double rectangleAreaCalculator(double l, double w)
	//{
	//	double result = l * w;
	//	return result;
	//}

	//double rectanglePerimeterCalculator(double l, double w)
	//{
	//	double result = (2*l) + (2*w);
	//	return result;
	//}

	//int main()
	//{
	//	double length, width;

	//	cout << "Please enter the length of the rectangle: ";
	//	cin >> length;

	//	cout << "Please enter the width of the rectangle: ";
	//	cin >> width;

	//	cout << "The area of the rectangle is: " << rectangleAreaCalculator(length, width) << endl;
	//	cout << "The perimeter of the rectangle is: " << rectanglePerimeterCalculator(length, width) << endl;

	//	return 0;
	//}








	//TASK 15             QUESTION # 9

	//int multiplication(int x, int y)
	//{
	//	int product = x * y;
	//	return product;
	//}	

	//double division(double x, double y)
	//{
	//	double answer = x / y;
	//	return answer;
	//}

	//int addition(int x, int y)
	//{
	//	int sum = x + y;
	//	return sum;
	//}

	//int subtraction(int x, int y)
	//{
	//	int difference = x - y;
	//	return difference;
	//}


	//int main()
	//{
	//	int num1, num2;

	//	cout << "Please enter your 1st number: ";
	//	cin >> num1;

	//	cout << "Please enter your 2nd number: ";
	//	cin >> num2;

	//	cout << "The product is: " << multiplication(num1, num2) << endl;
	//	cout << "The difference is: " << subtraction(num1, num2) << endl;
	//	cout << "The sum is: " << addition(num1, num2) << endl;
	//	cout << "The answer of the divivion is: " << division(num1, num2) << endl;
	//}














	//Task 16            QUESTION # 10

		//void confirmBooking()
		//{
		//	char confirmationStatus;

		//	cout << endl;
		//	cout << "Please confirm your booking (Y/N): ";
		//	cin >> confirmationStatus;

		//	if (confirmationStatus == 'y')
		//	{
		//		confirmationStatus = 'Y';
		//	}
		//	else if (confirmationStatus == 'n')
		//	{
		//		confirmationStatus = 'N';
		//	}

		//	while (confirmationStatus != 'Y' && confirmationStatus != 'N')
		//	{
		//		cout << "Invalid input! Please enter correct option (Y or N): ";
		//		cin >> confirmationStatus;

		//		if (confirmationStatus == 'y')
		//		{
		//			confirmationStatus = 'Y';
		//		}
		//		else if (confirmationStatus == 'n')
		//		{
		//			confirmationStatus = 'N';
		//		}
		//	}

		//	if (confirmationStatus == 'Y')
		//	{
		//		cout << endl;
		//		cout << "Your booking has been confirmed!" << endl;
		//	}
		//	else
		//	{
		//		cout << endl;
		//		cout << "Your booking has been canceled!" << endl;
		//	}
		//}

		//int main()
		//{
		//	string senderName;
		//	double weight;
		//	double ratePerKg;
		//	double deliveryCharge;
		//	double surcharge;
		//	double packingFee;
		//	double total;
		//	int zone;
		//	char deliveryType;

		//	cout << "---------------COURIER PARCEL BOOKING SYSTEM---------------" << endl;
		//	cout << endl;

		//	cout << "Destination Zone Rates:" << endl;
		//	cout << "1. Same City (Rs. 100 per kg)" << endl;
		//	cout << "2. Within Punjab (Rs. 180 per kg)" << endl;
		//	cout << "3. Other Provinces (Rs. 250 per kg)" << endl;

		//	cout << endl;
		//	cout << "-----------------------------------------------------------" << endl;
		//	cout << endl;

		//	cout << "Please enter the sender's name: ";
		//	cin >> senderName;

		//	while (senderName == "")
		//	{
		//		cout << "Invalid name! Please enter the sender's name again: ";
		//		cin >> senderName;
		//	}

		//	cout << "Please enter the parcel weight (0.1 - 30 kg): ";

		//	while (!(cin >> weight) || weight < 0.1 || weight > 30)
		//	{
		//		cout << "Invalid weight! Please enter a weight between 0.1 and 30 kg: ";

		//		cin.clear();                //this resets the input system, allowing us to enter an input again
		//		cin.ignore(1000, '\n');     //this throws away the incorrect input we entered and then new input is taken
		//	}

		//	cout << "Please enter the destination zone (1 - 3): ";

		//	while (!(cin >> zone) || zone < 1 || zone > 3)            //!(cin >> zone) means that the input entered is invalid
		//	{
		//		cout << "Invalid zone! Please enter 1, 2 or 3: ";

		//		cin.clear();				
		//		cin.ignore(1000, '\n');
		//	}

		//	if (zone == 1)
		//	{
		//		ratePerKg = 100;
		//	}
		//	else if (zone == 2)
		//	{
		//		ratePerKg = 180;
		//	}
		//	else
		//	{
		//		ratePerKg = 250;
		//	}

		//	cout << "Please enter the delivery type (N - Normal / E - Express): ";
		//	cin >> deliveryType;

		//	if (deliveryType == 'n')
		//	{
		//		deliveryType = 'N';
		//	}
		//	else if (deliveryType == 'e')
		//	{
		//		deliveryType = 'E';
		//	}

		//	while (deliveryType != 'N' && deliveryType != 'E')
		//	{
		//		cout << "Invalid delivery type! Please enter delivery type again (N or E): ";
		//		cin >> deliveryType;

		//		if (deliveryType == 'n')
		//		{
		//			deliveryType = 'N';
		//		}
		//		else if (deliveryType == 'e')
		//		{
		//			deliveryType = 'E';
		//		}
		//	}

		//	deliveryCharge = weight * ratePerKg;

		//	if (deliveryType == 'E')
		//	{
		//		surcharge = deliveryCharge * 0.30;
		//	}
		//	else
		//	{
		//		surcharge = 0;
		//	}

		//	if (weight <= 5)
		//	{
		//		packingFee = 50;
		//	}
		//	else
		//	{
		//		packingFee = 100;
		//	}

		//	total = deliveryCharge + surcharge + packingFee;

		//	cout << endl;
		//	cout << "---------------COURIER PARCEL RECEIPT---------------" << endl;
		//	cout << endl;

		//	cout << "Sender: " << senderName << endl;
		//	cout << "Weight: " << weight << " kg" << endl;
		//	cout << "Zone: " << zone << endl;

		//	if (deliveryType == 'N')
		//	{
		//		cout << "Delivery Type: Normal" << endl;
		//	}
		//	else
		//	{
		//		cout << "Delivery Type: Express" << endl;
		//	}

		//	cout << "Delivery Charge: Rs. " << deliveryCharge << endl;
		//	cout << "Express Surcharge: Rs. " << surcharge << endl;
		//	cout << "Packing Fee: Rs. " << packingFee << endl;
		//	cout << "Total: Rs. " << total << endl;

		//	cout << "----------------------------------------------------" << endl;

		//	confirmBooking();

			return 0;
		}

