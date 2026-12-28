#include "common.h"

#include <stdio.h>

/* Clang only passes the size of the whole object to the wrappers. */
#if !defined(__clang__)
struct s {
	char a[4];
	char b[16];
};

static __attribute__((noinline)) void
fill(struct s *s, const char *str)
{
	sprintf(s->a, "%s", str);
}
#endif

int main(int argc, char** argv) {
#if !defined(__clang__)
	struct s s;

	fill(&s, "123");

	/* Overflowing a member into the next one is caught. */
	CHK_FAIL_START
	fill(&s, argv[1]);
	CHK_FAIL_END
#endif
	return ret;
}
