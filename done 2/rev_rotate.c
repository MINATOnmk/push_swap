/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:26 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:24:11 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*before_last(t_stack **stack)
{
	t_stack	*head;

	head = *stack;
	while (head && head->next && head->next->next)
		head = head->next;
	return (head);
}

void	rra(t_stack **a, int flag)
{
	t_stack	*head_a;
	t_stack	*b_last;
	t_stack	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	head_a = (*a);
	b_last = before_last(a);
	last = last_node(a);
	*a = last;
	last->next = head_a;
	b_last->next = NULL;
	if (flag)
		write(1, "rra\n", 4);
	reset_stack(a);
}

void	rrb(t_stack **b, int flag)
{
	t_stack	*head_b;
	t_stack	*b_last;
	t_stack	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	head_b = (*b);
	b_last = before_last(b);
	last = last_node(b);
	*b = last;
	last->next = head_b;
	b_last->next = NULL;
	if (flag)
		write(1, "rrb\n", 4);
	reset_stack(b);
}

void	rrr(t_stack **a, t_stack **b)
{
	rra(a, 0);
	rrb(b, 0);
	write(1, "rrr\n", 4);
	reset_stack(a);
	reset_stack(b);
}
