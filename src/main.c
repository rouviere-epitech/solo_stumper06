/*
** EPITECH PROJECT, 2026
** main
** File description:
** main function of arg_joiner
*/
#include "my.h"

int main(int argc, char *argv[])
{
    if (argc < 3 || !argv){
        return 84;
    }
    if (argc == 3) {
        if (write(1, "\n", 1) < 0)
            return 84;
        return 0;
    }
    if (print_args(argc, argv))
        return 84;
    return 0;
}
