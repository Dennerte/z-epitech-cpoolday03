/*
** EPITECH PROJECT, 2025
** Task5
** File description:
** Task 5 of day 3.
*/

#include <unistd.h>

void adding_comma(int i)
{
    if (i < 789) {
        write(1, ", ", 2);
    }
}

int my_print_comb(void)
{
    int i;
    int num1;
    int num2;
    int num3;

    for (i = 0; i < 1000; i++) {
        num1 = i / 100;
        num2 = (i / 10) % 10;
        num3 = i % 10;
        if (num1 < num2 && num2 < num3) {
            my_putchar('0' + num1);
            my_putchar('0' + num2);
            my_putchar('0' + num3);
            adding_comma(i);
        }
    }
    return 0;
}
