/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int print_separator(int argc, char *argv[], int i)
{
    if (!argv)
        return 84;
    if (!argv[i + 3])
        return 0;
    if (i < argc - 4) {
        if (my_putstr(argv[argc - 2]))
            return 84;
    } else
        if (my_putstr(argv[argc - 1]))
            return 84;
    return 0;
}
