#include "common.h"

#include <stdarg.h>
#include <stdio.h>

/* The size of the buffer is unknown here: this must neither warn about the
 * bound passed to snprintf/vsnprintf nor trap. */
static __attribute__((noinline)) int
do_sprintf(char *buf, int value)
{
	return sprintf(buf, "%d", value);
}

static __attribute__((noinline)) int
do_vsprintf(char *buf, const char *fmt, ...)
{
	va_list ap;
	int r;

	va_start(ap, fmt);
	r = vsprintf(buf, fmt, ap);
	va_end(ap);
	return r;
}

int main(void)
{
	char buffer[16];

	if (do_sprintf(buffer, 42) != 2)
		return 1;
	if (do_vsprintf(buffer, "%s", "1234567") != 7)
		return 1;
	puts(buffer);
	return 0;
}
