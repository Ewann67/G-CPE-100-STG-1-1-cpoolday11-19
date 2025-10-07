/*
** EPITECH PROJECT, 2025
** day11
** File description:
** day11
*/

#include <stdlib.h>
#include "include/mylist.h"
#include "include/my.h"

int my_put_in_list(linked_list_t **list, void *data)
{
    linked_list_t *element;

    element = malloc(sizeof(linked_list_t));
    element->data = (char *)data;
    element->next = *list;
    *list = element;
    return 0;
}

void my_show_list(linked_list_t *list)
{
    linked_list_t *tmp = list;

    while (tmp != NULL){
        my_putstr(tmp->data);
        my_putstr("\n");
        tmp = tmp->next;
    }
}

linked_list_t *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *current = NULL;

    if (av == NULL){
        return NULL;
    }
    for (int i = 0; i < ac; i++){
        my_put_in_list(&current, av[i]);
    }
    my_show_list(current);
    return NULL;
}
