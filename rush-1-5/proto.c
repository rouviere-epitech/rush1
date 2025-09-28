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

int relou(int x, int y)
{
    for (int i = 0; i < x - 2; i++)
        my_putchar('B');
    return 0;
}

int clc(int x, int y)
{
    for (int i = 0; i < y - 2; i++)
        my_putchar('B');
    return 0;
}

int depasse(int x, int y)
{
    int space(int x, int y);
    my_putchar('\n');
    for (int m = 0; m < y - 2; m++) {
        my_putchar('B');
        if (x > 1) {
            space(x, y);
            my_putchar('B');
        }
        my_putchar('\n');
    }
    return 0;
}
