/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:28 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:26:35 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a, int flag)
{
	t_stack	*last;
	t_stack	*head_a;

	if (!a || !*a || !(*a)->next)
		return ;
	last = last_node(a);
	head_a = *a;
	*a = head_a->next;
	head_a->next = NULL;
	last->next = head_a;
	if (flag)
		write(1, "ra\n", 3);
	reset_stack(a);
}

void	rb(t_stack **b, int flag)
{
	t_stack	*last;
	t_stack	*head_b;

	if (!b || !*b || !(*b)->next)
		return ;
	last = last_node(b);
	head_b = *b;
	*b = head_b->next;
	head_b->next = NULL;
	last->next = head_b;
	if (flag)
		write(1, "rb\n", 3);
	reset_stack(b);
}

void	rr(t_stack **a, t_stack **b)
{
	ra(a, 0);
	rb(b, 0);
	write(1, "rr\n", 3);
	reset_stack(a);
	reset_stack(b);
}
