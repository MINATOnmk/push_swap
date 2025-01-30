/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 10:41:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 04:17:25 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_space(char *str)
{
	int	i;
	int	f;

	i = 0;
	f = 0;
	if (!str || !*str)
		return (0);
	while (str[i])
	{
		if (str[i] != ' ')
			return (1);
		i++;
	}
	return (0);
}

int	space(char **str)
{
	int	i;

	i = 0;
	if (!str || !*str)
		return (0);
	while (str[i])
	{
		if (!is_space(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	is_integer(char *str)
{
	size_t	check;
	int		i;
	int		s;
	int		f;

	f = 0;
	i = 0;
	s = 1;
	check = 0;
	while ((str[i] <= 13 && str[i] >= 9) || str[i] == ' ')
		i++;
	if (str[i] == '+' || str[i] == '-')
		if (str[i++] == '-')
			s = -1;
	while (str[i] <= '9' && str[i] >= '0')
	{
		check = check * 10 + str[i] - 48;
		if ((check > INT_MAX && s == 1) || (check > 2147483648 && s == -1))
			return (0);
		i++;
		f = 1;
	}
	return (f && !str[i]);
}

int	is_dup(char **str)
{
	int	i;
	int	j;	

	i = 0;
	if (!str || !*str)
		return (0);
	while (str[i])
	{
		j = i + 1;
		while (str[j])
		{
			if (ft_atoi(str[i]) == ft_atoi(str[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	check_args(int acc, char **av)
{
	int		i;
	int		f;
	int		ac;

	f = 0;
	i = 0;
	ac = split_ac(av);
	if (!is_dup(av))
		return (0);
	while (i < ac)
	{
		f = 1;
		if (!is_integer(av[i]))
			return (0);
		i++;
	}
	return (!av[i] && f);
}
