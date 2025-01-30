/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 04:16:07 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/30 04:30:36 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libc.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				sort_pos;
	int				how_far;
	struct s_stack	*next;
}	t_stack;
// get 
char *get_next_line(int fd);

// chec args 
int	is_space(char *str);
int	space(char **str);
int	is_integer(char *str);
int	is_dup(char **str);
int	check_args(int acc, char **av);
// check utils
int	ft_strcmp(char *str1, char *str2);
char  *join_move(int fd);
int is_valid_move(char *move);
int check_move(char **av);
void operation(char *move,t_stack **a, t_stack **b);
// atoi
int	ft_atoi(char *str);
//split
char	**ft_split(char *s, char c);
// strjoin
int	ft_strlen(char *s);
char	*ft_strdup( char *s1);
char	*ft_strjoin(char *s1, char *s2);
// init stack
t_stack	*last_node(t_stack **stack);
void	add_back(t_stack **lst, t_stack *new);
t_stack	*add_node( int num);
void	init_stack(t_stack **stack_a, char **av);
// join arg 
char	*space_join(char	*s1, char	*s2);
char	*join_args(int ac, char **av);
// push
void	pa(t_stack **source, t_stack **target);
void	pb(t_stack **source, t_stack **target);
// reset 
void	sort_position(t_stack **stack);
void	ft_how_far(t_stack **head, int size);
int	stack_size(t_stack **head);
void	stack_index(t_stack **head, int size);
void	reset_stack(t_stack **head);
//rev_rotate
t_stack	*before_last(t_stack **stack);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);
//rotate 
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
//split util
void	free_split(char **str);
int	split_ac(char **sp);
//  swap
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
// utils satck
int	is_stack_sorted(t_stack **stack);
void	free_stack(t_stack *stack);
