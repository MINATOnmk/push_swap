/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_node_front.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 17:58:10 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 19:55:09 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void add_node_front(t_stack **head,t_stack *new)
{
	t_stack *old_head=*head;
	t_stack *last=(*head)->prev;
	
	if (head==NULL || new ==NULL )
		return;
	if (*head==NULL)
	{
			*head=new;
			new->next=new;
			new->prev=new;
			return;
	}

	new->next = old_head;
	new->prev = last;
	last->next = new ;
	old_head->prev = new;
	 
	*head=new;

}
void remove_node_front(t_stack **head)
{	
	t_stack *pop;
	t_stack *new_head;
	t_stack *last;	
	if (!head || !*head )
		return ;
	
	pop = *head;
	new_head=pop->next;
	last=(*head)->prev;
	
	last->next=new_head;
	new_head->prev=last	;
  if (new_head == pop) {
        *head = NULL;
    } else {

        *head = new_head;
    }
}