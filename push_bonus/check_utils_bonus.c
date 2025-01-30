/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 08:54:31 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 04:58:32 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_strcmp(char *str1, char *str2)
{
	if (!str1 || !str2)
		return (0);
	while ((*str1 != '\0' || *str2 != '\0'))
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
	}
	return (0);
}
char  *join_move(fd)
{
	
	char *f=NULL;
	char *tmp = NULL;
	char *s=NULL;

	while ((f  = get_next_line(fd)) )
	{
		if (f[0]=='\n')
			break ;
		tmp = s;
		s = ft_strjoin(s,f);
		free(tmp);
		free(f);
		if (!s)
			exit(1);		
	}
	return (s);
}
int is_valid_move(char *move)
{
	if(!move)
		return (0);
	if (!ft_strcmp(move,"sa")||!ft_strcmp(move,"sb") || !ft_strcmp(move,"ss"))
		return (1);
	else if(!ft_strcmp(move,"pa") || !ft_strcmp(move,"pb") || !ft_strcmp(move,"ra"))
		return (1);
	else if(!ft_strcmp(move,"rb") || !ft_strcmp(move,"rb") || !ft_strcmp(move,"rr"))
		return (1);
	else if(!ft_strcmp(move,"rra")|| !ft_strcmp(move,"rrb")||!ft_strcmp(move,"rrr"))
		return (1);
	else 
		return (0);
}
int check_move(char **av)
{
	int i;
	int f;

	f = 0;
	i = 0;
	if (!av)
		return (f);
	while (av[i])
	{
		f = 1;
		if (!is_valid_move(av[i]))
			return (0);
		i++;
	}
	return (f);
}
										
void operation(char *move,t_stack **a, t_stack **b)
{
	if (!ft_strcmp(move,"sa"))
		sa(a);
	else if (!ft_strcmp(move,"sb"))
		sb(b);
	else if (!ft_strcmp(move,"ss"))
		ss(a,b);
	else if (!ft_strcmp(move,"pa"))
		pa(b,a);
	else if (!ft_strcmp(move,"pb"))
		pb(a,b);
	else if (!ft_strcmp(move,"ra"))
		ra(a);
	else if (!ft_strcmp(move,"rb"))
		rb(b);
	else if (!ft_strcmp(move,"rr"))
		rr(a,b);
	else if (!ft_strcmp(move,"rra"))
		rra(a);
	else if (!ft_strcmp(move,"rrb"))
		rrb(b);
	else if (!ft_strcmp(move,"rrr"))
		rra(a);
}