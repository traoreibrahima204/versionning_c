#include <stdio.h>
 int main (){
  int x,n,som,cpt ; float moy;
   do{ printf("saisir un entiers : ");
    scanf("%d" ,&n);
    }while(n<0);
     for(int i=0;i<n;i++){
      do{
          printf("saisir un entier negatif :");
          scanf("%d",&x);
        }while(x>0);
               if (x%2==0){
                som=som+x;
                cpt++;
                }
     }
           moy = som/cpt;
           printf("la moyenne des nombres pairs est: %2.f",moy);
    return 0 ;
}
