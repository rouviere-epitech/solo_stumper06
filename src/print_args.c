/*
** EPITECH PROJECT, 2026
** print_args
** File description:
** print all the args separated by separator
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
