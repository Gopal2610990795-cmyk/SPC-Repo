#include<stdio.h>


// int main(){
    
    // int mark[3] ;
    // printf("Enter 1: ");
    // scanf("%d", &mark[0]);

    //  printf("Enter 2: ");
    // scanf("%d",&mark[1]);
    
    //  printf("Enter 3: ");
    // scanf("%d",&mark[2]);
    
    // printf("Enter 1 = %d,Enter 2 = %d,Enter 3 = %d", mark[0],mark[1],mark[2]);

// float itemprice[3] = {2,3,4};

// printf("Enter price : ");
// // scanf("%f",&itemprice[0]);
// // scanf("%f",&itemprice[1]);
// // scanf("%f",&itemprice[2]);

// printf("Price are  : %f \n ", itemprice[0]+(itemprice[0]*0.18));
// printf("Price are  : %f \n ", itemprice[1]+(itemprice[1]*0.18));
// printf("Price are  : %f \n ", itemprice[2]+(itemprice[2]*0.18));


// float price = 100.00 ;
// float *ptr = &price  ;
// printf("ptr = %u",ptr);
// *ptr++ ;
// printf("ptr = %u ", ptr);



// int age  = 22 ;
// int _age = 24 ;
// int *ptr = &age ;
// int *_ptr = &_age ;

// printf("Differ : %u\n",ptr-_ptr);
// _ptr = &age ;
// printf("comp : %u \n ", ptr == _ptr );



// int mark[5];
// int *ptr = &mark[0];

// for(int i = 0; i<=5;i++)  {
//     printf("%d index : ",i);
//     scanf("%d ",( ptr+i)); 
// }

// for(int i =0 ; i<=5 ; i++){
//     printf("%d index : %d",i ,*(ptr+i ));
// }


// int prices[3];

// printf("Enter price : ");
// scanf("%d\n",&prices[0]);
// scanf("%d\n",&prices[1]);
// scanf("%d\n",&prices[2]);



// printf("Final price item 1 :%d\n", prices[0] + prices[0]*18/100);
// printf("Final price item 2 :%d\n", prices[1] + prices[1]*18/100);
// printf("Final price item 3 :%d\n", prices[2] + prices[2]*18/100);





// int aadhar[5] ;

// int *ptr = &aadhar[0];

// for(int i=0; i<5 ; i++){
//     printf("%d Index :",i);
// scanf("%d",ptr+i);
// }

// for(int i=0; i<5 ; i++){
//     printf("%d Index : %d\n",i ,*(ptr+i));
// }



// return 0 ;
// }


// void printnumber(int arr[], int n);

// int main(){
//     int arr[] = {1, 2, 3, 4, 5, 6};
// printnumber(arr,6);

//     return 0;
// }

// void printnumber(int arr[],int n){
//     for(int i=0;i<=n;i++){
//         printf("%d \t",arr[i]);
//     }
//     printf("\n");
// }



// void reverse(int arr[], int n);

// int main(){
// int arr[5];

// for(int i=0; i<5; i++){
//     scanf("%d", &arr[i]);
// }
// reverse(arr,5);
//     return 0;
// }

// void reverse(int arr[],int n){
//    for(int i = n-1; i>=0; i--){
//     printf("%d ", arr[i]);
//    }
// }

// int main(){ 

// int n;
// printf("Enter the value on 'n' greter then 2");
// scanf("%d",&n);

// int fib[n];
// fib[0] = 0;
// fib[1] = 1;

// for(int i=2; i<n ;i++){
//     fib[i] = fib[i-1] + fib[i-2];
//     printf("%d \t",fib[i]);
// }
// printf("\n");


// return 0;
// }



void storetables(int arr[][10], int n , int m , int number);

int main(){
    int table[2][10];

storetables(table,0,10,2);
storetables(table,1,10,3);

 for(int i=0 ; i<10 ; i++){
       printf("%d\t", table[0][i]);
    }
printf("\n");
 for(int i=0 ; i<10 ; i++){
       printf("%d\t", table[1][i]);
    }
printf("\n");
    return 0;
}

void storetables(int arr[][10], int n , int m , int number){
    for(int i=0 ; i<m ; i++){
        arr[n][i] = number * (i+1);
    }
}
















