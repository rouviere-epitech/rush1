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
        my_putchar('*');
    return 0;
}

int clc(int x, int y)
{
    for (int i = 0; i < y - 2; i++)
        my_putchar('-');
    return 0;
}
