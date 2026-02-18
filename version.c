#include <stdio.h>
 int main (){
  int x,n,som=0,cpt,som1=0; float moy, moy1;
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
                }else{
                som1=som1+x;
                }
     }
           moy = (float) som/cpt;
           moy1=(float) som1/n-cpt;
           printf("la moyenne des nombres pairs est: %.2f\n",moy);
           printf("la moyenne des nombres impairs est: %.2f",moy1);

    return 0 ;
}
