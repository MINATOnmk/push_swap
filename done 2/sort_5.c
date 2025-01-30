/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 09:37:37 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:26:51 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*min_node(t_stack **stack)
{
	t_stack	*tmp;

	if (!*stack)
		return (NULL);
	tmp = *stack;
	while (tmp && tmp->sort_pos != 0)
		tmp = tmp->next;
	return (tmp);
}

void	send_min(t_stack **a, t_stack **b)
{
	t_stack	*head_a;
	t_stack	*head_b;
	t_stack	*min;

	head_a = *a;
	head_b = *b;
	min = min_node(a);
	while (head_a)
	{
		if (!min)
			return ;
		if (min->how_far > 0)
			ra(a, 1);
		else if (min->how_far < 0)
			rra(a, 1);
		else if (min->how_far == 0)
		{
			pb(a, b);
			return ;
		}
	}
}

void	sort_5(t_stack **a, t_stack **b, int size)
{
	if (size == 4)
	{
		send_min(a, b);
		sort_3(a);
		pa(b, a);
	}
	else if (size == 5)
	{
		send_min(a, b);
		sort_position(a);
		send_min(a, b);
		sort_3(a);
		pa(b, a);
		pa(b, a);
	}
}
