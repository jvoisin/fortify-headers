#include "common.h"

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(int argc, char** argv) {
  char* rpath = realpath("/usr/../", NULL);
  if (!rpath || strcmp(rpath, "/"))
    return 1;
  printf("%s\n", rpath);
  free(rpath);
  return 0;
}
