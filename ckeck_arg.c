/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ckeck_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 15:22:26 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/15 01:21:39 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char *join_arg(char **argv,int argc)
{
	char *join=NULL;
	char *tmp;
	int i = 1;
	while (i< argc)
	{
		tmp =join;
		join = space_join(join,argv[i]);
		free(tmp);
		if (!join)
			return (NULL);
		i++;
	}
	return join;
}
int check_is_num(char *str)
{
	int f=0;
	while (*str==' ')
				str++;
	if ( (*str=='+' || *str=='-'))		
			str++;
	while (*str)
	{
		if (ft_isdigit(*str))
			str++;
		else
			return false;
		f=1;
	}	
	if(*str=='\0' && f==1)
		return true;
	else
		return (false);
}

int is_int(char *str)
{
	int s=1;
	size_t n=0;
	while (*str==' ')
				str++;
	if ( (*str=='+' || *str=='-'))		
	{
		if (*str=='-')
			s=-1;	
		str++;
	}
	while (ft_isdigit(*str))
	{
		n =n*10+ *str-48;
		if ((n > 2147483647 && s==1 ) || (n > 2147483648 && s==-1))
			return false;
		str++;
	}
	return(true);
}

int check_args(int ac,char **vect)
{
	int i =1;
	if (ac==1)
			return(false);
	while (vect[i])
	{
		if (check_is_num(vect[i]) && is_int(vect[i]))
			i++;
		else	
			return(false);
	}
	return (true);
}

// void dd()
// {
// 	system("leaks a.out");
// }

// int main(int ac,char **av)
// {
// 	// atexit(dd);
// 	char *ptr = join_arg(av,ac);
// 	printf("%s\n",ptr);
// }