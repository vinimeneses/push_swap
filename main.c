
#include <unistd.h>
#include <stdio.h>
#include "push_swap.h"



int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	buffer_size;

	if (argc == 1)
	{
		write(1, "Error", 5);
		return (0);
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
	stack_a = treat_arg(argc, argv, buffer_size);
	stack_b = create_array(argc - buffer_size);
}

int	main(int argc, char **argv)
{
	t_stack	stack_a;
	t_stack	stack_b;
	int		buffer_size;
	int		numbers_count;

	if (argc == 1)
	{
		write(1, "Error", 5);
		return (0);
	}
	buffer_size = 1;
	while (buffer_size < 3 && buffer_size < argc)
	{
		if (ft_strncmp(argv[buffer_size], "--simple", 9) == 0)
		{
			printf("force_simple\n");
			buffer_size++;
		}
		else if (ft_strncmp(argv[buffer_size], "--medium", 9) == 0)
		{
			printf("force_medium\n");
			buffer_size++;
		}
		else if (ft_strncmp(argv[buffer_size], "--complex", 10) == 0)
		{
			printf("force_complex\n");
			buffer_size++;
		}
		else if (ft_strncmp(argv[buffer_size], "--adaptive", 11) == 0)
		{
			printf("force_adaptive\n");
			buffer_size++;
		}
		else if (ft_strncmp(argv[buffer_size], "--bench", 8) == 0)
		{
			printf("force_bench\n");
			buffer_size++;
		}
		else
			break ;
	}
	numbers_count = argc - buffer_size;
	stack_a.capacity = numbers_count;
	stack_a.size = numbers_count;
	stack_a.head = 0;
	stack_a.tail = 0;
	stack_a.arr = NULL;
	stack_b.capacity = numbers_count;
	stack_b.size = 0;
	stack_b.head = 0;
	stack_b.tail = 0;
	stack_b.arr = malloc(sizeof(int) * numbers_count);
	if (!stack_b.arr)
		return (1);
	if (treat_arg(&stack_a, argc, argv, buffer_size) != 0)
		return (free(stack_b.arr), 1);
	return (free(stack_a.arr), free(stack_b.arr), 0);
}

