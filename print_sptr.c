/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_sptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 13:32:02 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/15 13:57:12 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_eptr(uintptr_t n)
{
	char	digit;
	int		ncount;

	ncount = 0;
	if (n >= 16)
		ncount += print_eptr(n / 16);
	if ((n % 16) < 10)
		digit = (n % 16) + '0';
	else
		digit = (n % 16) - 10 + 'a';
	write(1, &digit, 1);
	ncount += 1;
	return (ncount);
}

int	print_sptr(uintptr_t ptr)
{
	int	count;

	count = 0;
	if (ptr == (uintptr_t) NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	else
	{
		write(1, "0x", 2);
		count += 2;
		count += print_eptr(ptr);
	}
	return (count);
}
