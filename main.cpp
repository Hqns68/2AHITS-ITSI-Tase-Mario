#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printsecond(char s[]);
void printreverse(char s[]);

int main(void)
{

    char a[] = "Hel";

    printsecond(a);
    printreverse(a);

    return 0;
}

void printsecond(char s[])
{
    int i = 0;

    while (s[i] != '\0')
    {

        if (i % 2 == 0)
        {

            printf("%c", s[i]);
        }
        else
        {
            printf("_");
        }

        i++;
    }
}

void printreverse(char s[], int counter = 0)
{
    int k = 0;
    int kk = 0;

  
    while(s[k]!= '\0')
    {
    counter += 1;

      
        while (s[kk] > -1)
        {

            printf("\n%c", s[kk]);

            kk--;
        }
    
    k++;
    }
}