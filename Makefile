# Compiler
CXX = g++

# Folders
SRC_DIR = src
LIB_DIR = lib/raylib

# Compiler Flags
CXXFLAGS = -I$(LIB_DIR)/include -Wall -Wextra

# Linker Flags
LDFLAGS = -L$(LIB_DIR)/lib \
          -Wl,-rpath,'$$ORIGIN/$(LIB_DIR)/lib' \
          -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

# Target Binary
TARGET = tetris

# Source Files
SRC = $(SRC_DIR)/main.cpp $(SRC_DIR)/grid.cpp $(SRC_DIR)/colors.cpp \
      $(SRC_DIR)/position.cpp $(SRC_DIR)/block.cpp $(SRC_DIR)/blocks.cpp \
      $(SRC_DIR)/game.cpp

# Default rule
all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(SRC) -o $(TARGET) $(CXXFLAGS) $(LDFLAGS)

# Clean up
clean:
	rm -f $(TARGET)

.PHONY: all clean
