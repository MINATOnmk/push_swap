/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 21:46:14 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 23:06:36 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h" 
void swap_two(t_stack *f,t_stack *s)
{
	t_stack t;
	
	t.stack_pos = f->stack_pos;
  t.sort_pos = f->sort_pos;
  t.value = f->value;
  t.how_far = f->how_far;
	//
	f->stack_pos =s->stack_pos;
	f->sort_pos = s->sort_pos;
	f->value = s->value;
	f->how_far = s->how_far;
	//
	s->stack_pos  =t.stack_pos;
	s->sort_pos = t.sort_pos;
	s->value= t.value;
	s->how_far=t.how_far;
}
void sa(t_stack **a)
{
	t_stack *head;
	t_stack *sec;
	
	if (!a || !*a || (*a)->next == *a)
		return ;
	head= *a;
	sec =head->next;
	swap_two(head,sec);

}
void sb(t_stack **b)
{
	t_stack *head;
	t_stack *sec;
	
	if (!b || !*b || (*b)->next == *b)
		return ;
	head= *b;
	sec =head->next;
	swap_two(head,sec);
}
