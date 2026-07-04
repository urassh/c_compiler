#include "component/component.h"
#include <string.h>

static int	append_char(char **buffer, char c);
static int	is_number(char c);
static int	is_operator(char c);

t_list	*tokenize(const char *str)
{
	t_list	*tokens;
	char		*buffer;

	while (*str)
	{
		if (is_number(*str))
		{
			if (!append_char(&buffer, *str))
				return (NULL);
			str++;
		}
		else if (is_operator(*str))
		{
			if (buffer)
			{
				tokens = list_append(tokens, list_new(buffer));
				buffer = NULL;
			}
			if (!append_char(&buffer, *str))
				return (NULL);
			tokens = list_append(tokens, list_new(buffer));
			buffer = NULL;
		}
		else if (*str == ' ')
			str++;
		else
			return (NULL);
	}
	return (tokens);
}

static int	append_char(char **buffer, char c)
{
	char	*new_buffer;
	size_t	len;

	if (!*buffer)
	{
		*buffer = malloc(2);
		if (!*buffer)
			return (0);
		(*buffer)[0] = c;
		(*buffer)[1] = '\0';
		return (1);
	}
	len = strlen(*buffer);
	new_buffer = realloc(*buffer, len + 2);
	if (!new_buffer)
		return (0);
	new_buffer[len] = c;
	new_buffer[len + 1] = '\0';
	*buffer = new_buffer;
	return (1);
}

static int	is_number(char c)
{
	return (c >= '0' && c <= '9');
}

static int	is_operator(char c)
{
	return (c == '+' || c == '-');
}
