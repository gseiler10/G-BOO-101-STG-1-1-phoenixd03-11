/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdbool.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <string.h>
    #include <time.h>
    #include <grp.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <stdarg.h>

void my_putchar(char c);
int show_number(int nb);
int show_string(char const *str);
char *reverse_string(char *str);
int to_number(char const *str);
int is_prime_number(int nb);
char *my_strcpy(char *dest, char const *src);
int my_strncmp(char const *s1, char const *s2, int n) ;
char *my_strstr(char *str, char const *to_find);
char *concat_strings(char *dest, char const *src);

#endif
