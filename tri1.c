#include <stdio.h>
#include <stdlib.h>
//La fonction qui permet de lire un tableau
void lec(float *k,int n){
    int i;
    for (i=0;i<n;i++){
        printf("veillez entre T[%d]=\n",i);
        scanf("%f",(k+i));
    }
}
//La fonction qui peermet d'afficher un tableau
void ecr(float *t,int n){
    int i;
    for (i=0;i<n;i++){
        printf(" L'element T[%d]=%.2f\n",i,*(t+i));
    }
}
// La fonction qui permet de recupperer le maximum d'un tableau
float maximum(float *h,int n){
    float max=*h;int i;
    for(i=0;i<n;i++){
        max=(max<*(h+i))?*(h+i):max;
    }
    return (max);
}
//La fonction qui permet de recupperer le minimum d'un tableau
float minimum(float *a, int n, int *im){
    float min = a[0];
    int i;
    *im = 0;
    for (i = 1; i < n; i++){
        if (a[i] < min){
            min = a[i];
            *im = i;
        }
    }
    return min;
}
//La fonction principale
int main(){
    float *Tab,*G;
    int i,n,ig;
    printf("veuillez entre la taille du taleau\n");
    scanf("%d",&n);
    Tab=(float*)malloc(n*sizeof(float));
    G=(float*)malloc(n*sizeof(float));
    lec(Tab,n);
    for(i=0;i<n-1;i++){
       *(G+i)=minimum((Tab+i),(n-i),&ig);
       *((Tab+i)+ig)= maximum((Tab+i),(n-i));
    }
    *(G+n-1)=maximum(Tab,n);
    ecr(G,n);
    free(Tab);
    free(G);
    return 0;
}