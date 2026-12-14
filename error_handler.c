#include "push_swap.h"

void	*error_handler()
{
	write(2, "Error", 5);
	return(NULL);
}