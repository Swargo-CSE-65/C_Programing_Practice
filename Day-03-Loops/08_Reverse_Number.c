
# include <stdio.h>
 int main()
 {
     int n, remainder, revers=0;
     
     
     printf("Enter a number:");
     scanf("%d", &n);
       
       
       
           while(n!=0)
         {
             remainder = n % 10;
             revers = revers * 10 + remainder;
             n = n/10;

             
         }
       
       printf("revers=%d\n",revers);
       return 0;
 }
