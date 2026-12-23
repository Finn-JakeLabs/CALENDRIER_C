#include <stdio.h> 

int moi (int nb_jours){
	const char *jours[7] = {"lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"}; 
	// creation d'une liste pour les jour de la semaine pour sa utilise un tableau de chaine de charactére
	const char *moi[12] = {"janvier","fevrier","mars","avrile","mai","juin","juillet","aout","septembre","octobre","novembre","decembre"};
	//creation des diferent moi
	for(int anne = 1977; anne < 2078; anne++){
		printf("anne :%d\n",anne +1);
		for(int mois = 0;mois < 12; mois++){
			printf("moi %d :%s\n",mois+1,moi[mois%12]);
			for(int jour =0;jour < nb_jours;jour++){
				printf("jour %2d : %s\n", jour +1, jours[jour %7]);
				if ((jour +1 )%7 == 0){
					printf("_______________\n");
				}
			}
		}
	}
}


int main(){
	moi(30);
	return 0;

}
