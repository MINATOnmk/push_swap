/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:31 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:18:29 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	sa(t_stack **a)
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
	reset_stack(a);
}

void	sb(t_stack **b)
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
	reset_stack(b);
}

void	ss(t_stack **a, t_stack **b)
{
	sa(a);
	sb(b);
	reset_stack(a);
	reset_stack(b);
}
