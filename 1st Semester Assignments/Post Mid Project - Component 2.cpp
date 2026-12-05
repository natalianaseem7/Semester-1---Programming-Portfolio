#include <iostream>
#include <string>
using namespace std;

// constants
const int MAX_TRAVELLERS = 10;
const int MAX_DAYS = 30;
const int MIN_DESTINATION = 1;
const int MAX_DESTINATION = 4;
const int MAX_ACTIVITY = 5;

// Function Prototypes
void showMenu();
void displayDestinations();

int getValidInput(string message, int minimum, int maximum);
int getBudget();

void getDestinationData(int destination, string& name,
    int& accommodationRate,
    int& transportRate,
    int& foodRate);

void selectActivities(int travellers,
    bool& sightseeing,
    bool& hiking,
    bool& boating,
    bool& museum,
    bool& adventure);

int calculateAccommodation(int rooms, int nights,
    int accommodationRate);

int calculateTransport(int travellers, int transportRate);

int calculateFood(int travellers, int days, int foodRate);

int calculateActivities(int travellers,
    bool sightseeing,
    bool hiking,
    bool boating,
    bool museum,
    bool adventure);

int calculateTotal(int accommodation, int transport,
    int food, int activities);

void displayBudgetStatus(int total, int budget);

void displayTripSummary(string destinationName,
    int travellers, int days,
    bool sightseeing, bool hiking,
    bool boating, bool museum, bool adventure,
    int accommodation, int transport,
    int food, int activities,
    int total, int budget);

void planNewTrip();


// MAIN FUNCTION
int main()
{
    int choice;

    cout << "Welcome to the Smart Travel Planner!" << endl;
    cout << "Please let us know how we can help you today?"
        << endl;

    do
    {
        showMenu();

        choice = getValidInput("Please enter your choice: ", 1, 3);

        switch (choice)
        {
        case 1:
            planNewTrip();
            break;

        case 2:

            displayDestinations();
            break;

        case 3:
            cout << "Thank you for using our Smart Travel Planner!"
                << endl;
            break;
        }

    } while (choice != 3);

    return 0;
}


// FUNCTION 1: Display Main Menu
void showMenu()
{
    cout << endl;
    cout << "------------------------------------------------------------"
        << endl;
    cout << "--------------------SMART TRAVEL PLANNER--------------------"
        << endl;
    cout << "------------------------------------------------------------"
        << endl;

    cout << "1. Plan yourself a New Trip." << endl;
    cout << "2. View Available Destinations." << endl;
    cout << "3. EXIT." << endl;
    cout << endl;
}


// FUNCTION 2: Display Available Destinations
void displayDestinations()
{
    cout << endl;
    cout << "----------------AVAILABLE DESTINATIONS----------------"
        << endl;

    cout << "1. Murree" << endl;
    cout << "   Accommodation: PKR 9000 per room per night" << endl;
    cout << "   Transport: PKR 4000 per person" << endl;
    cout << "   Food: PKR 3000 per person per day" << endl;

    cout << endl;

    cout << "2. Hunza" << endl;
    cout << "   Accommodation: PKR 12000 per room per night" << endl;
    cout << "   Transport: PKR 15000 per person" << endl;
    cout << "   Food: PKR 3000 per person per day" << endl;

    cout << endl;

    cout << "3. Swat" << endl;
    cout << "   Accommodation: PKR 8000 per room per night" << endl;
    cout << "   Transport: PKR 6000 per person" << endl;
    cout << "   Food: PKR 2000 per person per day" << endl;

    cout << endl;

    cout << "4. Naran" << endl;
    cout << "   Accommodation: PKR 10000 per room per night" << endl;
    cout << "   Transport: PKR 8000 per person" << endl;
    cout << "   Food: PKR 2500 per person per day" << endl;

    cout << "-------------------------------------------------------"
        << endl;
}


// FUNCTION 3: Validate Input Within a Given Range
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


// FUNCTION 5: Destination Data Lookup
void getDestinationData(int destination, string& name,
    int& accommodationRate,
    int& transportRate,
    int& foodRate)
{
    switch (destination)
    {
    case 1:
        name = "Murree";
        accommodationRate = 9000;
        transportRate = 4000;
        foodRate = 3000;
        break;

    case 2:
        name = "Hunza";
        accommodationRate = 12000;
        transportRate = 15000;
        foodRate = 3000;
        break;

    case 3:
        name = "Swat";
        accommodationRate = 8000;
        transportRate = 6000;
        foodRate = 2000;
        break;

    case 4:
        name = "Naran";
        accommodationRate = 10000;
        transportRate = 8000;
        foodRate = 2500;
        break;
    }
}


