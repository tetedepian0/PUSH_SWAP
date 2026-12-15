#include "../push_swap.h"

void	*error_handler()
{
	write(2, "Error\n", 6);
	return(NULL);
}