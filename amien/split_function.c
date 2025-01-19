/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_function.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 01:36:55 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 15:10:10 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void free_vector(char **ptr)
{
	if(ptr ==NULL)
		return;
	int i =0;
	while (ptr[i])
	{
		free(ptr[i]);
		i++;
	}
	free(ptr);
}

int sub_vect_number(char **ptr)
{
	int i =0;
	if (ptr==NULL)
		return 0;
	while (ptr[i])
		i++;		
	return i;
}

int *vect_to_int(char **vect,int ac)
{
	int i =0;
	int *arr=malloc(sizeof(int)*ac);
	if (!arr)
		exit(1);
	while (i < ac)
	{
		arr[i]=ft_atoi(vect[i]);
		i++;
	}
	return arr;
}
