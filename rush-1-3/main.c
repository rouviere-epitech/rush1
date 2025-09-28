/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
int main(void)
{
    void my_putchar(char c);
    int rush(int x, int y);
    rush(5, 3);
    my_putchar('\n');
    rush(5, 1);
    my_putchar('\n');
    rush(1, 1);
    my_putchar('\n');
    rush(1, 5);
    my_putchar('\n');
    rush(4, 4);
    my_putchar('\n');
    return rush(0, 3);
}
