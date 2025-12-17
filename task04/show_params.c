/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd03-11
** File description:
** show_params
*/

#include <unistd.h>
#include "../includes/phoenix.h"

int my_strlen1(char const *str)
{
    int len = 0;

    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main(int argc, char **argv)
{
    for (int i = 0; i != argc; i++){
        write(1, argv[i], my_strlen1(argv[i]));
        my_putchar('\n');
    }
}
