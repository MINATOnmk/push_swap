#include "push_swap.h"
#include <ctype.h>

int valid_argument(char **str, int n);


void dd()
{
	system("leaks a.out");
}
int main(int argc,char **argv)
{
	atexit(dd);
	char *ag=join_arg(argv,argc);
	// argv=ft_split(ag,' ');

	free(ag);
	if (!check_args(argc,argv) || argc==1)
		write(2,"Eroor\n",6);
	else
		printf("sseccus");


}
