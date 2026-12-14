# Сборка программы в текущем каталоге.
SHELL := cmd.exe
.SHELLFLAGS := /C
.DEFAULT_GOAL := all

CXX := g++
CXXFLAGS := -g -Wall -std=c++11
LDFLAGS :=

TARGET := testcmp.exe
OBJECTS := testcmp.o complex.o

.PHONY: all clean

all: $(TARGET)

# Компоновка исполняемого файла.
$(TARGET): $(OBJECTS)
	$(CXX) $(LDFLAGS) -o $@ $^

# Раздельная компиляция исходных файлов.
testcmp.o: testcmp.cpp complex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

complex.o: complex.cpp complex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Удаление файлов, созданных при сборке.
clean:
	if exist "testcmp.o" del /Q "testcmp.o"
	if exist "complex.o" del /Q "complex.o"
	if exist "$(TARGET)" del /Q "$(TARGET)"
