/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   n_queens.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasimoes <dasimoes@42sp.org.br>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 20:42:09 by dasimoes          #+#    #+#             */
/*   Updated: 2025/10/06 20:42:14 by dasimoes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
			if (sol[i] - sol[j] == i - j)
				return (0);
			if (sol[i] - sol[j] == j - i)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	solver(int *sol, int start, int end, int size)
{
	int	i;

	if (start == end)
	{
		if (checker(sol, size))
			printer(sol, size);
		return;
	}
	i = start;
	while (i < size)
	{
		ft_swap(&sol[start], &sol[i]);
		solver(sol, start + 1, end, size);
		ft_swap(&sol[start], &sol[i]);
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
		if (size < 3)
			return (1);
		sol = init(size);
		if (!sol)
			return (1);
		solver(sol,sol[0], sol[size - 1], size);
	}
	else
		return (1);
	free(sol);
	return (0);
}
