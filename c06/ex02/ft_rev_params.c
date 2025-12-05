/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 12:16:38 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/22 12:23:28 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int ac, char *av[])
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 1;
	while (i < ac)
	{
		i++;
	}
	while (j < i)
	{
		str = av[i - j];
		ft_putstr(str);
		write(1, "\n", 1);
		j++;
	}
}
