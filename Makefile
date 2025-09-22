# ===============================================
# Makefile for SysHealth App
# Builds the main application, unit tests, and allows memory checking
# ===============================================

# Compiler to use
CC = gcc

# Compiler flags:
# -Wall : show all warnings
# -Wextra : extra warnings for professional quality
# -std=c11 : use C11 standard
# -g : include debugging symbols for valgrind/gdb
CFLAGS = -Wall -Wextra -std=c11 -g

# Source and build directories
SRC_DIR = src
INCLUDE_DIR = include
BUILD_DIR = build
TEST_DIR = tests

# Main application target
APP = $(BUILD_DIR)/syshealth

# Test executable target
TEST_APP = $(BUILD_DIR)/test_sysinfo

# List of source files for main app
SRC = $(SRC_DIR)/main.c $(SRC_DIR)/sysinfo.c

# List of source files for test app
TEST_SRC = $(TEST_DIR)/test_sysinfo.c $(SRC_DIR)/sysinfo.c

# Default target: build the main app
all: $(APP)

# Rule to build the main application
$(APP): $(SRC)
	@mkdir -p $(BUILD_DIR)                 # Ensure build directory exists
	$(CC) $(CFLAGS) -I$(INCLUDE_DIR) $^ -o $@   # Compile sources into executable

# Rule to build the unit tests
test: $(TEST_APP)
	./$(TEST_APP)                          # Run the test executable after building

# Rule to build the test executable
$(TEST_APP): $(TEST_SRC)
	@mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -I$(INCLUDE_DIR) $^ -o $@

# Memory check using valgrind for main app
memcheck: $(APP)
	valgrind --leak-check=full --show-leak-kinds=all ./$(APP)

# Clean build artifacts
clean:
	rm -rf $(BUILD_DIR)                     # Remove build directory entirely

# Phony targets: not real files
.PHONY: all test memcheck clean

