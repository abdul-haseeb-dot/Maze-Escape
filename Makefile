# Compiler and flags
CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2 -mwindows

# Directories
SRC_DIR := src
MAIN_DIR := main
OBJ_DIR := obj
BIN_DIR := bin
INC_DIR := include

# Output executable
TARGET := $(BIN_DIR)/MazeEscape.exe

# Source files
SRCS := $(wildcard $(SRC_DIR)/*.cpp) $(wildcard $(MAIN_DIR)/*.cpp)
OBJS := $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(subst $(SRC_DIR)/,src/,$(subst $(MAIN_DIR)/,main/,$(SRCS))))

# Include raylib libraries
LIBS := -static -lraylib -lwinmm -lgdi32 -lopengl32 -lm

# Include paths
INCLUDES := -I$(INC_DIR)

# Default rule
all: $(TARGET)

# Link object files into executable
$(TARGET): $(OBJS)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) $(INCLUDES) $^ -o $@ $(LIBS)

# Compile .cpp to .o
$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

# Clean build files
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)

# Run the program
run: all
	./$(TARGET)
