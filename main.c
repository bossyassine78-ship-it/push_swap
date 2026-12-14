#include "push_swap.h"
#include <stdio.h>

int *atoi_stack(int argc, char **argv);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
int is_valid(char const *argv);

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int atoi_result(char const *nptr,int sign,int *number)
{
    size_t  i;
    unsigned int limit;
    long total;

    limit = (unsigned int)-1 / 2 + (sign == -1); 
    i = 0;
    total = 0;
    while (nptr[i] >= '0' && nptr[i] <= '9')
	{
        if ((unsigned int)total > (limit - (nptr[i] - '0')) / 10)
			return (0);
		total = total * 10 + (nptr[i] - '0');
		i++;
	}
    if (!nptr[i])
    {
        *number = total * sign;
        return (1);
    }
    return (0);
}

int	atoi_main(const char *nptr, int *number)
{
	size_t	i;
	int		sign;

    i = 0;
	sign = 1;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
    if (!nptr[i])
        return (0);
    return (atoi_result(&nptr[i],sign,number));
}

int *atoi_stack(int argc, char **argv)
{
    int *store;
    int i;

    i = 0;
    store = malloc((argc) * sizeof(int));
    if (!store)
        return (NULL);
    while (i < argc)
    {  
        if (!(atoi_main(argv[i],&store[i])))
        {
            free(store);
            return (NULL);
        }
        i++;
    }
    return (store);
}

int is_duplicate(int *stack, int number, int index, int argc)
{
    int i = 0;

    while (i < argc - 1)
    {
        if (i != index && stack[i] == number)
            return (0);
        i++;
    }
    return (1);
}

int main(int argc, char **argv)
{
    int *stack_a;
    int i = 0;
    t_config config;
    int count;

    config.strategy = 0;
    config.bench = 0;
    config.start = 1;
    if (argc == 1)
        return (0);
    if (argc == 2)
        return (st_split());
    if (!(parse_flags(argv,&config)))
    {
        write(2, "Error\n",6);
        return (1);
    }
    count = argc - config.start;
    stack_a = atoi_stack((count),&argv[config.start]);
    if (!stack_a)
    {
        write(2, "Error\n",6);
        return (1);
    }
    while (i < argc - 1)
    {
        if (!is_duplicate(stack_a, stack_a[i], i, argc))
        {
            write(2, "Error\n",6);
            free(stack_a);
            return (1);
        }
        i++;
    }
    free(stack_a);
}

int parse_flags(char **argv, t_config *config)
{
    unsigned int i;
    unsigned int stock;

    i = 1;
    while (argv[i])
    {
        stock = is_valid(argv[i]);
        if (stock == 5)
        {
            if (config->bench == 1)
                return (0);
            config->bench = 1;        
        }
        else if (stock > 0)
        {
            if (config->strategy != 0)
            {
                return (0);
            }
            config->strategy = stock;
        }
        else if (stock == 0)
            break;
        i++;
    }
    config->start = i;
    return (i);
}

int is_valid(char const *argv)
{
    if (!ft_strncmp(argv,"--simple", 9))
        return (1);
    else if (!ft_strncmp(argv,"--medium", 9))
        return (2);
    else if (!ft_strncmp(argv,"--complex", 10))
        return (3);
    else if (!ft_strncmp(argv,"--adaptive", 11))
        return (4);
    else if (!ft_strncmp(argv,"--bench", 8))
        return (5);
    return (0);
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ss1;
	const unsigned char	*ss2;

	i = 0;
	ss1 = (const unsigned char *) s1;
	ss2 = (const unsigned char *) s2;
	while (i < n)
	{
		if (s1[i] != s2[i] || !s1[i] || !s2[i])
			return (ss1[i] - ss2[i]);
		i++;
	}
	return (0);
}