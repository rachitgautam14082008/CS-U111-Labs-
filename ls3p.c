#include <stdio.h>

int main(void)
{
    int a, b, c;
    printf("enter the date to which you want to time travel (day,month,year): ");
    scanf("%d,%d,%d", &a, &b, &c);

    if (c % 400 == 0 || (c % 4 == 0 && c % 100 != 0))
    {
        // leap year
        if (b == 2)
        {
            if (a < 29 && a > 0)
                a++;
            else if (a == 29)
            {
                a = 1;
                b = 3;
            }
        }
        else if (b == 1 || b == 3 || b == 5 || b == 7 || b == 8 || b == 10)
        {
            if (a < 31 && a > 0)
                a++;
            else if (a == 31)
            {
                a = 1;
                b++;
            }
        }
        else if (b == 4 || b == 6 || b == 9 || b == 11)
        {
            if (a < 30 && a > 0)
                a++;
            else if (a == 30)
            {
                a = 1;
                b++;
            }
        }
        else if (b == 12)
        {
            if (a > 0 && a < 31)
                a++;
            else if (a == 31)
            {
                a = 1;
                b = 1;
                c++;
            }
        }
    }
    else
    {
        // non-leap year: same chain, but February has 28 days
        if (b == 2)
        {
            if (a < 28 && a > 0)
                a++;
            else if (a == 28)
            {
                a = 1;
                b = 3;
            }
        }
        else if (b == 1 || b == 3 || b == 5 || b == 7 || b == 8 || b == 10)
        {
            if (a < 31 && a > 0)
                a++;
            else if (a == 31)
            {
                a = 1;
                b++;
            }
        }
        else if (b == 4 || b == 6 || b == 9 || b == 11)
        {
            if (a < 30 && a > 0)
                a++;
            else if (a == 30)
            {
                a = 1;
                b++;
            }
        }
        else if (b == 12)
        {
            if (a > 0 && a < 31)
                a++;
            else if (a == 31)
            {
                a = 1;
                b = 1;
                c++;
            }
        }
    }

    printf("the next day is: %d,%d,%d\n", a, b, c);
    return 0;
}