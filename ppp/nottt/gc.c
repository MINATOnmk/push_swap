/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gc.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 23:00:03 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/15 23:00:19 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

typedef struct s_memory
{
    void            *ptr;
    struct s_memory *next;
} t_allc;


t_allc *last_node(t_allc *ptr)
{
    if (!ptr)
        return NULL;
    while (ptr && ptr->next)
        ptr = ptr->next;
    return (ptr);
}

t_allc *add_node(void)
{
    t_allc *new;
    new = malloc(sizeof(t_allc));
    if (!new)
        exit(1);
    new->next = NULL;
    new->ptr = NULL;
    return (new);
}

void lst_add_back(t_allc **gb, t_allc *new)
{
    t_allc *last;
    
    if (!gb || !new)
        return;
        
    if (*gb == NULL)
    {
        *gb = new;
        new->next = NULL;
        return;
    }
    
    last = last_node(*gb);
    if (last)
    {
        last->next = new;
        new->next = NULL;
    }
}

void *gc_malloc(size_t size)
{
    static t_allc *head = NULL;

    t_allc *new = add_node();
   
    new->ptr = malloc(size);;
       if (! new->ptr)
        exit(1);
   
    lst_add_back(&head, new);

    return new->ptr;
}