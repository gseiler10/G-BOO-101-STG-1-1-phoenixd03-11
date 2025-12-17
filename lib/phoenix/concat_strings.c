/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd03-11
** File description:
** concat_strings
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

char *concat_strings(char *dest, char const *src)
{
    char *start;
    start = dest;
    while (*dest != '\0') {
        dest++;
    }
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return start;
}
