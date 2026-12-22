#include "common.h"

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(int argc, char** argv) {
  char buf[PATH_MAX];
  char* rpath = realpath("/usr/../", buf);
  if (!rpath || strcmp(rpath, "/"))
    return 1;
  printf("%s\n", rpath);
  return 0;
}
