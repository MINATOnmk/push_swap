/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:31 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/25 08:06:24 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, int flag)
{
	t_stack	tmp;
	t_stack	*f;
	t_stack	*s;

	if (!a || !*a || !(*a)->next)
		return ;
	f = *a;
	s = (*a)->next;
	tmp.value = f->value;
	f->value = s->value;
	s->value = tmp.value;
	if (flag)
		write(1, "sa\n", 3);
	reset_stack(a);
}

void	sb(t_stack **b, int flag)
{
	t_stack	tmp;
	t_stack	*f;
	t_stack	*s;

	if (!b || !*b || !(*b)->next)
		return ;
	f = *b;
	s = (*b)->next;
	tmp.value = f->value;
	f->value = s->value;
	s->value = tmp.value;
	if (flag)
		write(1, "sb\n", 3);
	reset_stack(b);
}

void	ss(t_stack **a, t_stack **b)
{
	sa(a, 0);
	sb(b, 0);
	write(1, "ss\n", 3);
	reset_stack(a);
	reset_stack(b);
}
