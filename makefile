CC = g++
CFLAGS = -std=c++11

a.out: main2.cpp
	$(CC) $(CFLAGS) main2.cpp -o a.out

clean:
	rm -f a.out
