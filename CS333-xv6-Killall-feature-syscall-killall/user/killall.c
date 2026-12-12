#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int result;
  int list_only = 0;
  char *name;

  if (argc == 2) {
    name = argv[1];
  }
  else if (argc == 3 && strcmp(argv[1], "-l") == 0) {
    list_only = 1;
    name = argv[2];
  }
  else {
    fprintf(2, "Usage: killall [-l] process_name\n");
    exit(1);
  }

  result = killall(name, list_only);

  if (result < 0) {
    fprintf(2, "killall: invalid process name\n");
    exit(1);
  }

  if (result == 0) {
    printf("killall: no matching processes found\n");
    exit(0);
  }

  if (list_only)
    printf("killall: found %d matching process(es)\n", result);
  else
    printf("killall: signaled %d process(es)\n", result);

  exit(0);
}
