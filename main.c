#include <unistd.h>
#include "push_swap.h"

void	print_stack(t_stack *stack, char *name)
{
	int	i;
	int	index;

	i = 0;
	printf("%s: ", name);
	while (i < stack->size)
	{
		index = (stack->head + i) % stack->capacity;
		printf("%d ", stack->arr[index]);
		i++;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	int		buffer_size;
	float	disorder;

	if (argc == 1)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	buffer_size = 1;
	while (buffer_size < 3 && buffer_size < argc)
		{
			if (ft_strncmp(argv[buffer_size], "--simple", 9) == 0)
				printf("force_simple\n");
			else if (ft_strncmp(argv[buffer_size], "--medium", 9) == 0)
				printf("force_medium\n");
			else if (ft_strncmp(argv[buffer_size], "--complex", 10) == 0)
				printf("force_complex\n");
			else if (ft_strncmp(argv[buffer_size], "--adaptive", 11) == 0)
				printf("force_adaptive\n");
			else if (ft_strncmp(argv[buffer_size], "--bench", 8) == 0)
				printf("force_bench\n");
			else
				break ;
			buffer_size++;
		}
	stack_a = create_stack_a(argc, argv, buffer_size);
	stack_b = create_stack_b(argc - buffer_size);
	if (!stack_a.arr || (!stack_b.arr && argc - buffer_size > 0))
	{
		free(stack_a.arr);
		free(stack_b.arr);
		write(1, "Error\n", 6);
		return (1);
	}
	disorder = ft_calculate_disorder(&stack_a);
	printf("disorder: %f\n", disorder);
	free(stack_a.arr);
	free(stack_b.arr);
	return (0);
}
