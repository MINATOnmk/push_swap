/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotating.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 20:14:20 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 20:29:01 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void ra(t_stack **head_a)
{
	if (!head_a || !*head_a || (*head_a)->next==*head_a)
		return;
	(*head_a)= (*head_a)->next;
}
void rb(t_stack **head_b)
{
	if (!head_b || !*head_b || (*head_b)->next == *head_b)
		return;
	(*head_b)= (*head_b)->next;
}
void rr(t_stack **head_a,t_stack **head_b)
{
	ra(head_a);
	rb(head_b);
}
// ==========================================
void rra(t_stack **head_a)
{
	if (!head_a || !*head_a || (*head_a)->prev==*head_a)
		return;
	(*head_a)= (*head_a)->prev;
}
void rrb(t_stack **head_b)
{
	if (!head_b || !*head_b || (*head_b)->prev==*head_b)
		return;
	(*head_b)= (*head_b)->prev;
}
void rrr(t_stack **head_a,t_stack **head_b)
{
	rra(head_a);
	rrb(head_b);
}