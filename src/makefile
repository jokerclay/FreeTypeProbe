CC = gcc
CFLAGS = -std=c11 -Wall \
		 -I./deps/freetype/include \
		 -I./deps/freetype/include/freetype2
LDFLAGS = ./deps/freetype/lib/libfreetype.a \
		  -lharfbuzz -lpng -lz -lbz2

TARGET = main
SRC = main.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) $(LDFLAGS) -o $(TARGET)

clean:
	rm -f $(TARGET)

