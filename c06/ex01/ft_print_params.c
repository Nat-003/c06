/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:58:28 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/22 12:09:58 by nappasam         ###   ########.fr       */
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
	char	*str;

	i = 0;
	while (i < ac)
	{
		if (i == 0)
			i++;
		else
		{
			str = av[i];
			ft_putstr(str);
			write(1, "\n", 1);
			i++;
		}
	}
}
