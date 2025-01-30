/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/26 06:49:25 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:43:49 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_abs(int num)
{
	if (num >= 0)
		return (num);
	return (-num);
}

t_stack	*find_max(t_stack *a, int f)
{
	int	size;

	size = stack_size(&a);
	if (!a || size == 0)
		return (NULL);
	if (size == 1 && (f == 1 || f == 0))
		return (a);
	while (a)
	{
		if (a->sort_pos == size - f - 1 && a->sort_pos >= 0)
			return (a);
		a = a->next;
	}
	return (NULL);
}

void	push_to_a(t_stack **a, t_stack **b, t_stack *pushed)
{
	t_stack	*head_a;
	int		size ;

	size = stack_size(b);
	if (size == 1)
	{
		pa(b, a);
		return ;
	}
	while (pushed->how_far != 0)
	{
		if (pushed->how_far > 0)
			rb(b, 1);
		else if (pushed->how_far < 0)
			rrb(b, 1);
		else
		{
			break ;
		}
	}
	pa(b, a);
	sort_position(a);
	sort_position(b);
}

int	is_stack_sorted(t_stack **stack)
{
	t_stack	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	tmp = *stack;
	while (tmp->next)
	{
		if (tmp->value > tmp->next->value)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

void	free_stack(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*head;

	if (!stack)
		return ;
	while (stack)
	{
		tmp = stack;
		stack = stack->next;
		free(tmp);
	}
}
