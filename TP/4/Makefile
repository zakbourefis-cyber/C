
CFLAGS=-Wall -Werror

all : utils cm4

# Pour tout fichier .c, la commande .o associée
# Avec $< le nom de fichier associé.
%.o : %.c
	gcc $(CFLAGS) -c $<

utils :
	gcc $(CFLAGS) -c utils.o utils.c

cm4 :
	gcc $(CFLAGS) -c cm4.o cm4.c
	gcc $(CFLAGS) -o cm4 cm4.o utils.o

clean :
	rm *.o cm4
