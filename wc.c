#include "wc.h"
#include <ctype.h>
#include <stdio.h>

int count_letters(const char *filename) {
  FILE *fp = fopen(filename, "r");
  if (!fp)
    return -1;
  int letters = 0;

  int c;
  while ((c = fgetc(fp)) != EOF) {
    if (!isspace(c))
      letters++;
  }

  fclose(fp);
  return letters;
}

int count_lines(const char *filename) {
  FILE *fp = fopen(filename, "r");
  if (!fp)
    return -1;
  int lines = 0;

  int c;
  while ((c = fgetc(fp)) != EOF) {
    if (c == '\n')
      lines++;
  }

  fclose(fp);
  return lines;
}

int count_words(const char *filename) {
  FILE *fp = fopen(filename, "r");
  if (!fp)
    return -1;
  int words = 0;
  int in_word = 0;

  int c;
  while ((c = fgetc(fp)) != EOF) {
    if (isspace(c)) {
      in_word = 0;
    } else if (!in_word) {
      in_word = 1;
      words++;
    }
  }

  fclose(fp);
  return words;
}

void print_help() { printf("usage: `wc <file> -[words/lines/letters]`"); }
