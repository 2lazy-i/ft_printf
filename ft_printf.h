/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 16:02:24 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/14 18:29:18 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>
# include <stdint.h>

int	ft_printf(const char *format, ...);
int	print_char(char c);
int	print_pct(void);
int	print_int(int n);
int	print_str(char *str);
int	print_uint(unsigned int n);
int	print_lhexa(unsigned int n);
int	print_uhexa(unsigned int n);
int	print_sptr(uintptr_t ptr);
#endif