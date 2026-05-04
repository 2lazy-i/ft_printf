/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_uint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 16:21:32 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/14 13:20:32 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_uint(unsigned int n)
{
	char	digit;
	int		count;

	count = 0;
	if (n > 9)
		count += print_uint(n / 10);
	digit = n % 10 + '0';
	write(1, &digit, 1);
	return (count + 1);
}
