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
}
