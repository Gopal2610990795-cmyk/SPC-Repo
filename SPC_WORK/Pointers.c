#include<stdio.h>

// int main (){
// int age  = 22;
// int *ptr = &age ; 


// Format Specifier Address
// printf("%p\n",&age);
// printf("%p\n", ptr);
// printf("%p", &ptr);




// int i = 45 ; 
// int *ptr = &i ;
// int **pptr = &ptr ;

// printf("%d\n",**pptr);




//     return 0 ;
// }


// void square(int n );
// void _square(int* n);

// int main (){
//  int number = 4 ;
//  square(number);
//  printf("Value of Number is : %d \n", number);

//  _square(&number);
//  printf("Value is : %d \n ", number);
 
//     return 0 ;
// }
 


// call by value 
// void square(int n){
//     n = n * n ;
//     printf("Square is %d \n",n);
// }


// void _square(int* n){
//     *n = (*n) * (*n) ;
//     printf("Square is  %d\n ", *n);
// }



// void printvalue(int *n);

// int main(){

// int n = 4;
//  printvalue(&n);
// printf("value is %p \n",&n);

// return 0 ;
// }

// void printvalue(int *n){
// printf("value is %p \n",n);
// }

// void work(int a,int b , int *sum ,int *prod,int *avg);

// int main (){
// int a = 2 , b = 6 ;
// int sum,prod,avg ;
// work(a,b,&sum,&prod,&avg);

// printf("sum= %d ,prod = %d,avg = %d",sum,prod,avg);

//     return 0 ;
// }

// void work(int a , int b, int *sum,int *prod, int *avg){
//     *sum = a+b;
//     *prod = a*b ;
//     *avg = (a+b)/2 ;
// }



void square(int n);
void _square(int *n);

int main(){

int number ;
scanf("%d",&number);

square(number);
printf(" number = %d\n",number);

_square(&number);
printf(" number = %d\n",number);

    return 0;
}

void square(int n){
 n = (n)*(n) ;
 printf("square = %d\n",n);
}

void _square(int *n){
 *n = (*n)*(*n) ;
 printf("square = %d\n",*n);
}


