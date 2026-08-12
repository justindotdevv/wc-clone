#include "wc.c"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
  if (argc < 3 || argc > 3) {
    print_help();
    return -1;
  }

  char *file = argv[1];
  char *opt = argv[2];

  if (strcmp(opt, "-w") == 0) {
    printf("%d\n", count_words(file));
  } else if (strcmp(opt, "-l") == 0) {
    printf("%d\n", count_lines(file));
  } else if (strcmp(opt, "-c") == 0) {
    printf("%d\n", count_letters(file));
  } else {
    print_help();
  }
  return 0;
}
