#include "common.h"

#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

static __attribute__((noinline)) char *
format(int precision, ...)
{
	char *result = precision > 0 ? malloc(30) : malloc(20);

	if (result == NULL)
		return NULL;
	strcpy(result, "2026-12-09 13:03:38");
	if (precision > 0) {
		va_list args;

		va_start(args, precision);
		vsprintf(result + 19, ".%09u", args);
		va_end(args);
	}
	return result;
}

int main(void)
{
	char *result = format(6, 123456789U);

	if (result == NULL)
		return 1;
	puts(result);
	free(result);
	return 0;
}
