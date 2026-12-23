
#include <unistd.h>
#include <stdio.h>
#include "push_swap.h"



int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	buffer_size;
	if (argc == 1)// Remember to treat errors correctly after
	{
		write(1, "Error", 5);
		return (0);
	}
	buffer_size = 1;
	while(buffer_size < 3 && buffer_size < argc)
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
	stack_a = treat_arg(argc, argv, buffer_size);
	stack_b = create_array(argc - buffer_size);
}

void	rotate(char *arr)
{
	char	*tmp;
	size_t	i;

	i = 1;
	tmp = arr;
	while (arr[i] != '\0')
	{
		arr[(i - 1)] = arr[i];
		i++;
	}
	arr[i - 1] = *tmp;
}

void	reverse_r(char *arr)
{
	char	*tmp;
	size_t	i;
	size_t	len;

	len = ft_strlen(arr);
	if (i < 1)
		return ;
	tmp = &arr[(len - 1)];
	i = 1;
	while(i < len - 1)
	{
		arr[i]
	}
}
