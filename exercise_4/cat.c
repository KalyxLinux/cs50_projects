#include <stdio.h>

int main(void)
{
    int i = 3;
    while (i >0)
    {
        printf("meow\n");
        i--;
    }
}

//ecercise 2
#include <stdio.h>

int main(void)
{
    int i = 0;
    while (i >3)
    {
        printf("meow\n");
        i++;
    }
}

//exercise
#include <stdio.h>

int main(void)
{
    int i = 1;
    while (i <= 3)
    {
        printf("meow\n");
        i++;
    }
}

//exercise
#include <stdio.h>

int main(void)
{
    for (int i =0; i < 3; i++)
    {
        printf("meow\n");
    }
}

//exercise
#include<stdio.h>
#include<cs50.h>

int main(void)
{
    while(true)
    {
        printf("meow\n")
    }
}

//exercise
#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int n = get_int("What's n? ");

    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}

//exercise
#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int n = get_int("what's n? ");
    if (n < 0)
    {
        n = get_int("what's n? ");
    }
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}

//exercise
#include<cs50.h>
#include<stdio.h>

void meow(void);
{
    printf("meow\n")
}

int main(voidd)
{
    for (int i = 0; i < 3; i++)
    {
        meow();
    }
}

//exercise
#include<cs50.h>
#include<stdio.h>

void meow(void)
{
    // Get a number from user
    int n = get_int("What's n? ");
    meow(n);
}

void meow(int times))
{
    //meow some number of times
    for (int i = 0; i < times; i++)
    {
        printf("meow\n");
    }
}
