/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd03-11
** File description:
** my_putchar
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
