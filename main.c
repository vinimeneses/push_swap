
#include <unistd.h>
#include <stdio.h>
#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] != '\0' || s2[i] != '\0') && i < n)
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	*stack_a;
	int	*stack_b;
	int	argv_p;
	if (argc == 1)// Remember to treat errors correctly after
	{
		write(1, "Error", 5);
		return (0);
	}
	argv_p = 1;
	while(argv_p < 3 && argv_p < argc)
	{
		if (ft_strncmp(argv[argv_p], "--simple", 9) == 0)
		{
			printf("force_simple\n");
			argv_p++;
		}
		else if (ft_strncmp(argv[argv_p], "--medium", 9) == 0)
		{
			printf("force_medium\n");
			argv_p++;
		}
		else if (ft_strncmp(argv[argv_p], "--complex", 10) == 0)
		{
			printf("force_complex\n");
			argv_p++;
		}
		else if (ft_strncmp(argv[argv_p], "--adaptive", 11) == 0)
		{
			printf("force_adaptive\n");
			argv_p++;
		}
		else if (ft_strncmp(argv[argv_p], "--bench", 8) == 0)
		{
			printf("force_bench\n");
			argv_p++;
		}
		else
			break ;
	}
	stack_a = treat_arg(argc, argv, argv_p);
	stack_b = create_array(argc - argv_p);
}

