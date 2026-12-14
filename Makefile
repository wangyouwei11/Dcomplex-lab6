# Сборка программы в каталогах bin и bin/obj.
SHELL := cmd.exe
.SHELLFLAGS := /C
.DEFAULT_GOAL := all

CXX := g++
CXXFLAGS := -g -Wall -std=c++11
LDFLAGS :=

BINDIR := bin
OBJDIR := bin/obj
TARGET := $(BINDIR)/testcmp.exe
OBJECTS := $(OBJDIR)/testcmp.o $(OBJDIR)/complex.o

.PHONY: all clean

all: $(TARGET)

# Компоновка исполняемого файла.
$(TARGET): $(OBJECTS) | $(BINDIR)
	$(CXX) $(LDFLAGS) -o $@ $^

# Общее правило компиляции исходных файлов.
$(OBJDIR)/%.o: %.cpp complex.h | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Создание каталогов перед сборкой.
$(BINDIR):
	if not exist "bin" mkdir "bin"

$(OBJDIR): | $(BINDIR)
	if not exist "bin\obj" mkdir "bin\obj"

# Удаление результатов сборки; пустые каталоги сохраняются.
clean:
	if exist "bin\obj\testcmp.o" del /Q "bin\obj\testcmp.o"
	if exist "bin\obj\complex.o" del /Q "bin\obj\complex.o"
	if exist "bin\testcmp.exe" del /Q "bin\testcmp.exe"