// FUNCTION 6: Select Activities
void selectActivities(int travellers,
    bool& sightseeing,
    bool& hiking,
    bool& boating,
    bool& museum,
    bool& adventure)
{
    int activityChoice;

    // Reset all activities for a new trip
    sightseeing = false;
    hiking = false;
    boating = false;
    museum = false;
    adventure = false;

    do
    {
        cout << endl;
        cout << "---------------AVAILABLE ACTIVITIES---------------"
            << endl;

        cout << "1. Sightseeing (PKR 600 per person)" << endl;
        cout << "2. Hiking (PKR 1200 per person)" << endl;
        cout << "3. Boating (PKR 1100 per person)" << endl;
        cout << "4. Museum (PKR 350 per person)" << endl;
        cout << "5. Adventure (PKR 1800 per person)" << endl;
        cout << "0. Finish Activity Selection" << endl;

        activityChoice = getValidInput("Enter activity choice (0 - 5): ", 0, MAX_ACTIVITY);

        switch (activityChoice)
        {
        case 1:
            if (sightseeing == true)
            {
                cout << "Sightseeing is already added!"
                    << endl;
            }
            else
            {
                sightseeing = true;
                cout << "Sightseeing added successfully!"
                    << endl;
            }
            break;

        case 2:
            if (hiking == true)
            {
                cout << "Hiking is already added!" << endl;
            }
            else
            {
                hiking = true;
                cout << "Hiking added successfully!" << endl;
            }
            break;

        case 3:
            if (boating == true)
            {
                cout << "Boating is already added!" << endl;
            }
            else
            {
                boating = true;
                cout << "Boating added successfully!" << endl;
            }
            break;

        case 4:
            if (museum == true)
            {
                cout << "Museum is already added!" << endl;
            }
            else
            {
                museum = true;
                cout << "Museum added successfully!" << endl;
            }
            break;

        case 5:
            if (adventure == true)
            {
                cout << "Adventure is already added!" << endl;
            }
            else
            {
                adventure = true;
                cout << "Adventure added successfully!" << endl;
            }
            break;

        case 0:
            cout << "Activity selection completed!" << endl;
            break;
        }

    } while (activityChoice != 0);
}


// FUNCTION 7: Calculate Accommodation Cost
int calculateAccommodation(int rooms, int nights,
    int accommodationRate)
{
    return rooms * nights * accommodationRate;
}


// FUNCTION 8: Calculate Transport Cost
int calculateTransport(int travellers, int transportRate)
{
    return travellers * transportRate;
}


// FUNCTION 9: Calculate Food Cost
int calculateFood(int travellers, int days, int foodRate)
{
    return travellers * days * foodRate;
}


// FUNCTION 10: Calculate Activities Cost
int calculateActivities(int travellers,
    bool sightseeing,
    bool hiking,
    bool boating,
    bool museum,
    bool adventure)
{
    int activityPrice = 0;

    if (sightseeing == true)
    {
        activityPrice = activityPrice + 600;
    }

    if (hiking == true)
    {
        activityPrice = activityPrice + 1200;
    }

    if (boating == true)
    {
        activityPrice = activityPrice + 1100;
    }

    if (museum == true)
    {
        activityPrice = activityPrice + 350;
    }

    if (adventure == true)
    {
        activityPrice = activityPrice + 1800;
    }

    return travellers * activityPrice;
}


// FUNCTION 11: Calculate Total Cost
int calculateTotal(int accommodation, int transport,
    int food, int activities)
{
    return accommodation + transport + food + activities;
}


// FUNCTION 12: Check Budget Status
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


// FUNCTION 13: Display Trip Summary
void displayTripSummary(string destinationName,
    int travellers, int days,
    bool sightseeing, bool hiking,
    bool boating, bool museum, bool adventure,
    int accommodation, int transport,
    int food, int activities,
    int total, int budget)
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

    if (sightseeing)
    {
        cout << "Sightseeing" << endl;
        noActivities = false;
    }

    if (hiking)
    {
        cout << "Hiking" << endl;
        noActivities = false;
    }

    if (boating)
    {
        cout << "Boating" << endl;
        noActivities = false;
    }

    if (museum)
    {
        cout << "Museum" << endl;
        noActivities = false;
    }

    if (adventure)
    {
        cout << "Adventure" << endl;
        noActivities = false;
    }

    if (noActivities)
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


// FUNCTION 14: Plan New Trip
void planNewTrip()
{
    int destination;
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

    bool sightseeing = false;
    bool hiking = false;
    bool boating = false;
    bool museum = false;
    bool adventure = false;

    // Step 1: Select Destination
    displayDestinations();

    destination = getValidInput(
        "Please select your destination (1 - 4): ",
        MIN_DESTINATION, MAX_DESTINATION);

    // Step 2: Enter Number of Travellers
    travellers = getValidInput(
        "Enter number of travellers (1 - 10): ",
        1, MAX_TRAVELLERS);

    // Step 3: Enter Trip Duration
    days = getValidInput(
        "Enter trip duration in days (1 - 30): ",
        1, MAX_DAYS);

    // Calculate Nights
    nights = days - 1;

    // Calculate Rooms (round up)
    rooms = travellers / 2;

    if (travellers % 2 != 0)
    {
        rooms = rooms + 1;
    }

    // Step 4: Select Activities
    selectActivities(travellers, sightseeing, hiking,
        boating, museum, adventure);

    // Step 5: Enter Budget
    budget = getBudget();

    // Step 6: Get Destination Rates
    getDestinationData(destination, destinationName,
        accommodationRate, transportRate,
        foodRate);

    // Step 7: Calculate Individual Costs
    accommodation = calculateAccommodation(
        rooms, nights, accommodationRate);

    transport = calculateTransport(
        travellers, transportRate);

    food = calculateFood(
        travellers, days, foodRate);

    activities = calculateActivities(
        travellers, sightseeing, hiking,
        boating, museum, adventure);

    // Step 8: Calculate Total
    total = calculateTotal(
        accommodation, transport, food, activities);

    cout << endl;
    cout << "Your trip has been successfully planned!"
        << endl;

    // Step 9: Display Trip Summary
    displayTripSummary(destinationName, travellers, days, sightseeing, hiking, boating, museum, adventure, accommodation, transport, food, activities,
        total, budget);
}