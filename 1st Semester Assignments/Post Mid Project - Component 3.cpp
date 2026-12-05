#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Array size constants
const int DESTINATIONS = 4;
const int ACTIVITIES = 5;

// Function Prototypes

void showMenu();

void displayDestinations(string names[], int accommodation[], int transport[], int food[]);

int getValidInput(string message, int minimum, int maximum);

int getBudget();

int linearSearch(string arr[], int size, string key);

void displayActivities(string names[], int costs[][ACTIVITIES], int destination);

void selectActivities(string names[], int costs[][ACTIVITIES], int destination, bool selected[]);

int calculateAccommodation(int rooms, int nights, int accommodationRate);

int calculateTransport(int travellers, int transportRate);

int calculateFood(int travellers, int days, int foodRate);

int calculateActivities(int travellers, int costs[][ACTIVITIES], int destination, bool selected[]);

int calculateTotal(int accommodation, int transport, int food, int activities);

void displayBudgetStatus(int total, int budget);

void displayTripSummary(string destinationName,

    int travellers, int days, string activityNames[],
    bool selected[], int accommodation, int transport,
    int food, int activities, int total, int budget);

void lookUpActivity(string destinations[], string activities[],
    int costs[][ACTIVITIES]);

void planNewTrip(string destinationNames[],
    int accommodationRates[], int transportRates[],
    int foodRates[], string activityNames[],
    int activityCost[][ACTIVITIES], bool selected[]);


// MAIN FUNCTION

int main()
{
    // Destination arrays

    string destinationNames[DESTINATIONS] = {
        "Murree", "Hunza", "Swat", "Naran"
    };

    int accommodationRates[DESTINATIONS] = {
        9000, 12000, 8000, 10000
    };

    int transportRates[DESTINATIONS] = {
        4000, 15000, 6000, 8000
    };

    int foodRates[DESTINATIONS] = {
        3000, 3000, 2000, 2500
    };

    // Activity array

    string activityNames[ACTIVITIES] = {
        "Sightseeing", "Hiking", "Boating",
        "Museum", "Adventure"
    };

    // Two-dimensional activity cost array

    int activityCost[DESTINATIONS][ACTIVITIES] = {
        { 500, 1000, 800, 300, 1500 },
        { 700, 1200, 1500, 400, 2000 },
        { 400, 900, 1000, 350, 1800 },
        { 600, 1500, 1200, 300, 2200 }
    };

    // Selected activities array

    bool selected[ACTIVITIES] = {
        false, false, false, false, false
    };

    int choice;

    cout << "Welcome to the Smart Travel Planner!" << endl;

    do
    {
        showMenu();

        cout << "Please enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            planNewTrip(destinationNames, accommodationRates,
                transportRates, foodRates, activityNames,
                activityCost, selected);
        }
        else if (choice == 2)
        {
            displayDestinations(destinationNames,
                accommodationRates, transportRates, foodRates);
        }
        else if (choice == 3)
        {
            lookUpActivity(destinationNames,
                activityNames, activityCost);
        }
        else if (choice == 4)
        {
            cout << "Thank you for using our Smart Travel Planner!"
                << endl;
        }
        else
        {
            cout << "Invalid choice! Please select 1 to 4."
                << endl;
        }

    } while (choice != 4);

    return 0;
}


// FUNCTION 1: Display Main Menu

void showMenu()
{
    cout << endl;
    cout << "----------------SMART TRAVEL PLANNER----------------"
        << endl;

    cout << "1. Plan a New Trip." << endl;
    cout << "2. View Available Destinations." << endl;
    cout << "3. Look Up Activity Cost." << endl;
    cout << "4. Exit." << endl;
}


// FUNCTION 2: Display Available Destinations

void displayDestinations(string names[], int accommodation[],
    int transport[], int food[])
{
    cout << endl;
    cout << "--------------AVAILABLE DESTINATIONS--------------"
        << endl;

    for (int i = 0; i < DESTINATIONS; i++)
    {
        cout << endl;
        cout << i + 1 << ". " << names[i] << endl;

        cout << "Accommodation: PKR "
            << accommodation[i] << endl;

        cout << "Transport: PKR "
            << transport[i] << endl;

        cout << "Food: PKR "
            << food[i] << endl;
    }
}


