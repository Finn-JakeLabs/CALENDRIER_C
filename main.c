#include <stdio.h> 

int moi (int nb_jours){
	
	
	const char *jours[7] = {"lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"}; 
	// creation d'une liste pour les jour de la semaine pour sa utilise un tableau de chaine de charactére
	int jour = 0; //compteur de jours
	while (jour < nb_jours){
		printf("Jour %2d : %s\n", jour+1 ,jours[jour%7]);
		if((jour+1) %7 == 0){
			printf("_______________\n");
		}
		jour++;
	}
}


int main(){
	moi(30);
	return 0;

}
