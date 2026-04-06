CXX      = x86_64-w64-mingw32-g++
CXXFLAGS = -O2 -Wall -Wextra -std=c++17
LDFLAGS  = -luser32 -static-libgcc -static-libstdc++
SOURCE   = src/main.cc
BINARY   = ime
PREFIX  ?= /usr/local/bin

.PHONY: all install uninstall clean

all: $(BINARY)

$(BINARY): $(SOURCE)
	$(CXX) $(CXXFLAGS) -o $(BINARY) $(SOURCE) $(LDFLAGS)

install: $(BINARY)
	sudo install -m 755 $(BINARY).exe $(PREFIX)/$(BINARY)
	@echo "Installed to $(PREFIX)/$(BINARY)"

uninstall:
	sudo rm -f $(PREFIX)/$(BINARY)
	@echo "Uninstalled $(PREFIX)/$(BINARY)"

clean:
	rm -f $(BINARY).exe
