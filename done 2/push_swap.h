/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 10:42:21 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 07:49:18 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <libc.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				sort_pos;
	int				how_far;
	struct s_stack	*next;
}	t_stack;

// check_args.c
int	is_space(char *str);
int	space(char **str);
int	is_integer(char *str);
int	is_dup(char **str);
int	check_args(int acc, char **av);
// ft_atoi.c
int	ft_atoi(const char *str);
// ft_split.c
size_t	ft_strlcpy(char *dst, const char *src, size_t n);
char	**ft_split(char *s, char c);
// ft_strjoin.c
size_t	ft_strlen(const char *s);
char	*ft_strdup(const char *s1);
char	*ft_strjoin(char const *s1, char const *s2);
// init stack

void	add_back(t_stack **lst, t_stack *new);
t_stack	*add_node(int num);
void	init_stack(t_stack **stack_a, char **av);
// join_args
char	*space_join(char const *s1, char const *s2);
char	*join_args(int ac, char **av);
// ft_strcmp.c
int	ft_strcmp(char *str1, char *str2);
/// push.c
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **b, t_stack **a);
// reset stack
void	sort_position(t_stack **stack);
void	ft_how_far(t_stack **head, int size);
int	stack_size(t_stack **head);
void	stack_index(t_stack **head, int size);
void	reset_stack(t_stack **head);
// rev rotate 

t_stack	*before_last(t_stack **stack);
void	rra(t_stack **a, int flag);
void	rrb(t_stack **b, int flag);
void	rrr(t_stack **a, t_stack **b);
// rotate
t_stack	*last_node(t_stack **stack);
void	ra(t_stack **a, int flag);
void	rb(t_stack **b, int flag);
void	rr(t_stack **a, t_stack **b);
// sort_5.c
t_stack	*min_node(t_stack **stack);
void	send_min(t_stack **a, t_stack **b);
void	sort_5(t_stack **a, t_stack **b, int size);
// sort 100 .c 
void	send_back_to_a(t_stack **a, t_stack **b, int size);
void	send_20(t_stack **a, t_stack **b, int count, int chunk);
void	send_chunk(t_stack **a, t_stack **b, int size);
void	sort_100(t_stack **a, t_stack **b, int size);
// sort stack .c
void	sort_3(t_stack **head_a);
void	sort_stack(t_stack **head_a, t_stack **head_b);
// split utils .c 
void	free_split(char **str);
int	split_ac(char **sp);
// swap.c
void	sa(t_stack **a, int flag);
void	sb(t_stack **b, int flag);
void	ss(t_stack **a, t_stack **b);
// utils.c
int	ft_abs(int num);
t_stack	*find_max(t_stack *a, int f);
void	push_to_a(t_stack **a, t_stack **b, t_stack *pushed);
int	is_stack_sorted(t_stack **stack);
void	free_stack(t_stack *stack);
// sort 
void	send_50 (t_stack **stacka, t_stack **stackb, int chunk, int count);
void send_chunk_all(t_stack **a, t_stack **b, int size);

void	sort(t_stack **a, t_stack **b, int size);


#endif