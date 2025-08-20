/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwei <mwei@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 14:02:32 by mwei              #+#    #+#             */
/*   Updated: 2025/08/20 15:44:33 by mwei             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_strlen(const char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_putstr(const char *str)
{
	int	len;
	int	written;

	if (!str)
		str = "(null)";
	len = ft_strlen(str);
	written = write(1, str, len);
	if (written == -1)
		return (-1);
	return (len);
}
