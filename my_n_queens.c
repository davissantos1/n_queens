#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void	ft_swap(int *a, int *b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	*init(int size)
{
	int	*arr;
	int	index;

	index = 0;
	arr = malloc(size * sizeof(int));
	if (!arr)
		return (NULL);
	while (index < size)
	{
		arr[index] = index;
		index++;
	}
	return (arr);
}

void	printer(int *sol, int size)
{
	int	index;

	index = 0;
	while (index < size)
	{
		fprintf(stdout, "%d", sol[index]);
		if (index != size - 1)
			fprintf(stdout, " ");
		else
			fprintf(stdout, "\n");
		index++;
	}
}

int	checker(int *sol, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (sol[i] - i == sol[j] - j)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	solver(int *sol, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			//
			//if (checker(sol, size))
				printer(sol, size);
			ft_swap(&sol[i], &sol[j]);
			j++;
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	int	size;
	int	*sol;

	if (ac == 2)
	{
		size = atoi(av[1]);
		if (size < 4)
			return (1);
		sol = init(size);
		if (!sol)
			return (1);
		solver(sol, size);
	}
	else
		return (1);
	free(sol);
	return (0);
}
