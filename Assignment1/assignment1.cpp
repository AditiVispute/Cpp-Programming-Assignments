#include <cstdio>

bool isEven(int num)
{
    if(num % 2 == 0)
        return 1;
    else
        return 0;
}

int isPrime(int num)
{
    if(num < 2)
        return 0;

    for(int i = 2; i <= num / 2; i ++) 
    {
        if(num % i == 0)
            return 0;
    }
    return 1;
}

int countPrime(int start, int end)
{
    int count = 0;

    for(int i = start; i <= end; i++)
    {
        if (isPrime(i))
        {
            count++;
        }
    }
    return count;

}

int reverseNumber(int num)
{
    int reverse = 0;

    while (num != 0)
    {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;

    }
    return reverse;

}

int countDigits(int num)
{
    if (num == 0)
    return 1;

    int count = 0;

    while (num != 0)
    { 
        count++;
        num = num / 10;
    }
    return count;
}

bool isPalindrome(int num)
{
    if(num == reverseNumber(num))
        return 1;
    else
        return 0;
}

bool isArmstrong(int num)
{
    if(num < 0)
        return 0;
    
    int original = num;
    int digits = countDigits(num);
    int sum = 0;

    while (num !=  0)
    {
        int digit = num % 10;
        int power = 1;

        for(int i = 1; i <= digits; i++ )
        {
            power = power * digit;
        }
        sum = sum + power;
        num = num /10;
    }
    
    if(sum == original)
        return 1;
    else 
        return 0;
}
