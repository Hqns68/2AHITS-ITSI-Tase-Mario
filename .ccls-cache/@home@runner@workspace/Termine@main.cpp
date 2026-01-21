#include <stdio.h>

int blicky(char director, int clickyWithBlicky, int diablo);

int const MaxDial = 100;
int const LowestDial = 0;
int main(void)
{

    char direction;
    int clicks;
    ;
    int dial = 50;
    int password = 0;

    while (1)
    {
        scanf("%c%*s%d", &direction, &clicks);

        if (direction == 'R')
        {
            blicky(dial, clicks, dial);
        }
        if (direction == 'L')
        {
            blicky(dial, -clicks, dial);
        }

        if (dial == 0)
        {
            password += 1;
        }
    }
    return 0;
}

int blicky(char director, int clickyWithBlicky, int diablo)
{

    if (director == 'R' && diablo < MaxDial && diablo > LowestDial)
    {
        diablo += clickyWithBlicky;

        if (director == 'R' && diablo == 99)
        {
            diablo = LowestDial;
        }
    }

    if (director == 'L' && diablo < MaxDial && diablo > LowestDial)
    {

        diablo = clickyWithBlicky;

        if (director == 'L' && diablo == 0)
        {

          diablo = MaxDial;
        }
    }

    return diablo;
}