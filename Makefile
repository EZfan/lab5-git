grade: main.c score.c score.h
	cc -Wall -o grade main.c score.c

clean:
	rm -f grade
