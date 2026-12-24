#include <stdio.h> 

int biss (int anne){ //verifier tout les 4 ans les anne bissextile
	if(anne %400 ==0){
		return 1;
	}
	if(anne % 100 == 0){
		return 0;
	}
	if(anne % 4 == 0){
		return 1;
	}
	return 0;
}
int calendrier (int anne){
	const char *jours[7] = {"lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"}; 
	// creation d'une liste pour les jour de la semaine pour sa utilise un tableau de chaine de charactére
	const char *mois[12] = {"janvier","fevrier","mars","avrile","mai","juin","juillet","aout","septembre","octobre","novembre","decembre"};
	int jours_mois[12] = {31, 28, 31, 30, 31, 30,31, 31, 30, 31, 30, 31};
	//creation des diferent moi


	
	for(int m = 0;m < 12; m++){
		printf("\n%s %d\n",mois[m],anne);
		for(int j =0;j < 7;j++){
			printf("%s", jours[j]);
		}
		printf("\n");
        for (int j = 1; j <= jours_mois[m]; j++) {
            printf("%3d ", j);

            if (j % 7 == 0) {
                printf("\n");
            }
        }
		printf("\n");		
	}
}


int main(){
	calendrier(2023);
	return 0;

}
