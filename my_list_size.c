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

int my_put_in_list1(linked_list_t **list, void *data)
{
    linked_list_t *element;

    element = malloc(sizeof(linked_list_t));
    element->data = (char *)data;
    element->next = *list;
    *list = element;
    return 0;
}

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

linked_list_t *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *current = NULL;

    if (av == NULL){
        return NULL;
    }
    for (int i = 0; i < ac; i++){
        my_put_in_list1(&current, av[i]);
    }
    my_list_size(current);
    return NULL;
}
