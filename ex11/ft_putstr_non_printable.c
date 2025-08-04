/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ghahmed <ghahmed@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/11 08:59:26 by ghahmed           #+#    #+#             */
/*   Updated: 2025/02/11 09:25:14 by ghahmed          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	char	hex[3];

	while (*str)
	{
		if (*str < 32 || *str > 126)
		{
			write(1, "\\", 1);
			sprintf(hex, "%02x", *str);
			write(1, hex, 2);
		}
		else
		{
			write(1, str, 1);
		}
		str++;
	}
}
