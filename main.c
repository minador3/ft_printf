// #include "ft_printf.h"
// #include <stdio.h>

// int	main(void)
// {
// 	char			*str;
// 	void			*ptr;
// 	int				max;
// 	int				min;
// 	unsigned int	umax;
// 	int				x;

// 	int ret1; 
//     int ret2;
// 	str = NULL;
// 	ptr = NULL;
// 	max = 2147483647;
// 	min = -2147483648;
// 	umax = 4294967295;

// 	// 1. Null string
// 	ret1 = ft_printf("Null string: %s\n", str);
// 	ret2 = printf("Null string: %s\n", str);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 2. Null pointer
// 	ret1 = ft_printf("Null pointer: %p\n", ptr);
// 	ret2 = printf("Null pointer: %p\n", ptr);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 3. Zero values
// 	ret1 = ft_printf("Zero decimal: %d, zero unsigned: %u, zero hex: %x\n", 0,
// 			0u, 0u);
// 	ret2 = printf("Zero decimal: %d, zero unsigned: %u, zero hex: %x\n", 0, 0u,
// 			0u);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 4. Negative integers
// 	ret1 = ft_printf("Min int: %d, Max int: %d\n", min, max);
// 	ret2 = printf("Min int: %d, Max int: %d\n", min, max);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 5. Unsigned overflow
// 	ret1 = ft_printf("Unsigned max: %u\n", umax);
// 	ret2 = printf("Unsigned max: %u\n", umax);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 6. Hex formatting
// 	ret1 = ft_printf("Hex lowercase: %x, Hex uppercase: %X\n", 305441741, 305441741);
// 	ret2 = printf("Hex lowercase: %x, Hex uppercase: %X\n", 305441741, 305441741);
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 7. Literal percent
// 	ret1 = ft_printf("Percent sign: 100%%\n");
// 	ret2 = printf("Percent sign: 100%%\n");
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 8. Incomplete format specifier
// 	ret1 = ft_printf("Incomplete percent at end: %");
// 	ret2 = printf("Incomplete percent at end: %");
// 	printf("ret1=%d, ret2=%d\n\n", ret1, ret2);

// 	// 9. Large pointer
// 	ptr = &x;
// 	ret1 = ft_printf("Pointer address: %p\n", ptr);
// 	ret2 = printf("Pointer address: %p\n", ptr);
// 	printf("ret1=%d, ret2=%d\n", ret1, ret2);

// 	return (0);
// }

//error on write
// int main(void)
// {
// 	int fd = -1;
// 	int ret;

// 	ret = write(fd, "hello", 5);
// 	ft_printf("%d", ret);
// 	return (0);
// }

// int main(void)
// {
//     // char *str = NULL;
//     ft_printf("%d\n", ft_printf("%d"));
//     printf("\n-------\n");
//     printf("%d\n", printf("%d"));
//     return (0);
// }

// int main(void)
// {
//     ft_printf("  %d", ft_printf("12345%"));
//     printf("\n");
// 	printf("  %d", printf("12345%"));
// }