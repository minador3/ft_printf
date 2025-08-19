/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwei <mwei@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 14:07:19 by mwei              #+#    #+#             */
/*   Updated: 2025/08/19 14:19:12 by mwei             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_pointer(void *ptr)
{
	unsigned long	address;
	int				written;
	int				result;

	written = 0;
	result = write(1, "0x", 2);
	if (result == -1)
		return (-1);
	written += result;
	address = (unsigned long)ptr;
	result = ft_put_hex(address, 0);
	if (result == -1)
		return (-1);
	written += result;
	return (written);
}
