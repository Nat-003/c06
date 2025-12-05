/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nappasam <nappasam@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 11:39:19 by nappasam          #+#    #+#             */
/*   Updated: 2025/09/22 11:57:05 by nappasam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int ac, char *av[])
{
	int		i;
	char	*str;

	(void)ac;
	i = 0;
	str = av[0];
	while (str[i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}
