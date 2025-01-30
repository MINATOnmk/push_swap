/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 02:16:23 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 03:16:04 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pa(t_stack **source, t_stack **target)
{
	t_stack	*head_source;

	if (!*source || !source || !target)
		return ;
	head_source = *source;
	*source = head_source->next;
	head_source->next = *target;
	*target = head_source;
	reset_stack(source);
	reset_stack(target);
}

void	pb(t_stack **source, t_stack **target)
{
	t_stack	*head_source;

	if (!*source || !source || !target)
		return ;
	head_source = *source;
	*source = head_source->next;
	head_source->next = *target;
	*target = head_source;
	reset_stack(source);
	reset_stack(target);
}
