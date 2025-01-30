/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_100.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 11:06:53 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:37:38 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	send_back_to_a(t_stack **a, t_stack **b, int size)
{
	t_stack	*max;
	t_stack	*bef_max;

	if (!a || !b || !*b)
		return ;
	size = stack_size(b);
	while (size > 0)
	{
		max = find_max(*b, 0);
		bef_max = find_max(*b, 1);
		if (ft_abs(max->how_far) <= ft_abs(bef_max->how_far))
		{
			push_to_a(a, b, max);
			size--;
		}
		else
		{
			push_to_a(a, b, bef_max);
			push_to_a(a, b, max);
			sa(a, 1);
			size -= 2;
		}
	}
}

void	send_20(t_stack **stacka, t_stack **stackb, int chunk, int count)
{
	while (count > 0 && *stacka)
	{
		if ((*stacka)->sort_pos >= chunk
			&& (*stacka)->sort_pos <= (chunk + 19))
		{
			if ((*stacka)->sort_pos > (chunk + 9))
				pb(stacka, stackb);
			else
			{
				pb(stacka, stackb);
				if (*stacka && !((*stacka)->sort_pos >= chunk
						&& (*stacka)->sort_pos <= (chunk + 19)))
					rr(stacka, stackb);
				else
					rb(stackb, 1);
			}
			count--;
		}
		else
			ra(stacka, 1);
	}
}

void	send_chunk(t_stack **a, t_stack **b, int size)
{
	int	chunk;

	chunk = 0;
	while (chunk < size)
	{
		send_20(a, b, chunk, 20);
		chunk += 20;
	}
}

void	sort_100(t_stack **a, t_stack **b, int size)
{
	if (!a || !b || !*a)
		return ;
	size = stack_size(a);
	send_chunk(a, b, size);
	send_back_to_a(a, b, size);
}
