 Makefile pour le devoir INF 231 - Listes chaînées en C

 Compilateur
CC = gcc
CFLAGS = -Wall -Wextra -std=c11

 Programmes (changer si les noms de fichiers sont différents)
PROGS = exo1 exo2 exo3 exo4 exo5

all: $(PROGS)

exo1: exo1.c
	$(CC) $(CFLAGS) $< -o $@

exo2: exo2.c
	$(CC) $(CFLAGS) $< -o $@

exo3: exo3.c
	$(CC) $(CFLAGS) $< -o $@

exo4: exo4.c
	$(CC) $(CFLAGS) $< -o $@

exo5: exo5.c
	$(CC) $(CFLAGS) $< -o $@

 Nettoyage des exécutables
clean:
	rm -f $(PROGS)