// FUNCTION 3: Validate Input

int getValidInput(string message, int minimum, int maximum)
{
    int value;

    cout << message;
    cin >> value;

    while (value < minimum || value > maximum)
    {
        cout << "Invalid Input! Please enter a value between "
            << minimum << " and " << maximum << "." << endl;

        cout << message;
        cin >> value;
    }

    return value;
}


// FUNCTION 4: Validate Budget

int getBudget()
{
    int budget;

    cout << "Please enter your budget (PKR): ";
    cin >> budget;

    while (budget <= 0)
    {
        cout << "Invalid Input! Budget must be greater than zero."
            << endl;

        cout << "Please enter your budget again (PKR): ";
        cin >> budget;
    }

    return budget;
}


// FUNCTION 5: Linear Search

int linearSearch(string arr[], int size, string key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }

    return -1;
}


// FUNCTION 6: Display Activities

void displayActivities(string names[], int costs[][ACTIVITIES], int destination)
{
    cout << endl;
    cout << "---------------AVAILABLE ACTIVITIES---------------"
        << endl;

    for (int i = 0; i < ACTIVITIES; i++)
    {
        cout << i + 1 << ". " << names[i]
            << " (PKR " << costs[destination][i]
            << " per person)" << endl;
    }

    cout << "0. Finish Activity Selection" << endl;
}


// FUNCTION 7: Select Activities

void selectActivities(string names[],
    int costs[][ACTIVITIES], int destination, bool selected[])
{
    int activityChoice;

    // Reset activities for a new trip

    for (int i = 0; i < ACTIVITIES; i++)
    {
        selected[i] = false;
    }

    do
    {
        displayActivities(names, costs, destination);

        activityChoice = getValidInput(
            "Enter activity choice (0 - 5): ", 0, 5);

        if (activityChoice >= 1 && activityChoice <= 5)
        {
            if (selected[activityChoice - 1] == true)
            {
                cout << "Already added!" << endl;
            }
            else
            {
                selected[activityChoice - 1] = true;

                cout << names[activityChoice - 1]
                    << " added successfully!" << endl;
            }
        }

    } while (activityChoice != 0);

    cout << "Activity selection completed!" << endl;
}


// FUNCTION 8: Calculate Accommodation Cost

int calculateAccommodation(int rooms, int nights,
    int accommodationRate)
{
    return rooms * nights * accommodationRate;
}


// FUNCTION 9: Calculate Transport Cost

int calculateTransport(int travellers, int transportRate)
{
    return travellers * transportRate;
}


// FUNCTION 10: Calculate Food Cost

int calculateFood(int travellers, int days, int foodRate)
{
    return travellers * days * foodRate;
}


// FUNCTION 11: Calculate Activities Cost

int calculateActivities(int travellers,
    int costs[][ACTIVITIES], int destination, bool selected[])
{
    int total = 0;

    for (int i = 0; i < ACTIVITIES; i++)
    {
        if (selected[i] == true)
        {
            total = total + costs[destination][i];
        }
    }

    return total * travellers;
}


// FUNCTION 12: Calculate Total Cost

int calculateTotal(int accommodation, int transport,
    int food, int activities)
{
    return accommodation + transport + food + activities;
}


// FUNCTION 13: Check Budget Status

void displayBudgetStatus(int total, int budget)
{
    cout << endl;
    cout << "----------------YOUR BUDGET STATUS----------------"
        << endl;

    cout << "Budget Entered: PKR " << budget << endl;

    if (total <= budget)
    {
        cout << "WITHIN BUDGET - remaining PKR "
            << budget - total << endl;
    }
    else
    {
        cout << "OVER BUDGET - exceeded by PKR "
            << total - budget << endl;
    }
}


// FUNCTION 14: Display Trip Summary

