#include "common.h"

#include <stdlib.h>
#include <string.h>

static __attribute__((noinline)) char *
format(unsigned int value, unsigned char precision)
{
	char *result = precision > 0 ? malloc(30) : malloc(20);

	if (result == NULL)
		return NULL;
	strcpy(result, "2026-12-09 13:03:38");
	if (precision > 0)
		sprintf(result + 19, ".%09u", value);
	return result;
}

int main(void)
{
	char *result = format(123456789, 6);

	if (result == NULL)
		return 1;
	puts(result);
	free(result);
	return 0;
}
