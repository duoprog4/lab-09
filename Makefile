CXX = g++
CFLAGS = -Wall -Wextra

# Source files
SOURCES = filetomatrix.cpp \
          diagonal_sum.cpp \
          matrixadd.cpp \
          matrixmultiply.cpp \
          swapmatrixcols.cpp \
          swapmatrixrows.cpp \
          update_matrix_element.cpp

# Derive executable names by stripping .cpp
EXES = $(SOURCES:.cpp=.exe)
DELO = $(SOURCES:.cpp=.o)
# Default target: build all executables
all: $(EXES)

# Rule to build each executable from its source
%: %.cpp
	$(CXX) $(CFLAGS) $< -o $@

# Clean up all executables
clean:
	rm -f $(EXES) $(DELO) 