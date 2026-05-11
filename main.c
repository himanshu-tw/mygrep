#include <stdio.h>
#include <string.h>

void grep(char *pattern, char *file_path)
{
  char line[1024];
  FILE *file;

  if (file_path) {
    file = fopen(file_path, "r");

    if (!file) {
      perror("Could not open file");
      return;
    }

  } else {
    file = stdin;
  }

  while (fgets(line, sizeof(line), file)) { // read line by line
    if (strstr(line, pattern)) { // check if pattern is in line
      printf("%s", line);
    }
  }
  if (file) {
    fclose(file);
  }
}

void file_number()
{
  printf("hello\n");
}

int main (int argc, char *argv[])
{
  // handle arguments
  char *pattern;
  char *file_path;
  if (argc < 2) {
    printf("Usage: ./main <pattern> [file]\n");
    return 0;
  } else {
    pattern = argv[1];
    file_path = (argc > 2) ? argv[2] : NULL;
    grep(pattern, file_path);
    return 0;
  }
}
