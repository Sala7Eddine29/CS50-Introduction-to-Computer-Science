#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long card;

    do
    {
        card = get_long("Number: ");
    }
    while (card < 0);

    int lenght;
    long tempCard = card;

    do
    {
        lenght++;
        tempCard /=10; // 2312412412412412/10... 104/10 = 10.4.... 10, 104 % 10
    }
    while (card > 0);

    if (lenght != 13 && lenght != 15 && length !=16)
    {
        printf("INVALID\n");
        return 0;
    }

    int sum1 = 0, sum2 = 0, total = 0;
    long mod1, mod2, d1, d2;
    tempCard = card;
}
