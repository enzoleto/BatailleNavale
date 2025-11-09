#include <stdio.h>
#include <time.h>
#include <stdlib.h>




char joueur1[10][10];
char joueur2[10][10];
char pseudo1[20];
char pseudo2[20];

void Hello(){
    printf("Salut Mathieu\n");
}


char Nav(int x){
        switch(x){
        case 0:
            return 'A';
            break;
        case 1:
            return 'C';
            break;
        case 2:
            return 'S';
            break;
        case 3:
            return 'M';
            break;
        case 4:
            return 'T';
            break;

    }

}

const char* Navire(int x){
    switch(x){
        case 0:
            return "Porte-Avion";
            break;
        case 1:
            return "croiseur";
            break;
        case 2:
            return "Sous-Marin";
            break;
        case 3:
            return "Mous-Sarin";
            break;
        case 4:
            return "Torpilleur";
            break;

    }
}

void PlaceNavireAleatoire(char plat[10][10], char b , int a){
int libre = 0;
int dir; 
int Max = 10-a;
int x ;
int y ;



while(libre == 0){
dir = rand() % 2;
x = rand() % Max + 1;
y = rand() % Max + 1;



    libre = 1;
    for(int j=0; j<a; j++){
        if(dir == 0 && plat[x+j][y] != 'X'){libre = 0;}
        if(dir == 1 && plat[x][y+j] != 'X'){libre = 0;}

    }
}



for(int z=0; z<a; z++){
    if(dir == 0){
        plat[x][y] = b;
        x++;
    }else{
        plat[x][y] = b;
        y++;
    }
}


}



void AjoutNavireAleatoire(char plat[10][10]){
PlaceNavireAleatoire(plat,'A',5);
PlaceNavireAleatoire(plat,'C',4);
PlaceNavireAleatoire(plat,'S',3);
PlaceNavireAleatoire(plat,'M',3);
PlaceNavireAleatoire(plat,'T',2);


}









void AjoutNavireManuel(char plat[10][10]){
int x,y;
char dir; 
int navire = 0;
int libre = 0;
   for(int j=0; j<5; j++){  
    while(libre == 0){ 
    libre = 1;
    printf("Entrez la premières coordonées pour le %s du type (H34)", Navire(j));
    scanf("%c%d%d", &dir,&x,&y);
    navire = 5-j;
    if(j == 3){
        navire = 3;
    }
    
    if(j==4){
        navire = 2;
    }
   
   
    for(int i=0; i<navire; i++){
        if(dir == 0 && plat[x+i][y] != 'X'){libre = 0;}
        if(dir == 1 && plat[x][y+i] != 'X'){libre = 0;}
    }

   }


   for(int z=0; z<navire; z++){
    if(dir == 0){
        plat[x][y] = Nav(j);
        x++;
    }else{
        plat[x][y] = Nav(j);
        y++;
    }
}




}

}





void InitPlateau (char plat[10][10]){

for(int j=0; j<10; j++){
      plat[0][j] = '0' + j;
}

for(int x=0 ; x<10 ; x++){
    plat[x][0] = '0' + x ;   
}  

for(int j=1; j<10; j++){
    for(int x=1 ; x<10 ; x++){
    plat[j][x] = 'X';    
    }   
}    
}



void AffichePlateau(char plat[10][10]){
for(int j=0; j<10; j++){
    for(int x=0 ; x<10 ; x++){
    printf("|");
    printf("%c", plat[j][x]);
    }
    printf("\n");
} 
}

int main(){
srand(time(NULL));
char y;

InitPlateau(joueur1);
InitPlateau(joueur2);
printf("Joueur 1 , Donne moi ton pseudo : ");
scanf("%s", pseudo1);
printf("Joueur 2 , Donne moi ton pseudo : ");
scanf("%s", pseudo2);
printf("Bienvenue joueur %s et joueur %s ! \n", pseudo1, pseudo2);
printf("Que le Meilleur Gagne ! \n");
printf("%s Voulez vous placez vos navires de façon Manuel ou Aléatoire ? ", pseudo1);
scanf(" %c", &y);

while(y != 'A' && y!= 'M'){
printf("%s Voulez vous placez vos navires de façon Manuel ou Aléatoire ? ", pseudo1);
scanf(" %c", &y);
}

if(y == 'A'){
printf("OUHOUH\n");
AjoutNavireAleatoire(joueur1);
}else{
AjoutNavireManuel(joueur1);
}




printf("%s Voulez vous placez vos navires de façon Manuel ou Aléatoire ? ", pseudo2);
scanf(" %c", &y);

while(y != 'A' && y!= 'M'){
printf("%s Voulez vous placez vos navires de façon Manuel ou Aléatoire ? ", pseudo2);
scanf(" %c", &y);
}

if(y == 'A'){
AjoutNavireAleatoire(joueur2);
}else{
AjoutNavireManuel(joueur2);
}


AffichePlateau(joueur1);


return 0;
}