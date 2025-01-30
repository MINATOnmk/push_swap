/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/26 06:45:56 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:41:30 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	send_50(t_stack **stacka, t_stack **stackb, int chunk, int count)
{
	while (count > 0)
	{
		if (!*stacka)
			return ;
		if ((*stacka)->sort_pos >= chunk && \
			(*stacka)->sort_pos <= (chunk + 49))
		{
			if ((*stacka)->sort_pos > (chunk + 24))
				pb(stacka, stackb);
			else
			{
				pb(stacka, stackb);
				if (*stacka && !((*stacka)->sort_pos >= chunk && \
					(*stacka)->sort_pos <= (chunk + 49)))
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

void	send_chunk_all(t_stack **a, t_stack **b, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		send_50(a, b, i, 50);
		i = i + 50;
	}
}

void	sort(t_stack **a, t_stack **b, int size)
{
	size = stack_size(a);
	send_chunk_all(a, b, size);
	send_back_to_a(a, b, size);
}
