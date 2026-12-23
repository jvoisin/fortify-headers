#include "common.h"

#define _GNU_SOURCE
#include <poll.h>

int main(int argc, char** argv) {
/* ppoll is not fortified when it is redirected to __ppoll_time64. */
#if !defined(__clang__) && (!defined(_REDIR_TIME64) || !_REDIR_TIME64)
  struct pollfd buffer[8] = {0};

  CHK_FAIL_START
  ppoll(buffer, argc, NULL, NULL);
  CHK_FAIL_END

  puts((const char*)buffer);
#endif
  return ret;
}
