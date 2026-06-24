#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

/*
 *  @brief Читает из FILE* и пишет в STDOUT блоками
 *  @param stream Файловый поток
 *  @return 0 - успех, -1 - ошибка
 * */
static int cat_stream(FILE *stream) {
  char buffer[BUFFER_SIZE];
  size_t bytes_read;

  while (fread(buffer, bytes_read))

    return 0;
}

static int cat_file(const char *filename) {
  FILE *file = NULL;
  int result = 0;

  return result;
}

static int cat_stdin(void) { return 0; }

int main(int argc, char *argv[]) {
  int result = 0;

  return 0;
}
