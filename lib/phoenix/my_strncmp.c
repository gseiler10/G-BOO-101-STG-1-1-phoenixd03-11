/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd02-1
** File description:
** my_strncmp
*/

#include <unistd.h>
#include "../../includes/phoenix.h"
#include <stdio.h>

int my_strncmp(const char *s1, const char *s2, int n)
{
    int i = 0;

    if (n <= 0)
        return 0;
    while (i < n && s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i])
            return (s1[i] - s2[i]);
        i++;
    }
    if (i == n)
        return 0;
    return (s1[i] - s2[i]);
}
