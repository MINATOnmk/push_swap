/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 23:00:26 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 08:44:13 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <ctype.h>

void	err(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

int	main(int ac, char **av)
{
	char	*join;
	t_stack	*head_a;
	t_stack	*head_b;

	join = NULL;
	head_a = NULL;
	head_b = NULL;
	if (ac == 1)
		return (0);
	if (!space(av) || (ac == 2 && !av[1][0]))
		err();
	join = join_args(ac, av + 1);
	av = ft_split(join, ' ');
	free(join);
	if (!check_args(ac, av))
	{
		free_split(av);
		err();
	}
	init_stack(&head_a, av);
	free_split(av);
	if (is_stack_sorted(&head_a) == 1)
		return (free_stack(head_a), 0);
	sort_stack(&head_a, &head_b);
	free_stack(head_a);
}
