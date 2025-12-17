/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd02-1
** File description:
** is_prime_number
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

int is_prime_number(int nb)
{
    int i;

    if (nb <= 1)
        return 0;
    for (i = 2; i < nb; i++){
        if (nb % i == 0)
            return 0;
    }
    return 1;
}
