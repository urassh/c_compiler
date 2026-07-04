#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	char	*current_ptr;
	const int BASE = 10;

	if (argc != 2)
	{
		fprintf(stderr, "argument error\n");
		return (1);
	}

	current_ptr = argv[1];

	printf(".intel_syntax noprefix\n");
	printf(".global main\n\n");
	printf("main:\n");

	printf("  mov rax, %ld\n", strtol(current_ptr, &current_ptr, BASE));

	while (*current_ptr)
	{
		if (*current_ptr == '+')
		{
			current_ptr++;
			printf("  add rax, %ld\n", strtol(current_ptr, &current_ptr, BASE));
		}
		else if (*current_ptr == '-')
		{
			current_ptr++;
			printf("  sub rax, %ld\n", strtol(current_ptr, &current_ptr, BASE));
		}
		else
		{
			fprintf(stderr, "invalid character: %c\n", *current_ptr);
			return (1);
		}
	}
	printf("  ret\n");
	return (0);
}
