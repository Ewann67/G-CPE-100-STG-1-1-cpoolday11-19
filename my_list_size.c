/*
** EPITECH PROJECT, 2025
** day11
** File description:
** day11
*/

#include <stdlib.h>
#include <stdio.h>
#include "include/mylist.h"
#include "include/my.h"

int my_list_size(linked_list_t const *begin)
{
    linked_list_t const *current;
    int cmpt = 0;

    current = begin;
    while (current != NULL){
        cmpt++;
        current = current->next;
    }
    my_put_nbr(cmpt);
    return 0;
}
