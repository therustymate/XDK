NAME        := xdk
VERSION     := 0.1.0

CXX         := g++
CXXFLAGS    ?= -std=c++17 -O2 -Wall -Wextra

CPPFLAGS    += -Iinclude
CPPFLAGS 	+= -DXDK_VERSION=\"$(VERSION)\"

LDFLAGS     ?=

LDLIBS      ?=
LDLIBS 		+= -lcurl

PREFIX      ?= /usr/local
BINDIR      ?= $(PREFIX)/bin
DESTDIR     ?=

SRC_DIR     := src
BUILD_DIR   := build

SOURCES     := $(shell find $(SRC_DIR) -name '*.cpp')
OBJECTS     := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SOURCES))
DEPS        := $(OBJECTS:.o=.d)
TARGET      := $(BUILD_DIR)/$(NAME)

.DEFAULT_GOAL := all

.PHONY: all install uninstall clean rebuild version help

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(LDFLAGS) $^ $(LDLIBS) -o $@

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(@D)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -MMD -MP -c $< -o $@

install: all
	install -d "$(DESTDIR)$(BINDIR)"
	install -m 755 "$(TARGET)" "$(DESTDIR)$(BINDIR)/$(NAME)"

uninstall:
	rm -f "$(DESTDIR)$(BINDIR)/$(NAME)"

clean:
	rm -rf "$(BUILD_DIR)"

rebuild: clean
	$(MAKE) all

version:
	@echo "$(NAME) $(VERSION)"

help:
	@echo "Available targets:"
	@echo "  make           Build the project"
	@echo "  make install   Install the binary"
	@echo "  make uninstall Remove the binary"
	@echo "  make clean     Remove build files"
	@echo "  make rebuild   Rebuild the project"
	@echo "  make version   Show project version"

-include $(DEPS)
