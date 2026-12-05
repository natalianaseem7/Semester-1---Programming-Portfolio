
#include<iostream>
#include<string>
using namespace std;

int main()
{
	string ownertype;							                                                                                            //Can be Student or Staff Member
	string permit;								                                                                                    //Determines ownership of parking permit
	double duration;							                                                                                                       //No. of hours parked
	double averageParkingDuration;				                                                                          //Average parking duration of the Allowed Vehicles
	double longestDuration = 0;					                                                                                                  //Longest parking duration
	double totalDuration = 0;

	const int numberOfVehicles = 8;					                                                                                      //Total no. of vehicles to process


	//Identifying no. of cars allowed in and the ones that are not

	int acceptedStaffCount = 0;					                                                                            //No. of Staff Members' vehicles allowed to park
	int rejectedStaffCount = 0;
	int acceptedStudentCount = 0;				                                                                                   //No. of Student vehicles allowed to park
	int rejectedStudentCount = 0;


	cout << "-------------------------SMART PARKING MANAGEMENT SYSTEM-------------------------" << endl;
	cout << endl;

	for (int i = 1; i <= numberOfVehicles; i++)											                   //This loop determines if Vehicles are Allowed to park or Not
	{
		cout << "~Vehicle being Processed: Vehicle # " << i << endl;

		cout << endl;
		cout << "1. Please enter if it's a Student or a Staff Member (STUDENT/STAFF): ";
		cin >> ownertype;					                                                                                                //Input "Student" or "Staff"


		if (ownertype != "STUDENT" && ownertype != "STAFF")
		{
			cout << endl;
			cout << "Invalid Input! Please try again." << endl;
			cout << "Please press 'Enter' to try again.";

			cin.ignore();					                                          //It gets rid of the Enter that the user pressed after entering the previous input
			cin.get();						                                                                           //Pauses the program until the user presses Enter

			i--;

			cout << endl;
			cout << "---------------------------------------------------------------------------------" << endl;
			cout << endl;

			cout << "Number of Vehicles Processed as of now: " << i << endl;

			cout << endl;
			cout << "---------------------------------------------------------------------------------" << endl;
			cout << endl;

			continue;
		}


		if (ownertype == "STUDENT")																		                          //Student's Vehicle is being processed
		{
			cout << "2. Does the Student have a parking permit? (YES/NO): ";
			cin >> permit;

			cout << "3. Please enter how long the Student is planning to park (in hours): ";
			cin >> duration;

			if (duration > 0 && duration <= 4 && permit == "YES")
			{
				cout << endl;
				cout << "Welcome! The Student is allowed to park." << endl;

				cout << "---------------------------------------------------------------------------------" << endl;
				cout << endl;

				totalDuration = totalDuration + duration;						                              //Total time the cars, that are allowed to enter, park for
				acceptedStudentCount = acceptedStudentCount + 1;				                                      //Calculating total Students' cars allowed to park


				if (duration > longestDuration)
				{
					longestDuration = duration;                                                //The longest duration yet, gets stored in the "longestDuration" variable
				}
			}

			else
			{
				if (permit == "NO" && duration > 4)
				{
					cout << endl;
					cout << "Sorry! The Student does not own a permit and has exceeded duration limit." << endl;
					cout << "Hence, the Student is Not Allowed to park." << endl;
				}

				else if (permit == "NO")
				{
					cout << endl;
					cout << "Sorry! The Student does not own a permit." << endl;
					cout << "Hence, the Student is Not Allowed to park." << endl;
				}

				else if (duration > 4)
				{
					cout << endl;
					cout << "Sorry! The Student has exceeded the parking duration limit." << endl;
					cout << "Hence, the Student is Not Allowed to park." << endl;
				}

				else
				{
					cout << endl;
					cout << "Sorry! The Student is Not Allowed to park." << endl;
				}

				cout << "---------------------------------------------------------------------------------" << endl;
				cout << endl;

				rejectedStudentCount = rejectedStudentCount + 1;										           //Calculating total Students cars not allowed to park
			}
		}

		else																		                                     //It is definitely a Staff Member at this point
		{																								                     //Staff Member's Vehicle is being processed
			cout << "2. Does the Staff Member have a parking permit? (YES/NO): ";
			cin >> permit;

			cout << "3. Please enter how long the Staff Member is planning to park (in hours): ";
			cin >> duration;

			if (duration > 0 && duration <= 8 && permit == "YES")
			{
				cout << endl;
				cout << "Welcome! The Staff Member is allowed to park." << endl;

				cout << "---------------------------------------------------------------------------------" << endl;
				cout << endl;

				totalDuration = totalDuration + duration;
				acceptedStaffCount = acceptedStaffCount + 1;					                                //Calculating total Staff Members' cars allowed to park

				if (duration > longestDuration)
				{
					longestDuration = duration;
				}
			}

			else
			{
				if (permit == "NO" && duration > 8)
				{
					cout << endl;
					cout << "Sorry! The Staff Member does not own a permit and has exceeded duration limit." << endl;
					cout << "Hence, the Staff Member is Not Allowed to park." << endl;
				}

				else if (permit == "NO")
				{
					cout << endl;
					cout << "Sorry! The Staff Member does not own a permit." << endl;
					cout << "Hence, the Staff Member is Not Allowed to park." << endl;
				}

				else if (duration > 8)
				{
					cout << endl;
					cout << "Sorry! The Staff Member has exceeded duration limit." << endl;
					cout << "Hence, the Staff Member is Not Allowed to park." << endl;
				}

				else
				{
					cout << endl;
					cout << "Sorry! The Staff Member is Not Allowed to park." << endl;
				}

				cout << "---------------------------------------------------------------------------------" << endl;
				cout << endl;

				rejectedStaffCount = rejectedStaffCount + 1;										     //Calculating total Staff Members' cars not allowed to park
			}

		}
	}

	//Calculating final outputs required by the program

	int totalProcessedVehicles = acceptedStudentCount + rejectedStudentCount + acceptedStaffCount + rejectedStaffCount;			//The total Vehicles processed by the system

	int totalAllowedVehicles = acceptedStudentCount + acceptedStaffCount;														     //Total Vehicles that the system allows

	int totalNotAllowedVehicles = rejectedStudentCount + rejectedStaffCount;												 //Total Vehicles that the system does not allow


	cout << endl;


	//Displaying final outputs required by the program

	cout << "---------------------------------------------------------------------------------" << endl;							                           //OUTPUTS
	cout << "The total Number of Vehicles Processed is: " << totalProcessedVehicles << endl;
	cout << "---------------------------------------------------------------------------------" << endl;
	cout << "Total Number of Vehicles Allowed to park is: " << totalAllowedVehicles << endl;
	cout << "---------------------------------------------------------------------------------" << endl;
	cout << "Total Number of Vehicles Not Allowed to park is: " << totalNotAllowedVehicles << endl;
	cout << "---------------------------------------------------------------------------------" << endl;
	cout << "Total Number of Student Vehicles Allowed to park is: " << acceptedStudentCount << endl;
	cout << "---------------------------------------------------------------------------------" << endl;
	cout << "Total Number of Staff Member Vehicles Allowed to park is: " << acceptedStaffCount << endl;
	cout << "---------------------------------------------------------------------------------" << endl;


	if (totalAllowedVehicles > 0)													               //If there are no Vehicles processed, there won't be 'any' durations at all			
	{
		cout << "The longest Duration a Vehicle parked for is: " << longestDuration << " hours" << endl;
		cout << "---------------------------------------------------------------------------------" << endl;
	}

	else
	{
		cout << endl;
		cout << "No Vehicles were Allowed yet, hence there is no longest duration." << endl;
	}


	if (totalAllowedVehicles > 0)                                                          //If there are no Vehicles Allowed, the denominator would be = 0. Hence, no Average
	{
		averageParkingDuration = totalDuration / totalAllowedVehicles;			                                                                    //Average Parking Duration

		cout << "The Average Duration of Parked Vehicles is: " << averageParkingDuration << " hours" << endl;
		cout << "---------------------------------------------------------------------------------" << endl;
		cout << endl;
	}

	else
	{
		cout << endl;
		cout << "No Vehicles have been Allowed to park yet, so Average cannot be calculated." << endl;

		cout << endl;
		cout << "---------------------------------------------------------------------------------" << endl;
	}

	return 0;
}