void displayTripSummary(string destinationName,
    int travellers, int days, string activityNames[],
    bool selected[], int accommodation, int transport,
    int food, int activities, int total, int budget)
{
    cout << endl;
    cout << "----------------YOUR TRIP SUMMARY----------------"
        << endl;

    cout << "Destination: " << destinationName << endl;
    cout << "Number of Travellers: " << travellers << endl;
    cout << "Duration: " << days << " days" << endl;

    cout << endl;
    cout << "Selected Activities:" << endl;

    bool noActivities = true;

    for (int i = 0; i < ACTIVITIES; i++)
    {
        if (selected[i] == true)
        {
            cout << activityNames[i] << endl;
            noActivities = false;
        }
    }

    if (noActivities == true)
    {
        cout << "None" << endl;
    }

    cout << endl;
    cout << "----------------COST BREAKDOWN----------------"
        << endl;

    cout << "Accommodation: PKR " << accommodation << endl;
    cout << "Transport: PKR " << transport << endl;
    cout << "Food: PKR " << food << endl;
    cout << "Activities: PKR " << activities << endl;

    cout << "Total Estimated Cost: PKR " << total << endl;

    displayBudgetStatus(total, budget);
}


// FUNCTION 15: Look Up Activity Cost

void lookUpActivity(string destinations[], string activities[],
    int costs[][ACTIVITIES])
{
    string destinationName;
    string activityName;

    cout << "Enter destination name: ";
    cin >> destinationName;

    cout << "Enter activity name: ";
    cin >> activityName;

    int destination = linearSearch(
        destinations, DESTINATIONS, destinationName);

    int activity = linearSearch(
        activities, ACTIVITIES, activityName);

    if (destination == -1)
    {
        cout << "Destination not found!" << endl;
    }

    if (activity == -1)
    {
        cout << "Activity not found!" << endl;
    }

    if (destination != -1 && activity != -1)
    {
        cout << "Cost shown: PKR "
            << costs[destination][activity]
            << " per person" << endl;
    }
}


// FUNCTION 16: Plan New Trip

void planNewTrip(string destinationNames[],
    int accommodationRates[], int transportRates[],
    int foodRates[], string activityNames[],
    int activityCost[][ACTIVITIES], bool selected[])
{
    int destination;
    int destinationIndex;

    int travellers;
    int days;
    int nights;
    int rooms;
    int budget;

    int accommodationRate;
    int transportRate;
    int foodRate;

    int accommodation;
    int transport;
    int food;
    int activities;
    int total;

    string destinationName;

    // STEP 1: Select Destination

    displayDestinations(destinationNames,
        accommodationRates, transportRates, foodRates);

    destination = getValidInput(
        "Please select your destination (1 - 4): ", 1, 4);

    destinationIndex = destination - 1;

    // Get destination data from arrays

    destinationName = destinationNames[destinationIndex];

    accommodationRate = accommodationRates[destinationIndex];

    transportRate = transportRates[destinationIndex];

    foodRate = foodRates[destinationIndex];

    // STEP 2: Enter Number of Travellers

    travellers = getValidInput(
        "Enter number of travellers (1 - 10): ", 1, 10);

    // STEP 3: Enter Trip Duration

    days = getValidInput(
        "Enter trip duration in days (1 - 30): ", 1, 30);

    // Calculate Nights

    nights = days - 1;

    // Calculate Rooms (round up)

    rooms = travellers / 2;

    if (travellers % 2 != 0)
    {
        rooms = rooms + 1;
    }

    // STEP 4: Select Activities

    selectActivities(activityNames, activityCost,
        destinationIndex, selected);

    // STEP 5: Enter Budget

    budget = getBudget();

    // STEP 6: Calculate Individual Costs

    accommodation = calculateAccommodation(
        rooms, nights, accommodationRate);

    transport = calculateTransport(
        travellers, transportRate);

    food = calculateFood(
        travellers, days, foodRate);

    activities = calculateActivities(
        travellers, activityCost, destinationIndex, selected);

    // STEP 7: Calculate Total

    total = calculateTotal(
        accommodation, transport, food, activities);

    cout << endl;
    cout << "Your trip has been successfully planned!" << endl;

    // STEP 8: Display Trip Summary

    displayTripSummary(destinationName, travellers, days,
        activityNames, selected, accommodation, transport,
        food, activities, total, budget);
}