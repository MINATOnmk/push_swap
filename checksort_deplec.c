/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checksort_deplec.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 01:59:35 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/15 02:30:59 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
int arr_sorted(int *nbr,int c)
{
	if (nbr==NULL)
		return false;
		
	int i =0;
	int b = true;
	while (i < c-1)
	{
		if (nbr[i] <= nbr[i+1])
			b=false;
		i++;
	}
	c--;
	while (c)
	{
		if (nbr[c-1] <= nbr[c])
			b=false;
		c--;
	}
	
	return b;
}