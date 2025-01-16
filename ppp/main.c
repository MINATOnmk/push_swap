/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 23:00:26 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/16 23:39:35 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <ctype.h>

int main(int argc,char **argv)
{
	t_stack *a;
	t_stack *b;

	init_stacks(a,argv);
	
}
init_stacks_A(t_stack **head_a,char **argv,int ac)
{
	int *sorted_arr;
	int *stcks_pos;
	int i;
	while(i < ac)
	{
		t_stack *new;
		new=add_stack_n();
		dbl_lst_add_back(head_a,new);
	
		i++;
	}
	
}


t_stack *add_stack_n(void)
{
	t_stack *new=malloc(sizeof(t_stack));	
	if (!new)
		exit(1);
	new->next=NULL;
	new->prev=NULL;
	new->sort_pos=-1;
	new->stack_pos=-1;
	return	(new);
}

void dbl_lst_add_back(t_stack **head,t_stack *new)
{
	if (head==NULL || new==NULL)
		return;
	if (*head==NULL)
	{
		(*head)=new;
		(*head)->next=NULL;
		(*head)->prev=NULL;
		return;
	}
	else
	{
		t_stack *last;
		last=(*head)->prev;
		(*head)->prev=new;
		last->next=new;
		new->next=*head;
		new->prev=last;
	}
}
// append_staks()  