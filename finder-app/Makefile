CC 		= $(CROSS_COMPILE)gcc
TARGET	= writer
SRC 	= $(TARGET).c
OBJ		= $(TARGET).o

.PHONY: default clean

default: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(SRC) -o $(TARGET)

$(OBJ): $(SRC)
	$(CC) -c $(SRC) -o $(OBJ)

clean:
	rm -f $(TARGET) $(OBJ)