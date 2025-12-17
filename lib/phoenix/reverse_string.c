/*
** EPITECH PROJECT, 2025
** G-BOO-101-STG-1-1-phoenixd01-7
** File description:
** reverse_string
*/

int my_strlen(char const *str)
{
    int len = 0;

    while (str[len] != '\0') {
        len++;
    }
    return len;
}

char *reverse_string(char *str)
{
    int len = my_strlen(str) - 1;
    int start = 0;
    char temp;

    while (start < len){
        temp = str[len];
        str[len] = str[start];
        str[start] = temp;
        start++;
        len--;
    }
    return str;
}
