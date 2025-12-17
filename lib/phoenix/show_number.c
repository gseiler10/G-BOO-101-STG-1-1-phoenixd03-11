/*
** EPITECH PROJECT, 2025
** nbr
** File description:
** nbr
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

int show_number(int nb)
{
    if (nb == -2147483647){
        my_putchar('-');
        my_putchar('2');
        nb = 147483647;
    }
    if (nb < 0) {
        my_putchar('-');
        nb = -nb;
    }
    if (nb >= 10) {
        show_number(nb / 10);
    }
    my_putchar((nb % 10) + '0');
    return 0;
}
