/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int print_args(int argc, char *argv[])
{
    if (!argv)
        return 84;
    for (int i = 1; argv[i + 2]; i++) {
        if (my_putstr(argv[i]))
            return 84;
        if (print_separator(argc, argv, i))
            return 84;
    }
    if (write(1, "\n", 1) < 0)
        return 84;
    return 0;
}
