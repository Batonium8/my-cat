CC = clang
CFLAGS = -Wall -Wextra
TARGET = my_cat
SOURCE = my_cat.c 

$(TARGET) : $(SOURCE)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCE)

clean:
	rm -f $(TARGET)

.PHONY: clean 
