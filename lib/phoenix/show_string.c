/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd01-7
** File description:
** show_string.c
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

int show_string(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        my_putchar(str[i]);
        i++;
    }
    return 0;
}
