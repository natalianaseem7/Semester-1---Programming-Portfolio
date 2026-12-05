
#include <iostream>
using namespace std;

int main()
{
    // TASK 1

    int n;

    cout << "Enter rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
        {
            cout << " ";
        }

        for (int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "*";
        }

        cout << endl;
    }




    // TASK 2

    int N, num, divisor, isPrime;

    cout << "Enter N: ";
    cin >> N;

    num = 2;

    cout << "Prime numbers: ";

    while (num <= N)
    {
        isPrime = 1;
        divisor = 2;

        while (divisor <= num / 2)
        {
            if (num % divisor == 0)
            {
                isPrime = 0;
            }

            divisor++;
        }

        if (isPrime == 1)
        {
            cout << num << " ";
        }

        num++;
    }








    // TASK 3

    int n, marks, total;
    double average;
    char choice;

    do
    {
        do
        {
            cout << "Enter number of subjects (1-8): ";
            cin >> n;

        } while (n < 1 || n > 8);

        total = 0;

        for (int i = 1; i <= n; i++)
        {
            do
            {
                cout << "Marks of subject " << i << " (0-100): ";
                cin >> marks;

            } while (marks < 0 || marks > 100);

            total = total + marks;
        }

        average = (double)total / n;

        cout << "Total = " << total << endl;
        cout << "Average = " << average << endl;

        if (average >= 80)
        {
            cout << "Grade: A" << endl;
        }
        else if (average >= 60)
        {
            cout << "Grade: B" << endl;
        }
        else if (average >= 40)
        {
            cout << "Grade: C" << endl;
        }
        else
        {
            cout << "Grade: F" << endl;
        }

        cout << "Check another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program ended";










    int n;

    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }

        cout << endl;
    }










    // TASK 5

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            cout << i * j << "\t";
        }

        cout << endl;
    }










    // TASK 6

    int n;

    cout << "Enter square size: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == 1 || i == n || j == 1 || j == n)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }











    // TASK 7

    int N, i, j, factorial;

    cout << "Enter N: ";
    cin >> N;

    for (i = 1; i <= N; i++)
    {
        factorial = 1;
        j = 1;

        while (j <= i)
        {
            factorial = factorial * j;
            j++;
        }

        cout << i << "! = " << factorial << endl;
    }










    // TASK 8

    int num, original, reverse, digit;

    for (num = 100; num <= 200; num++)
    {
        original = num;
        reverse = 0;

        while (original > 0)
        {
            digit = original % 10;
            reverse = reverse * 10 + digit;
            original = original / 10;
        }

        if (num == reverse)
        {
            cout << num << " ";
        }
    }










    // TASK 9

    int num, original, digit, sum;

    for (num = 1; num <= 999; num++)
    {
        original = num;
        sum = 0;

        while (original > 0)
        {
            digit = original % 10;
            sum = sum + (digit * digit * digit);
            original = original / 10;
        }

        if (sum == num)
        {
            cout << num << " ";
        }
    }








    // TASK 10

    int n, i, j, innerSum, total;

    cout << "Enter n: ";
    cin >> n;

    i = 1;
    total = 0;

    while (i <= n)
    {
        innerSum = 0;
        j = 1;

        while (j <= i)
        {
            innerSum = innerSum + j;
            j++;
        }

        total = total + innerSum;

        i++;
    }

    cout << "Sum = " << total;











    int n, count = 1;

    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << count << " ";
            count++;
        }

        cout << endl;
    }











    int height, middle;

    cout << "Enter an odd height: ";
    cin >> height;

    while (height <= 0 || height % 2 == 0)
    {
        cout << "Please enter a positive odd number: ";
        cin >> height;
    }

    middle = (height + 1) / 2;

    // Upper half

    for (int i = 1; i <= middle; i++)
    {
        for (int s = 1; s <= middle - i; s++)
        {
            cout << " ";
        }

        for (int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    // Lower half

    for (int i = middle - 1; i >= 1; i--)
    {
        for (int s = 1; s <= middle - i; s++)
        {
            cout << " ";
        }

        for (int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "*";
        }

        cout << endl;
    }












    // TASK 13

    int choice, number, i, factorial, divisor, isPrime;

    do
    {
        cout << endl;
        cout << "1. Multiplication Table" << endl;
        cout << "2. Factorial" << endl;
        cout << "3. Check Prime Number" << endl;
        cout << "4. Exit" << endl;

        do
        {
            cout << "Enter your choice: ";
            cin >> choice;

        } while (choice < 1 || choice > 4);

        if (choice == 1)
        {
            cout << "Enter a number: ";
            cin >> number;

            for (i = 1; i <= 10; i++)
            {
                cout << number << " x " << i << " = " << number * i << endl;
            }
        }
        else if (choice == 2)
        {
            cout << "Enter a number: ";
            cin >> number;

            factorial = 1;
            i = 1;

            while (i <= number)
            {
                factorial = factorial * i;
                i++;
            }

            cout << "Factorial = " << factorial << endl;
        }
        else if (choice == 3)
        {
            cout << "Enter a number: ";
            cin >> number;

            isPrime = 1;
            divisor = 2;

            while (divisor <= number / 2)
            {
                if (number % divisor == 0)
                {
                    isPrime = 0;
                }

                divisor++;
            }

            if (number < 2)
            {
                isPrime = 0;
            }

            if (isPrime == 1)
            {
                cout << "Prime number" << endl;
            }
            else
            {
                cout << "Not a prime number" << endl;
            }
        }

    } while (choice != 4);

    cout << "Program ended";


    return 0;
}
