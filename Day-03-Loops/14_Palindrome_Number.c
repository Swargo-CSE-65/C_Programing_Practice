
#include <stdio.h>

int main()
{
    int n, reverse=0, original, remainder ;
    
    printf("Enter a Number: ");
    scanf("%d", &n);
    
 original = n;

  while(n>0)
  
    {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n = n/10;
    } 
    
      if(reverse == original)
    {
        printf("Polindrome Number");
    }
     else
    {
        printf(" Not Polindrome Number");
    } 
        

    return 0;
}
