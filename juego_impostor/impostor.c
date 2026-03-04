#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct player{
	char *name;
	struct player *next_player;
	char *role;
}player;

enum{
	PLAY = 1,
	SETTING,
	CLOSE
	};

void Print_Main_Menu(){
	const char full_line[] = "-------------------------";
	printf("%s\nPalabra de impostor\n%s\n",full_line, full_line);
	printf("\n1.-Comenzar un nuevo juego");
	printf("\n2.-Ajustes de juego");
	printf("\n3.-Salir\n");
}

char read_metaData(){
	
}
	
int main(){
	char game = 1;
	player *rootPlayer = NULL;
	const char imposterRole[] = "impostor";
	const char inocentRole[] = "inocente";

	while(game){
		unsigned char option = 0;
		Print_Main_Menu();
		scanf("%hhu", &option);
		switch(option){
			case PLAY:
				
				break;
			case SETTING:
				break;
			case CLOSE: 
				game = 0;
				break;
			default:
				break;
		}
	}
}

