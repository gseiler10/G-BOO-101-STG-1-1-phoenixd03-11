/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd02-1
** File description:
** my_strcpy
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;

    for (i = 0; src[i]; i++){
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}
