/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 10:42:21 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/15 01:19:29 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
#define PUSH_SWAP


#include <libc.h>
// #include  <stdbool.h>
#define true 1
#define false 0

typedef struct s_memory
{
	void *ptr;
	void *next;
	
}t_allc;
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

typedef  	struct s_stk
{
	int value;
	int position_sort;
	int position_stack;
	struct s_stk *next;
	struct s_stk *prev;
} t_stack;

int	ft_isalpha(int c);
int	ft_isalnum(int c);
int	ft_isdigit(int c);





char *join_arg(char **argv,int argc);
int check_is_num(char *str);
int is_int(char *str);
int check_args(int ac,char **vect);

char	*space_join(char const *s1, char const *s2);
//======================function from libft =============================
size_t	ft_strlen(const char *s);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_bzero(void *s, size_t n);
int		ft_atoi(const char *str);
void	*ft_calloc(size_t count, size_t size);
char	*ft_strdup(const char *s1);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	**ft_split(char const *s, char c);
char	*ft_itoa(int n);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

#endif