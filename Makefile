all:
	gcc -Wall --pedantic src/*.c -o bin/gauss

TESTY = 1 2 3

test: all
	@for t in $(TESTY); do \
		echo "===== Test $$t ====="; \
		bin/gauss dane/$${t}_A dane/$${t}_B; \
	done