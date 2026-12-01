/*
** EPITECH PROJECT, 2025
** Task 6
** File description:
** Printing two pair of digits (till maximum).
** Task 6 of day 3
*/

void print_pair(int a, int b)
{
    my_putchar('0' + (a / 10));
    my_putchar('0' + (a % 10));
    my_putchar(' ');
    my_putchar('0' + (b / 10));
    my_putchar('0' + (b % 10));
    if (!(a == 98 && b == 99)) {
        my_putchar(',');
        my_putchar(' ');
    }
}

int my_print_comb2(void)
{
    for (int a = 0; a <= 98; a++) {
        for (int b = a + 1; b <= 99; b++) {
            print_pair(a, b);
        }
    }
    return 0;
}
