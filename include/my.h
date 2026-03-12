/*
** EPITECH PROJECT, 2026
** my.h
** File description:
** Include files for all the functions used
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
int my_putchar(char c);
int my_putstr(char const *str);
int print_args(int argc, char *argv[]);
int print_separator(int argc, char *argv[], int i);
#endif /* MY */
