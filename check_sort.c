/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 02:33:18 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/15 13:57:57 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
int arr_sorted(int *arr, int c)
{
	int i = 0;
	int asc=false;
	int dasc=false;
	while (i < c-1)
	{
		if (arr[i]>arr[i+1])		
			asc=true;
		if (arr[i]<arr[i+1])		
			dasc=true;			
		i++;
	}
	return(asc && dasc);
}

int num_is_dupl(int *arr,int c)
{
    int i = 0;
    int j;
    while (i < c)
    {
        j = i+1;
        while (j < c)
        {
            if (arr[i] == arr[j])
                return(false);
            j++;
        }
        i++;

    }
    return(true);


}