#include "common.h"

#include <stdarg.h>
#include <stdio.h>

struct s {
	char a[4];
	char b[16];
};

static __attribute__((noinline)) void
fill(struct s *s, const char *format, ...)
{
	va_list args;

	va_start(args, format);
	vsprintf(s->a, format, args);
	va_end(args);
}

int main(int argc, char** argv)
{
	struct s s;

	fill(&s, "%s", "abc");

	/* Overflowing a member into the next one is caught. */
	CHK_FAIL_START
	fill(&s, "%s", argv[1]);
	CHK_FAIL_END

	return ret;
}
