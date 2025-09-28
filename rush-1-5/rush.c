/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
#include <stdbool.h>
void my_putchar(char c);
int main(void);

int moins(int x, int y)
{
    int relou(int x, int y);
    int clc(int x, int y);
    if (x > 1) {
        relou(x, y);
    } else if (x == 1) {
        clc(x, y);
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
    int tempo = 1;

    if (y == 1 || x == 1)
        my_putchar('B');
    if (y > 1 && x > 1)
        my_putchar('A');
    if (x > 1) {
        moins(x, y);
        if (y == 1 || x == 1)
            my_putchar('B');
        if (y > 1 && x > 1 || tempo == 1)
            my_putchar('C');
            tempo = 0;
        if (y > 1 || x > 1 || tempo == 3)
            my_putchar('A');
    }
    my_putchar('\n');
    for (int m = 0; m < y - 2; m++) {
        my_putchar('B');
        if (x > 1) {
            space(x);
            my_putchar('B');
        }
        my_putchar('\n');
    }
}

void zero(int x, int y)
{
    if (y > 1) {
        if (x > 1)
            my_putchar('C');
        if (x == 1 && y > 1)
            my_putchar('B');
    }
    if (x > 1 && y > 1) {
        moins(x, y);
        my_putchar('C');
    }
    my_putchar('\n');
}

void rush(int x, int y)
{
    char *err = "Invalid size\n";

    if (x <= 0 || y <= 0){
        write(2, err, 13);
        return;
    }
    temp(x, y);
    zero(x, y);
}
