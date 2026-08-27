#include <stdio.h>
#include <stdlib.h>
#include<time.h>
int main()
{
 int tutulan_sayi , tahmin;
 int deneme_sayisi=0 ;
 srand(time(NULL));
 tutulan_sayi = (rand( )%10)+1;
 printf("1 ile 10 arasinda bir sayi tutuldu");

 do {

    printf("tahmin edilen sayi nedir?\n");
    scanf("%d" ,&tahmin);
    deneme_sayisi++;

    if (tahmin <1 || tahmin >10){
        printf("aralıga uygun sayi gir .");
        continue;
    }
    if(tahmin== tutulan_sayi){
        printf("\n Tebrikler \n");
        printf("Tuttugum sayi %d idi. %d.denemede buldun\n" , tutulan_sayi,deneme_sayisi);
    }
    else{
        printf("yanlis bildiniz\n");
     }
    }
    while(tahmin!=tutulan_sayi);




    return 0;
}
