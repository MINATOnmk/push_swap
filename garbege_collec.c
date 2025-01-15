/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   garbege_collec.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 21:05:34 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/14 21:25:45 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

typedef struct s_memory
{
	void *ptr;
	void *next;
	
}t_allc;

typedef struct s_memory_head
{
	void *head;
}t_head;

//aloocat to header 
void  *creat_head(void)
{
	t_head *head=(t_head *)malloc(sizeof(t_head))	;
	if (!head)
		return NULL;
	head->head=NULL;
	return head;
}

void add_nude()
{
	
}

void *mymalloc(size_t size)
{
	void *ptr;
	ptr = malloc(size);
	if (!ptr)
		return 0;	
}
