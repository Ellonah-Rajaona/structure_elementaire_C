#include<stdio.h>
#include<string.h>

//NIVEAU FACILE
/* 1- STRUCTURE ETUDIANT
   2- STRUCTURE PRODUIT*/
struct Student{
    char Name[50];
    int age;
    float average;// moyenne sur 20
};

struct Produit{
    char Nom_p[50];
    float prix,qte;//quantite en kilo, prix en ariary
};



int main(){
//---------------DEBUT STRUCTURE ETUDIANT-------------------//
    char Name[50];
    int age;
    float average;

    struct Student s1;
    strcpy(s1.Name,"Rajaonarivelo");
    s1.age = 23;
    s1.average= 19;

    struct Student s2;
    strcpy(s2.Name,"Kiadiniaiko");
    s2.age = 22;
    s2.average = 18.5;

    printf("Les deux etudiants insrits sont:\n");
    printf("Nom                     age         Moyenne\n");
    printf("\n%s           %d          %f\n",s1.Name,s1.age,s1.average);
    printf("%s             %d          %f\n\n",s2.Name,s2.age,s2.average);

    if (s1.average<s2.average){
        printf("\nl'etudiant qui a eu la meilleure moyenne est : %s",s2.Name);
    }
    else{
        printf("l'etudiant qui a eu la meilleure moyenne est : %s",s1.Name);
    }

//--------------FIN STRUCTURE ETUDIANT-----------------------------------------
    char Nom_p[50];
    float prix,qte;

    struct Produit p1;
    strcpy(p1.Nom_p,"vary");
    p1.prix = 1500;
    p1.qte = 50;

    struct Produit p2;
    strcpy(p2.Nom_p,"ovy");
    p2.prix = 2000;
    p2.qte = 25;

    struct Produit p3;
    strcpy(p3.Nom_p,"karoty");
    p3.prix = 1200;
    p3.qte = 20;
    printf("\n\n");
    printf("-------------------------------------------------------------------------------------\n");
    printf("Notre produit en stock...\n");
    printf("Produit       Prix(U)       qte(en stock)\n");
    printf("%s       %f      %f\n",p1.Nom_p,p1.prix,p1.qte);
    printf("%s        %f      %f\n",p2.Nom_p,p2.prix,p2.qte);
    printf("%s     %f      %f",p3.Nom_p,p3.prix,p3.qte);



}
