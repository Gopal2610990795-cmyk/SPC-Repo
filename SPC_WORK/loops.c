#include<stdio.h>

int main(){

// //for triangle
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=5-i;j++){
//         printf("  ",j);
//     }
//     for(int j=1;j<=i;j++){
//         printf(" *",i);
//     }
//     printf("\n");
// }
// //for pyramid
// for(int i=1;i<=5;i++){
//     for(int j=1;j<=5-i;j++){
//         printf(" ",j);
//     }
//     for(int j=1;j<=i;j++){
//         printf(" *",i);
//     }
//     printf("\n");
// }

// int n,fact=1;
// scanf("%d",&n);
// while(n>0){
//     fact=fact*n;
//     n--;
// }  
// printf("%d",fact);

// for(int i=1;i<=5;i++){
//     for(int j=1;j<=i;j++){
//         printf("*");
//     }
//     for(int j=1;j<=2*(5-i);j++){
//         printf(" ");
//     }
//     for(int j=1;j<=i;j++){
//         printf("*");
//     }
//     printf("\n");
// }
// for(int i=4;i>=1;i--){
// for(int j=1;j<=i;j++){
//     printf("*");
// }
//     for(int j=1;j<=2*(5-i);j++){
//         printf(" ");
//     }
//     for(int j=1;j<=i;j++){
//         printf("*");
//     }
//     printf("\n");
// }

// int n,f;
// scanf("%d",&n);
// for(int i=2;i<=n;i++){
//     f=1;
//     for(int j=2;j<i;j++){
//         if(i%j==0){
//             f=0;
//             break;
//         }
//     }if(f==1){
//         printf("%d ",i);
//     }
// }

int n;
scanf("%d",&n);

for(int a=1;a<=n;a++){
    for(int b=1;b<=a;b++){
        printf("%d ",b);
    }
    printf("\n");
}



    return 0;
}
