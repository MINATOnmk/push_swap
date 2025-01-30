/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reset_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 05:18:40 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:16:08 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	sort_position(t_stack **stack)
{
	int		flag;
	t_stack	*head;
	t_stack	*tmp;

	head = *stack;
	while (head)
	{
		tmp = *stack;
		flag = 0;
		while (tmp)
		{
			if (head->value > tmp->value)
				flag++;
			tmp = tmp->next;
		}
		head->sort_pos = flag;
		head = head->next;
	}
}

void	ft_how_far(t_stack **head, int size)
{
	int		f_h;
	int		s_h;
	t_stack	*tmp;

	if (!*head || !head || size <= 0)
		return ;
	if (size == 1 && *head)
	{
		(*head)->how_far = 0;
		return ;
	}
	tmp = *head;
	f_h = 0;
	s_h = ((size / 2) + 1) * -1 + 1;
	if (size % 2 == 0)
		s_h = (size / 2) * -1 + 1;
	while (tmp)
	{
		if (tmp->index <= size / 2)
			tmp->how_far = f_h++;
		else
			tmp->how_far = s_h++;
		tmp = tmp->next;
	}
}

int	stack_size(t_stack **head)
{
	int		i;
	t_stack	*tmp;	

	i = 0;
	if (!head || !*head)
		return (0);
	tmp = *head;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	stack_index(t_stack **head, int size)
{
	int		i;
	t_stack	*tmp;

	i = 0;
	tmp = *head;
	while (tmp)
	{
		tmp->index = i;
		i++;
		tmp = tmp->next;
	}
}

void	reset_stack(t_stack **head)
{
	int	size;

	size = stack_size(head);
	stack_index(head, size);
	ft_how_far(head, size);
}
