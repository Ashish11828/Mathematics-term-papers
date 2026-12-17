CC      := gcc
CFLAGS  := -std=c11 -Wall -Wextra -Werror -O2
BUILD   := build

NR_C    := implementations/newton_raphson/newton_raphson.c
NR_PY   := implementations/newton_raphson/newton_raphson.py
BST_C   := implementations/bst_search/bst_search.c

NR_BIN  := $(BUILD)/newton_raphson
BST_BIN := $(BUILD)/bst_search

.PHONY: all run test clean

all: $(NR_BIN) $(BST_BIN)

$(BUILD):
	@mkdir -p $(BUILD)

$(NR_BIN): $(NR_C) | $(BUILD)
	$(CC) $(CFLAGS) $< -lm -o $@

$(BST_BIN): $(BST_C) | $(BUILD)
	$(CC) $(CFLAGS) $< -o $@

run: all
	@echo "=== Newton-Raphson Method (Python) ==="
	python3 $(NR_PY)
	@echo ""
	@echo "=== Newton-Raphson Method (C) ==="
	./$(NR_BIN)
	@echo ""
	@echo "=== Binary Search Tree Search (C) ==="
	./$(BST_BIN)

test: all
	@python3 $(NR_PY) | grep -q "Converged to root: 1.521380"
	@./$(NR_BIN) | grep -q "Converged to root: 1.521380"
	@./$(BST_BIN) | grep -q "Key  50: FOUND"
	@./$(BST_BIN) | grep -q "Key  25: NOT FOUND"
	@./$(BST_BIN) | grep -q "Empty tree search for 50: NOT FOUND"
	@echo "All verification checks passed."

clean:
	rm -rf $(BUILD)
