
#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#include <time.h>
#include <ctype.h>

// Déclaration des variables globales
int mscore = 0; // Score du joueur
char choix; // Variable pour le choix de l'utilisateur
int i = 0; // Compteur pour suivre le nombre de questions répondues
int r, t; // Compteurs pour les thèmes et les questions
int rep; // Variable pour stocker la réponse (1 pour correcte, 0 pour incorrecte)
char qt[100]; // Variable pour afficher les questions
int alea_theme[5]; // Tableau pour éviter la répétition des thèmes
int tab[5]; // Tableau pour éviter la répétition des questions
int num_theme, num_question; // Variables pour le thème et la question courants

// Structure pour les questions
typedef struct {
    char qt[300]; // Question
    char bonne_rep; // Bonne réponse
} questions;


// Déclaration des thèmes
questions theme1[5];
questions theme2[5];
questions theme3[5];
questions theme4[5];
questions theme5[5];

// Prototypes des fonctions
void initialize_theme1();
void initialize_theme2();
void initialize_theme3();
void initialize_theme4();
void initialize_theme5();
int tour_echauffement(int bonnes_reponses ;char reponse;);
int random_theme();
int random_question();
char welcome();
int question(char qt[], char bonne_rep);
void level();
int quiz();
void rules();
void quit();

//les questions du theme 1 : Technologie
void initialize_theme1() {
//question 1
strcpy(theme1[1].qt,"1/: Quelle est la fonction principale d un processeur dans un ordinateur ?\n (A)Stocker des donnees   (B) Realiser des calculs    (C) Connecter des peripheriques");
theme1[1].bonne_rep='B';

//question 2
strcpy(theme1[2].qt,"2/Quel langage de programmation est souvent utilise pour developper des sites web interactifs ? \n A) Python  B) C++  C) JavaScript  ");
theme1[2].bonne_rep='C';

//question 3
strcpy(theme1[3].qt," 3/ Quel est l inventeur de la premiere souris d ordinateur ? \n A) Bill Gates B) Douglas Engelbart C) Mark Zuckerberg ");
theme1[3].bonne_rep='B';

//question 4
strcpy(theme1[4].qt,"4/ Quel langage de programmation est principalement utilise pour le developpement web cote serveur ? \n A) Python B) JavaScript C) PHP ");
theme1[4].bonne_rep='C';

//question 5
strcpy(theme1[0].qt,"5* Quelle est l unite de mesure de la capacite d un disque dur ? \n A)Gigabyte  B)Megabit  C) Hertz");
theme1[0].bonne_rep='A';
}


//les questions du theme 2 : Histoire
void initialize_theme2() {
//question 1
strcpy(theme2[1].qt,"1/ En quelle annee a eu lieu la chute du mur de Berlin ? \n  A) 1987 B) 1991 C) 1989");
theme2[1].bonne_rep='C';

//question 2
strcpy(theme2[2].qt,"Qui a decouvert l Amerique en 1492 ? \n  A) Vasco de Gama B) Ferdinand Magellan C) Christophe Colomb");
theme2[2].bonne_rep='C';

//question 3
strcpy(theme2[3].qt,"3/ Quel evenement a marque le debut de la Premiere Guerre mondiale ? \n A) L assassinat de l archiduc Francois-Ferdinand B) La signature du traite de Versailles C) Linvasion de la Pologne");
theme2[3].bonne_rep='A';

//question 4
strcpy(theme2[4].qt,"4/  Quel roi de France a regne pendant la Revolution francaise ? \n A) Louis XIV B) Louis XV C) Louis XVI ");
theme2[4].bonne_rep='C';

//question 5
strcpy(theme2[0].qt,"5/ En quelle annee a eu lieu la Revolution francaise ? \n A) 1789  B) 1776 C) 1815 ");
theme2[0].bonne_rep='A';

}


