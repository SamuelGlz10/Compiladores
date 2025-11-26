# Makefile mínimo para compilar scanner+parser (Flex + Bison) con g++

BISON = bison
FLEX  = flex
CXX   = g++
CXXFLAGS = -std=c++11 -g -mconsole

TARGET = patito
YFILE = patito.y
LFILE = patito.l

all: $(TARGET)

# Bison: genera patito.tab.c y patito.tab.h
patito.tab.c patito.tab.h: $(YFILE)
	$(BISON) -d $(YFILE)

# Flex: genera lex.yy.c (usa patito.tab.h)
lex.yy.c: $(LFILE) patito.tab.h
	$(FLEX) $(LFILE)

$(TARGET): patito.tab.c lex.yy.c main.cpp tablas.cpp vm.cpp
	$(CXX) $(CXXFLAGS) -o $(TARGET) patito.tab.c lex.yy.c main.cpp tablas.cpp vm.cpp

clean:
	rm -f $(TARGET) patito.tab.c patito.tab.h lex.yy.c *.o

.PHONY: all clean
