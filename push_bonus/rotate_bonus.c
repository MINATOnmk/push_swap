/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:28 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:20:40 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ra(t_stack **a)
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
	reset_stack(a);
}

void	rb(t_stack **b)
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
	reset_stack(b);
}

void	rr(t_stack **a, t_stack **b)
{
	ra(a);
	rb(b);
	reset_stack(a);
	reset_stack(b);
}