//les questions du theme 3 : Mathematique
void initialize_theme3() {
//question 1
strcpy(theme3[1].qt,"1/ Quelle est la valeur de π (Pi) approximativement ? \n A) 3.14 B) 2.72 C) 1.62");
theme3[1].bonne_rep='A';

//question 2
strcpy(theme3[2].qt,"2/ Quelle est la formule pour calculer l aire d'un cercle ? \n A) A = Pi*r**2 B) A = 2Pi*r C) A = Pi*d**2");
theme3[2].bonne_rep='A';

//question 3
strcpy(theme3[3].qt,"3/ Quel est le terme manquant dans cette suite arithmetique : 2, 5, 8, __, 14 ? \n  A) 9 B) 10 C) 11 ");
theme3[3].bonne_rep='C';

//question 4
strcpy(theme3[4].qt," 4/ Quelle est la valeur de la racine carree de 144 ? A) 10 B) 11 C) 12");
theme3[4].bonne_rep='C';

//question 5
strcpy(theme3[0].qt,"5/ Si x = 3, quel est le resultat de l expression 2x + 5 ?\n A) 11  B) 13  C) 9 ");
theme3[0].bonne_rep='A';

}


//les questions du theme 4 :sciences & bilogie
void initialize_theme4() {
//question 1
strcpy(theme4[1].qt,"1/ Quelle est la cellule de base du corps humain ? \n A) Le neurone B) La bacterie C) La cellule animale ");
theme4[1].bonne_rep='C';

//question 2
strcpy(theme4[2].qt,"2/ Quel est l element chimique represente par le symbole O ? \n  A) Or B) Oxygene C) Osmium ");
theme4[2].bonne_rep='B';

//question 3
strcpy(theme4[3].qt,"3/ Quel est le nom du pigment qui donne leur couleur verte aux plantes ? A) Chlorophylle B) Carotene C) Anthocyanine");
theme4[3].bonne_rep='A';

//question 4
strcpy(theme4[4].qt,"4/ Quel scientifique est celebre pour sa theorie de la relativite ? \n A) Isaac Newton  B) Albert Einstein  C) Stephen Hawking");
theme4[4].bonne_rep='B';

//question 5
strcpy(theme4[0].qt,"5/ Quelle est la principale fonction des globules rouges ? \n A) Lutter contre les infections B) Transporter l'oxygene C) Lutter contre les allergies");
theme4[0].bonne_rep='B';
}


//les questions du theme5  : Sports
void initialize_theme5() {
//question 1
strcpy(theme5[1].qt," 1/ : Combien de joueurs composent une equipe de football sur le terrain ? A) 10 B) 11  C) 12 ");
theme5[1].bonne_rep='B';

//question 2
strcpy(theme5[2].qt,"2/ Quel pays a remporte la Coupe du Monde de football en 2018 ? \n A) Allemagne B) Bresil C) France");
theme5[2].bonne_rep='C';

//question 3
strcpy(theme5[3].qt," 3/ : En quelle annee ont eu lieu les premiers Jeux Olympiques modernes ? \n A) 1896 B) 1900 C) 1912 ");
theme5[3].bonne_rep='A';

//question 4
strcpy(theme5[4].qt," 4/ Quelle est la duree d'un match de football (temps reglementaire) ? \n A) 60 minutes B) 90 minutes C) 120 minutes");
theme5[4].bonne_rep='B';

//question 1
strcpy(theme5[0].qt,"5/ Dans quel sport les joueurs portent-ils des gants et frappent une balle avec un baton ? \n A) Baseball B) Rugby C) Hockey");
theme5[0].bonne_rep='A';

}

// Tour d'échauffement :  Vérifie si le joueur répond correctement à au moins 2 des 3 questions pour continuer
int tour_echauffement() {
    int bonnes_reponses = 0;
    char reponse;

    printf("\n=== TOUR D'ECHAUFFEMENT ===\n");
    printf("Vous devez repondre correctement a au moins 2 des 3 questions pour continuer.\n");

    // Question 1
    printf("\n Q1 : Quelle est la capitale de la France ?\n");
    printf("A) Paris  B) Londres  C) Rome  D) Madrid\n");
    printf("Votre reponse : ");
    scanf(" %c", &reponse);
    reponse = toupper(reponse);
    if (reponse == 'A') bonnes_reponses++;

    // Question 2
    printf("\n Q2 : 5 + 3 * 2 = ?\n");
    printf("A) 16  B) 11  C) 13  D) 10\n");
    printf("Votre reponse : ");
    scanf(" %c", &reponse);
    reponse = toupper(reponse);
    if (reponse == 'B') bonnes_reponses++;

    // Question 3
    printf("\n Q3 : Qui a ecrit 'Romeo et Juliette' ?\n");
    printf("A) Mark Twain  B) Charles Dickens  C) William Shakespeare  D) J.K. Rowling\n");
    printf("Votre reponse : ");
    scanf(" %c", &reponse);
    reponse = toupper(reponse);
    if (reponse == 'C') bonnes_reponses++;

 if (bonnes_reponses >= 2) {
        return 1; // Le joueur a réussi l'échauffement
    } else {
        return 0; // Le joueur n'a pas réussi
    }

}

