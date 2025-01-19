/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 10:42:21 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/19 22:48:05 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
#define PUSH_SWAP

#define true 1
#define false 0

#include <libc.h>

typedef struct s_memory
{
	void *ptr;
	struct s_memory	*next;
	
}t_allc;

typedef struct s_memory_head
{
	void *head;
}t_head;

typedef  	struct s_stk
{
	int value;
	int sort_pos;
	int stack_pos;
	int how_far;
	struct s_stk *next;
	struct s_stk *prev;
} t_stack;


//function for atoi
int		ft_atoi(const char *str);
int	ft_isalpha(int c);
int	ft_isalnum(int c);
int	ft_isdigit(int c);

//function for join
char *join_arg(char **argv,int argc);
char	*space_join(char const *s1, char const *s2);
char	*ft_strdup(const char *s1);
char	*ft_strjoin(char const *s1, char const *s2);
size_t	ft_strlen(const char *s);
//check argument 
int check_is_num(char *str);
int is_int(char *str);
int check_args(int ac,char **vect);
int arr_sorted(int *arr, int c);


//spliting function
char	**ft_split(char const *s, char c);
void free_vector(char **ptr);
int sub_vect_number(char **ptr);
int *vect_to_int(char **vect,int ac);
int num_is_dupl(int *arr,int c);

// fd function

void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);


void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t count, size_t size);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_itoa(int n);

#endif