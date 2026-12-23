#include <iostream>
using namespace std;

extern "C" long factorial(long n);
extern "C" long fibonacci(long n);
extern "C" long sum_of_digits(long n);
extern "C" long reverse_number(long n);
extern "C" int is_palindrome(long n);
extern "C" int is_prime(long n);
extern "C" int is_armstrong(long n);

int main()
{
    int choice;
    long n;

    do
    {
        cout << endl;
        cout << "===== MENU =====" << endl;
        cout << "1. Factorial" << endl;
        cout << "2. Fibonacci" << endl;
        cout << "3. Sum of Digits" << endl;
        cout << "4. Reverse Number" << endl;
        cout << "5. Check Palindrome" << endl;
        cout << "6. Check Prime" << endl;
        cout << "7. Check Armstrong Number" << endl;
        cout << "0. Exit" << endl;
        cout << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter a number (0 to 20): ";
            cin >> n;
            if (n < 0 || n > 20)
                cout << "Number out of range" << endl;
            else
                cout << "Factorial = " << factorial(n) << endl;
            break;

        case 2:
            cout << "Enter term number (0 to 90): ";
            cin >> n;
            if (n < 0 || n > 90)
                cout << "Number out of range" << endl;
            else
                cout << "Fibonacci = " << fibonacci(n) << endl;
            break;

        case 3:
            cout << "Enter a number: ";
            cin >> n;
            cout << "Sum of digits = " << sum_of_digits(n) << endl;
            break;

        case 4:
            cout << "Enter a number: ";
            cin >> n;
            cout << "Reverse = " << reverse_number(n) << endl;
            break;

        case 5:
            cout << "Enter a number: ";
            cin >> n;
            if (is_palindrome(n) == 1)
                cout << n << " is a palindrome" << endl;
            else
                cout << n << " is not a palindrome" << endl;
            break;

        case 6:
            cout << "Enter a number: ";
            cin >> n;
            if (is_prime(n) == 1)
                cout << n << " is a prime number" << endl;
            else
                cout << n << " is not a prime number" << endl;
            break;

        case 7:
            cout << "Enter a number: ";
            cin >> n;
            if (is_armstrong(n) == 1)
                cout << n << " is an Armstrong number" << endl;
            else
                cout << n << " is not an Armstrong number" << endl;
            break;

        case 0:
            cout << "Program ended." << endl;
            break;

        default:
            cout << "Invalid choice, try again." << endl;
        }

    } while (choice != 0);

    return 0;
}