//fonction qui permet d'éviter la répétition des thèmes et choix d'une manière aléatoire
int random_theme(){
t= rand()%5;
       while(alea_theme[t]==1)
             t=rand()%5;
       alea_theme[t]=1;
return t;
}


//fonction qui permet d'éviter la répétition des questions et choix d'une manière aléatoire
int random_question()
{ r=rand()%5;
       while(tab[r]==1)
          r=rand()%5;
tab[r]=1;
return r ;
}



// la fonction du menu principale : le bienvenue et demande à l'utilisateur de choisir une option
char welcome ()
{
printf("                   ===================================================\n");
printf("                   ===================================================\n");
printf("                              BIENVENUE AU QUIZ GAME                  \n");
printf("                   ===================================================\n");
printf("                              DEVENEZ MILLIONNAIRE !              \n");
printf("                   ===================================================\n");
printf("                       > Appuyez sur S pour commencer le jeu            \n");
printf("                       > Appuyez sur U pour voir le meilleur score      \n");
printf("                       > Appuyez sur R pour reinitialiser le score      \n");
printf("                       > Appuyez sur H pour afficher l'aide             \n");
printf("                       > Appuyez sur Q pour quitter le jeu              \n");
printf("                   ===================================================\n");

    printf("\n");
    scanf(" %c",&choix);
    while ((toupper(choix)!='S')&& (toupper(choix)!='H') && (toupper(choix)!='Q') && (toupper(choix)!='U') && (toupper(choix)!='R'))
   {
    printf("choix invalide ");
    scanf(" %c",&choix);
   }

system("cls");
return choix ;
}



// Affiche une question et vérifie la réponse de l'utilisateur
int question(char qt[], char bonne_rep)
{
    puts(qt); // Affiche la question


    // Il faut relire la réponse de l'utilisateur jusqu'à ce que la saisie soit correcte
    scanf(" %c", &choix);
    while ((toupper(choix) != 'A') && (toupper(choix) != 'B') && (toupper(choix) != 'C')) {
        printf("La reponse est invalide . Essayez a nouveau !");
        scanf(" %c", &choix);
    }

// Vérifier si l'utilisateur a donné la bonne réponse
    if (toupper(choix) == bonne_rep) {
        rep = 1; // Réponse correcte

        printf("                    BRAVO! BONNE REPONSE \n");
    // Si l'utilisateur termine un niveau, son score sera affiché
        if (i == 4) {
        printf("\n                  BRAVO!! VOUS AVEZ GAGNE 200.000£ \n\n");
        }
        if (i == 9) {
        printf("\n                  BRAVO!! VOUS AVEZ GAGNE 400.000£ \n\n");
        }
        if (i == 14) {
        printf("\n                  BRAVO!! VOUS AVEZ GAGNE 600.000£ \n\n");
        }
        if (i == 19) {
        printf("\n                  BRAVO!! VOUS AVEZ GAGNE 800.000£ \n\n");
        }
        if (i == 24) {
        printf("\n                 Felicitations ! Vous etes desormais un veritable millionnaire \n\n");
        }

    } else { // Réponse incorrecte
        printf("Le jeu touche à sa fin… Merci d’avoir joue . Que la chance soit avec vous la prochaine fois, champion !\n");
        quit();
        rep = 00;
    }
    return rep ;
}

// Fonction pour afficher les niveaux du quiz
void level()
{ system("cls");
    if(i==0)
{

printf("                   ===================================================\n");
printf("                              BIENVENUE AU NIVEAU 1                  \n"); }

    if(i==5)
{


printf("                   ===================================================\n");
printf("                              BIENVENUE AU NIVEAU 2                  \n");   }

    if(i==10)
    {

printf("                   ===================================================\n");
printf("                              BIENVENUE AU NIVEAU 3                  \n");}

    if(i==15)
    {

printf("                   ===================================================\n");
printf("                              BIENVENUE AU NIVEAU 4                  \n");}

    if(i==20)
    {
printf("                   ===================================================\n");
printf("                              BIENVENUE AU NIVEAU 5                  \n");}

}

