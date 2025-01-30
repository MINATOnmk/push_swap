/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   join_args.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 20:36:00 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:15:43 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static char	*ft_onenull(char *s1, char *s2)
{
	if (!s1 && s2 != NULL)
		return (ft_strdup(s2));
	if (!s2 && s1 != NULL)
		return (ft_strdup(s1));
	return (NULL);
}

char	*space_join(char	*s1, char	*s2)
{
	int		len;
	char	*ptr;

	if (!s1 || !s2)
		return (ft_onenull(s1, s2));
	len = ft_strlen(s1) + ft_strlen(s2);
	ptr = (char *)malloc((len + 2) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (*s1)
	{
		*ptr = *(char *)s1;
		ptr++;
		s1++;
	}
	*(ptr++) = ' ';
	while (*s2)
	{
		*ptr = *(char *)s2;
		ptr++;
		s2++;
	}
	*ptr = 0;
	return (ptr - len - 1);
}

char	*join_args(int ac, char **av)
{
	int		i;
	char	*tmp;
	char	*join;

	join = NULL;
	i = 0;
	if (!av)
		exit (1);
	while (i < ac - 1)
	{
		tmp = join;
		join = space_join(join, av[i]);
		free(tmp);
		if (!join)
			exit (1);
		i++;
	}
	return (join);
}
