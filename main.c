#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int p1[3];
    int p2[3];
    int p3[3];
    int acum=0;
    float prom[3];
    char sucursal[100];
    int max1=0;
    int max2=0;
    int max3=0;
    int aux=0;

    for (int i=0;i<3;i++){
        if(i==0){
            strcpy(sucursal,"Lanus");
        }
         if(i==1){
            strcpy(sucursal,"avellaneda");
        }
          if(i==2){
            strcpy(sucursal,"Banfield");
        }
        printf("sucursal %s\n",sucursal);
        printf("ingrese el dato del producto 1 de la sucursal\n");
        scanf("%d",&p1[i]);
        printf("ingrese el dato del producto 2 de la sucursal\n");
        scanf("%d",&p2[i]);
        printf("ingrese el dato del producto 3 de la sucursal\n");
        scanf("%d",&p3[i]);
    }


        for (int i=0;i<3;i++){
        acum=p1[i]+p2[i]+p3[i]+acum;

        prom[i]=(float) acum/3;
        acum=0;

        }
        max1=p1[0];
        for(int i=0;i<3;i++){
            if(p1[i]>max1){
                max1=p1[i];
            }
        }
          max2=p1[0];
        for(int i=0;i<3;i++){
            if(p2[i]>max2){
                max2=p2[i];
            }

        }

          max3=p1[0];
        for(int i=0;i<3;i++){
            if(p3[i]>max3){
                max3=p3[i];
            }
        }
        printf (" sucursal    producto1    producto2     producto3    promedio\n");
        for (int j=0;j<3;j++){

            if(j==0){
            strcpy(sucursal,"Lanus");
            }

            if(j==1){
            strcpy(sucursal,"avellaneda");
            }

            if(j==2){
            strcpy(sucursal,"Banfield");
            }

            printf("%s  %d  %d  %d  %f\n",sucursal, p1[j],p2[j],p3[j],prom[j]);

        }
            printf("%d  %d  %d ",max1,max2,max3);

return 0;

}
