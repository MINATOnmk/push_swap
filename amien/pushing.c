/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 16:29:37 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 20:33:53 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void sa(t_stack **a)
// {
// 	t_stack *new_head;
// 	t_stack *last;
// 	t_stack *third;
// 	t_stack *old_head;
// 	    if (!a || !(*a) || !(*a)->next) {
//         return; // No swap if list is empty or has only one element
//     }
	
// 	last=(*a)->prev; 
//   new_head = (*a)->next;
// 	third=(*a)->next->next;
// 	old_head=*a;
// 	last->next= new_head;	
//  	third->prev=*a;		
// 	new_head->prev=last;
// 	new_head->next=old_head;
// 	(*a)->next=third;
// 	(*a)->prev=new_head; 
//  }

//  the last node    in linked list
 // new head pointer   the seconde
 	// the last node chage prev from the old head to the new head 
		//   the third   prev is now the  new  head 

// the swaping 
	//	new_head
		// ->	next = old_head;
		// -> prev = last
	// old_head
		// next = third 
		//	prev = new _head

/////////////////////////////////////////////////////////////
void add_node_front(t_stack **head,t_stack *new)
{
	t_stack *old_head=*head;
	t_stack *last=(*head)->prev;
	
	if (!head || !new)
		return;
	if (!*head)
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
	
	last=(*head)->prev;
	pop = *head;
	new_head=pop->next;
	
	last->next=new_head;
	new_head->prev=last	;
  if (new_head == pop) {
        *head = NULL;
    } else {
        *head = new_head;
    }
}
void  pa(t_stack **a , t_stack **b)
{
	t_stack *head_a = *a;
	if (!a || !b  || !*a)
		return ;
	remove_node_front(a);
	add_node_front(b,head_a);
}

void  pb(t_stack **b , t_stack **a)
{
	t_stack *head_b = *b;

	if (!a || !b  || !*b)
		return ;
	remove_node_front(b);
	add_node_front(a,head_b);
}