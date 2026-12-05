#include<iostream>
#include<string>
using namespace std;

   


	// QUESTION # 1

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












	//QUESTION # 2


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










	//QUESTION # 3

	//void welcome()
	//{
	//	cout << "Welcome to Programming Fundamentals Lab!" << endl;
	//}

	//int main()
	//{
	//	welcome();
	//}








	//QUESTION # 4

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








	//QUESTION # 5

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








	//QUESTION # 6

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







	//QUESTION # 7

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










	//QUESTION # 8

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








	//QUESTION # 9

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














	    //QUESTION # 10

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

		//	return 0;
		//}

