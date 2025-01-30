/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 04:54:05 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:38:17 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

t_stack	*last_node(t_stack **stack)
{
	t_stack	*head;

	head = *stack;
	while (head && head->next)
		head = head->next;
	return (head);
}

void	add_back(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		new->next = NULL;
		return ;
	}
	last_node(lst)->next = new;
}

t_stack	*add_node( int num)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = num;
	new->how_far = 9999;
	new->index = -1;
	new->next = NULL;
	new->sort_pos = -1;
	return (new);
}

void	init_stack(t_stack **stack_a, char **av)
{
	int		ac;
	int		i ;
	int		num;
	t_stack	*new;

	i = 0;
	ac = split_ac(av);
	while (i < ac)
	{
		num = ft_atoi(av[i]);
		new = add_node(num);
		if (!new)
		{
			free_split(av);
			free_stack(*stack_a);
			exit (1);
		}
		add_back(stack_a, new);
		i++;
	}
	free_split(av);
	reset_stack(stack_a);
	sort_position(stack_a);
}
