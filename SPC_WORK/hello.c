#include<stdio.h>
#include<math.h>



int main(){
// MY FIRST QUESTION
//     int a ;
//     printf("enter value of a   ");
//     scanf("%d", &a);
//     int b;
//   printf("enter value of b  ");
//     scanf("%d", &b);
//     int c;
//       printf("enter value of c  ");
//     scanf("%d", &c);
//     printf("average : %d ", (a + b + c)/3 );

// int age ;
// printf("enter age : ");
// scanf("%d",&age);
// if(age>=18){
// printf("Adult");
// }
// else if (age>13 && age< 18 ) {
//    printf("Teenager \n");
// }

// else{
//     printf("child");
// }



// printf("----Shopping Info---- \n");
// int Product ;
// printf("Product Quantity : ");
// scanf("%d",&Product);
// int Price ;
// printf("Price : ");
// scanf("%d",&Price);
// int Total;
// Total = Product * Price;
// printf("Total : %d ",Total );


// int Maths ;
// printf("Enter marks Maths : ");
// scanf("%d",&Maths);
// int Science; 
// printf("Enter marks Science : ");
// scanf("%d",&Science);
// int Total;
// Total = Maths+Science ;
// printf("Total : %d",Total);

// int Marks ;
// printf("Enter your Marks : ");
// scanf("%d",&Marks);

// if(Marks>90 && Marks<=100){
//     printf("A");
// }
// else if (Marks>80 && Marks<=90){
//     printf("B");
// }
// else if (Marks>70 && Marks<=80){
//     printf("C");
// }
// else {
//     printf("D");
 
// int Amount_Number ;
// printf("Enter Account Number : ");
// scanf("%d",&Amount_Number);
// printf("Amount Available : 10000 \n");
// int Withdrawal;
// printf("Enter Amount : ");
// scanf("%d", &Withdrawal);
// if(Withdrawal>10000){
//     printf("Not Available ");
// }
// else if (Withdrawal == 10000){
// printf("Withrawal Success \n");
// printf("Balance Zero");
// }
// else  {
//     int remaining;
//         remaining = 10000 - Withdrawal;

//         printf("Withdrawal Successful\n");
//         printf("Remaining Balance: %d", remaining);

// }

// int amount ;

// printf("Total amount valable is : 200000000 \n");
// printf("Enter amount : ");
// scanf("%d", &amount );
// if (amount<=0 || amount>200000000){
// printf("Invalid amount ");
// }
// else {
//     int remaining ;
//     remaining = 200000000 - amount;
    
//      printf("Withdrawal Successful\n");
//      printf("remaining : %d", remaining);

// }


// char name[50];
 
// printf("Name : ");
// scanf("%s",&name);

// printf(" Hi %s, Glad to see you Here !!  \n ",name );



// int age ;

// printf("Enter Your age  : ");
// scanf("%d", &age);
// if(age>=18){
// printf("Your Are Eligible For the Show");
// }
// else{
//     printf("Not Eligible ");
// }

// for loop method 
// for( int i = 1 ; i<=5; i= i+1 ){
//     printf("%d \n",i);

// }

// increment operator
//  i= 1+1 == i++

// int i = 1 ;
// // printf(" %d \n", i++); // use, then increase
// printf("%d \n", ++i); // increa then use 
// printf("%d",i);

// for(float i = 1.00 ; i<=5.00 ; i++ ){
//     printf("%f \n", i );
// }

// for(char ch = 'a'; ch<='b'; ch++){
//     printf("%c \n",ch);
// }


// int i = 1;
// while(i<=99){
//     printf("%d \n", i);
//     i++ ;
// }


// int n ;
// printf(" ENTER THE NUM : ");
// scanf("%d \n", &n);

// for(int i = 0; i<= n; i++ ){
//     printf("%d \n",i);
// }



// int a,b,c ;
// scanf("%d %d %d",&a,&b,&c);

// if(a==b && b==c && c==a){
//     printf("Equillateral");
// }
// if(a==b && b!=c && c!=a){
//     printf("Isosceles");
// }
// if(a!=b && b!=c && c!=a){
//     printf("Scallen");
// }


//  float salary ;
//  scanf("%f",,salary);
//  float da;
//  float hra;
//  int years ;
//  float result ;
//  result = salary + salary*hra/100 + salary*da/100 ;

// if(salary >= 50000 && hra = 20/100 && da = 15/100 ){
//     printf("%f",result);
// }
// else if(salary >= 30000  && hra = 15/100 && da = 10/100 ){
//     printf("%f",result);
// }
// else if(salary <= 30000  && hra = 10/100 && da = 5/100){
//     printf("%f",result);
// }

// int marks = 75;

// char result = (marks >= 40) ? 'P' : 'F';

// printf("%c", result);

// int a = 8 ;
// int b = 15 ;

//  printf("%d", (a<b) ? a:b ) ; 

// int a,b,c ;
// scanf("%d %d %d", &a, &b, &c);


// int sum = a+b+c ;
// int total ;
// total = sum ;
// printf("Toatal : %d\n",total);
// int average = sum/3 ;
// printf("Average : %d\n",average);



// ODD Even
// int n ;
// scanf("%d",&n);

// if(n%2 == 0){
//     printf("Even");
// }
// else{
//     printf("Odd");
// }


// int time;
// scanf("%d",&time);

// int hour,min,sec ;

// hour = time / 3600 ;
// min = (time%3600) / 60;
// sec = time % 60;

// printf("Hour : %d\n",hour);
// printf("Min : %d\n",min);
// printf("Seconds : %d\n",sec);


// int salary ;
// printf("Salary : ");
// scanf("%d",&salary);


// int allowance;
// allowance = salary * 20/100 ;
// printf("Allowance : %d\n",allowance);


// int bonus ;
// bonus = salary * 10/100 ;
// printf("Bonus : %d\n",bonus);

// int Final_salary;
// Final_salary = salary + allowance + bonus;
// printf("Final Salary : %d\n",Final_salary);


// int n ;
// scanf("%d",&n);

// int a,b,c ;

// a = n / 100;          
// b = (n / 10) % 10 ;
// c = n % 10;  

// printf("a : %d\n",a);
// printf("a : %d\n",b);
// printf("a : %d\n",c);

// int sum ;
// sum = a + b + c; 
// printf("Sum : %d",sum);


  for(int i=1;i<=5;i++){
    for(int j=1;j<=i;j++){
        printf("%d ",j);
    }
    printf("\n");
}
    return 0 ;
}





