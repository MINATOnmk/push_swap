/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 08:17:43 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:39:31 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_stack **head_a)
{
	t_stack	*f;
	t_stack	*s;
	t_stack	*l;

	f = *head_a;
	s = f->next;
	l = s->next;
	if (l->value < s->value && l->value > f->value)
	{
		sa(head_a, 1);
		ra(head_a, 1);
	}
	else if (f->value > s->value && f->value < l->value)
		sa(head_a, 1);
	else if (f->value < s->value && f->value > l->value)
		rra(head_a, 1);
	else if (l->value > s->value && l->value < f->value)
		ra(head_a, 1);
	else if (s->value < f->value && s->value > l->value)
	{
		sa(head_a, 1);
		rra(head_a, 1);
	}
}

void	sort_stack(t_stack **head_a, t_stack **head_b)
{
	int		size;
	t_stack	*tmp;

	tmp = *head_a;
	if (!head_a || !*head_a || !head_b)
		return ;
	size = stack_size(head_a);
	if (size == 2)
		sa(head_a, 1);
	else if (size == 3)
		sort_3(head_a);
	else if (size <= 5)
		sort_5(head_a, head_b, size);
	else if (size <= 100)
		sort_100(head_a, head_b, size);
	else
		sort(head_a, head_b, size);
}
