/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
void my_putchar(char c);
int main(void);
int verif(int x, int y)
{
    if (x >= 0 && y >= 0)
        return 1;
    return 0;
}

int moins(int x, int y)
{
    if (x > 1) {
        for (int i = 0; i < x - 2; i++) {
            my_putchar('-');
        }
    } 
    else if (x == 1) {
        for (int i = 0; i < y - 2; i++)
            my_putchar('-');
    }
    return 0;
}

int space(int x)
{
    for (int i = 0; i < x - 2; i++)
        my_putchar(' ');
    return 0;
}

void temp(int x, int y)
{
    my_putchar('o');
    if (x > 1) {
        moins(x, y);
        my_putchar('o');
    }
        my_putchar('\n');
    for (int m = 0; m < y - 2; m++) {
        my_putchar('|');
        if (x > 1) {
            space(x);
            my_putchar('|');
        }
        my_putchar('\n');
    }
}

void zero(int x, int y)
{
    if (y > 1)
        my_putchar('o');
    if (x > 1 && y > 1) {
        moins(x, y);
        my_putchar('o');
    }
        my_putchar('\n');
}

void rush(int x, int y)
{
    char *err = "Invalide size\n";
    if (verif(x, y) == 0){
        write(2, err, 15);
        return;
    }
    temp(x, y);
    zero(x, y);
}
