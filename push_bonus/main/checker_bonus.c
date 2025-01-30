/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 03:26:00 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 05:20:56 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void OK_KO(t_stack **head_a, t_stack **head_b)
{
	if (is_stack_sorted(head_a) && !*head_b)
	{
		write(1,"OK\n",3);
		free(&head_a);
		return ;	
	}
	else 
	{
		free(&head_a);
		free(&head_b);
		write(1,"KO\n",3);
	}	
}

int	main(int ac, char **av)
{
	char	*join;
	char	**move;
	t_stack	*head_a;
	t_stack	*head_b;
	join = NULL;
	head_a = NULL;
	head_b = NULL;
	if (ac == 1)
		return (0);
	if (!space(av) || (ac == 2 && !av[1][0]))
		return(write(2,"Error\n",6),0);
	join = join_args(ac, av + 1);
	// puts("----------1--------->");
	av = ft_split(join, ' ');
	// puts("----------2--------->");
	if (!check_args(ac, av))
		return(free_split(av),write(2,"Error\n",6),0);
	// puts("---------3---------->");
	free_split(av);
	// puts("---------4---------->");
	if (!(join = join_move(0)))
		return(write(2,"Error\n",6),0);
	// puts("----------5--------->");
	move = ft_split(join ,'\n');
	init_stack(&head_a, av);
	// puts("----------6--------->");
	if (!check_move(move))
		return(free_split(move),write(2,"Error\n",6),0);
	// puts("----------7--------->");
}
