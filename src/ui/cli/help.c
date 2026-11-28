#include <stdio.h>

void help() {
	printf("Generate a credential :   gen [site] [username]\n");
	printf("Add credentials :         add [site] [username] [pasword]\n");
	printf("Delete a credential :     delete [site] [username]\n");
	printf("Show credentials :        show site=[site] or add user=[username]\n");
	printf("Dump all database :       dump-all\n");
	printf("Exit :                    exit\n");
}
