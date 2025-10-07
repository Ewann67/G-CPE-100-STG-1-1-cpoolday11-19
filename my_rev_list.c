/*
** EPITECH PROJECT, 2025
** day11
** File description:
** day11
*/

#include <stdlib.h>
#include "include/mylist.h"
#include "include/my.h"

void my_rev_list(linked_list_t **begin)
{
    linked_list_t *current= *begin;
    linked_list_t *prev = NULL;
    linked_list_t *next;

    while (current != NULL){
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
}
