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

  while ((bytes_read = fread(buffer, 1, BUFFER_SIZE, stream)) > 0) {
    if (fwrite(buffer, 1, bytes_read, stdout) != bytes_read) {
      perror("Error while writing to stdout\n");
      return -1;
    }
  }
  if (ferror(stream)) {
    perror("Error while reading from file\n");
    return -1;
  }
  return 0;
}

/*
 * @brief Открывает файл и вызывает cat_stream()
 * @param filename - имя файла
 * @return 0 - успех, -1 - ошибка
 * */
static int cat_file(const char *filename) {
  FILE *file = fopen(filename, "r");
  int result = 0;

  if (file == NULL) {
    perror("Error while opening file\n");
    return -1;
  }

  result = cat_stream(file);

  fclose(file);
  return result;
}
/*
 * @brief - Читает из STDIN и выводит в stdout
 * @return 0 - успех, -1 - ошибка
 * */
static int cat_stdin(void) { return cat_stream(stdin); }

/*
 * @brief Если нет аргументов то пишем в STDIN и выводим в STDOUT
 * Иначе читаем из файлов
 * */
int main(int argc, char *argv[]) {
  int result = 0;
  if (argc < 2) {
    return cat_stdin();
  }

  for (int i = 1; i < argc; i++) {
    if (cat_file(argv[i]) == -1) {
      result = -1;
      continue;
    }
  }

  return result;
}
