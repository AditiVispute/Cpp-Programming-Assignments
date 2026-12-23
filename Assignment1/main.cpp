#include <cstdio>

bool isEven(int num);
bool isPrime(int num);
int countPrime(int start, int end);
int reverseNumber(int num);
int countDigits(int num);
bool isPalindrome(int num);
bool isArmstrong(int num);

int main()
{
    int choice;

    do
    {
        printf("\n===========NUMBER OPERATIONS=============\n");
        printf("1.Check Even / Odd\n");
        printf("2.Check Prime\n");
        printf("3.Count Primes in a Range\n");
        printf("4.Reverse a Number\n");
        printf("5.Count Digits\n");
        printf("6.Check Palindrome\n");
        printf("7.Check Armstrong Number\n");
        printf("0.Exit\n");

        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);

                if(isEven(num))
                    printf("%d  is Even Number\n", num);
                else
                    printf("%d is Odd Number\n",num);

                break;
            }

            case 2:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);

                if(isPrime(num))
                    printf("%d is Prime Number\n", num);
                else
                    printf("%d is Not Prime Number\n",num);

                break;
            }

            case 3:
            {
                int start, end;
            
                printf("Enter start:");
                scanf("%d",&start);

                printf("Enter end:");
                scanf("%d",&end);

                printf("Total Prime numbers = %d\n",countPrime(start,end));

                break;
            }
            case 4:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);

                printf("Reverse = %d\n",reverseNumber(num));

                break;

            }

            case 5:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);

                printf("Number of digits=%d\n",countDigits(num));
            
                break;
            }
            case 6:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);
                if(isPalindrome(num))
                    printf("%d is Palindrome\n",num);
                else
                    printf("%d is Not Palindrome\n",num);

                break;
            }

            case 7:
            {
                int num;

                printf("Enter number:");
                scanf("%d",&num);
                if(isArmstrong(num))
                    printf("%d is Armstrong Number\n",num);
                else
                    printf("%d is Not Armstrong NUmber\n",num);

                break;
            }

            case 0:
                printf("Program terminated.\n);");
        
                break;

            default:
                printf("Invalid choice!\n");
        }
    }while (choice != 0);

    return 0;
}