// Fonction principale du quiz
int quiz ()
{int j ;
    for(i=0;i<25;i++)// 25 questions en tout
{ if(i%5==0)// Tous les 5 questions, changement de niveau
    { level();// Affiche un message pour signaler un nouveau niveau
    num_theme=random_theme();// Choix d'un nouveau thème
    for (j=0;j<5;j++) // Réinitialise les questions du thème
    tab[j]=0;
    }
    num_question=random_question();// Choix d'une question aléatoire
// Appelle la fonction 'question' en fonction du thème
    if (num_theme==0)
    {
        question(theme1[num_question].qt,theme1[num_question].bonne_rep);
        if(rep==00)break ; // Si le joueur répond mal ou abandonne, on sort de la boucle
    }
    if (num_theme==1)
    {
        question(theme2[num_question].qt,theme2[num_question].bonne_rep);
        if(rep==00)break;

    }
    if (num_theme==2)
    {
        question(theme3[num_question].qt,theme3[num_question].bonne_rep);
        if(rep==00)break;

    }
    if (num_theme==3)
    {
        question(theme4[num_question].qt,theme4[num_question].bonne_rep);
        if(rep==00)break;

    }
    if (num_theme==4)
    {
        question(theme5[num_question].qt,theme5[num_question].bonne_rep);
        if(rep==00)break;

    }
    }if(i==24)
      printf("Felicitations ! Vous etes desormais un veritable millionnaire !");

return i;
}

// Affiche les règles du jeu
void rules()
 {

        printf("\n                                REGLES DU JEU                       \n");
        printf("                   ===================================================\n");

        printf("                  Le jeu est composé de cinq niveaux, chacun explorant des themes differents.\n");
        printf("                  Chaque niveau propose cinq questions à choix multiples auxquelles le joueur doit repondre.\n");
        printf("                  L'objectif est d'atteindre 1 000 000 $ pour devenir millionnaire !\n");
        printf("                  Attention : Une seule mauvaise reponse pendant le challenge met fin à la partie.\n\n");

        printf("                   ===================================================\n");

        printf("                       > Appuyez sur S pour commencer le jeu            \n");
        printf("                       > Appuyez sur Q pour quitter le jeu              \n");


    printf("\n");
    scanf(" %c",&choix);
    while (!((toupper(choix)=='S')|| (toupper(choix)=='Q') ))
   {
    printf("la reponse est invalide ");
    scanf(" %c",&choix);
   }

        if (toupper(choix)=='Q')
            quit();
        else
          tour_echauffement();
          }

// Fonction pour quitter le jeu
void quit() {

   printf("Au revoir et merci....");
   exit(0);
}

int main() {
    // Initialisation
    srand(time(0));

    initialize_theme1();
    initialize_theme2();
    initialize_theme3();
    initialize_theme4();
    initialize_theme5();

    do {
        // Affiche le menu et récupère le choix de l'utilisateur
        choix = toupper(welcome());
        // Traitement du choix de l'utilisateur
        switch (choix) {
            case 'U':// Affiche le meilleur score
                printf("Le meilleur score est %d\n", mscore);
                break;
            case 'R':// Réinitialise le score du joueur
                mscore = 0;
                printf("Le score est reinitialise\n");
                break;
            case 'Q':// Quitte le jeu
                quit();
                break;
            case 'H': // Affiche les règles du jeu
                rules();
                break;
            case 'S': // Commencer le jeu
                if (tour_echauffement() != 0) {// Si l'échauffement est réussi
                    int x = quiz();// Lance le quiz
                    if (mscore < x) {
                        mscore = x;// Met à jour le meilleur score
                    }
                    printf("Votre meilleur score : %d\n", mscore);
                } else {
                    printf("Bonne chance la prochaine fois !\n");// Quitte le jeu si l'échauffement échoue
                    exit(0);
                }
                break;
            default:
                printf("Choix invalide. Veuillez reessayer.\n");
                break;
        }
    } while (rep == 00);

    return 0;// Fin du programme
}
