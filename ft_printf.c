/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwei <mwei@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 13:11:51 by mwei              #+#    #+#             */
/*   Updated: 2025/08/19 11:58:36 by mwei             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_conversion(char lettr, va_list args)
{
	int	res;

	if (lettr == 'c')
		res = ft_putchar(va_arg(args, int));
	else if (lettr == 's')
		res = ft_putstr(va_arg(args, char *));
	else if (lettr == 'p')
		res = ft_pointer(va_arg(args, void *));
	else if (lettr == 'd' || lettr == 'i')
		res = ft_putnbr(va_arg(args, int));
	else if (lettr == 'u')
		res = ft_put_unsigned(va_arg(args, unsigned int));
	else if (lettr == 'x')
		res = ft_put_hex(va_arg(args, unsigned int), 0);
	else if (lettr == 'X')
		res = ft_put_hex(va_arg(args, unsigned int), 1);
	else if (lettr == '%')
		res = ft_putchar('%');
	else
		return (-1);
	return (res);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		count;
	int		res;

	va_start(args, str);
	count = 0;
	while (*str)
	{
		if (*str == '%' && *(str + 1) != '\0')
		{
			++str;
			res = ft_conversion(*str, args);
		}
		else
		{
			res = write(1, str, 1);
		}
		if (res == -1)
			return (va_end(args), -1);
		count += res;
		str++;
	}
	va_end(args);
	return (count);
}
