/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   garbege_collec.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 21:05:34 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/16 22:15:14 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_allc *last_node(t_allc *ptr)
{
	if (!ptr)
		return NULL;
	while (ptr->next && ptr)
		ptr=ptr->next;
	return(ptr);
}
t_allc *add_nude(void)
{
	t_allc *new;
	new = malloc(sizeof(t_allc));
	if (!new)
		exit(1);
	new->next=NULL;
	new->ptr=NULL;
	return(new);
}
void lst_add_back(t_allc **gb,t_allc *new)
{	
	if (gb==NULL || !new)
		return;
	if (*gb == NULL)
		(*gb)->next=NULL;
	else
		last_node(*gb)->next=new;
	(*gb)->next=NULL;
}

void *gc_malloc(size_t size)
{
	static t_allc *head=NULL;
	t_allc *new=add_nude();
	new->ptr=malloc(size);
	if (!new->ptr)
		exit (1);
	lst_add_back(&head,new);
	return(new->ptr);
}
void gg()
{
	system("leaks a.out");
}
int main ()
{
	atexit(gg);
	char *ptr =gc_malloc(1045);
	char *p =gc_malloc(55);
	printf("%p", ptr);
}
