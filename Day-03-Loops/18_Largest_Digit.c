

#include <stdio.h>

int main()
{
    int n, digit, largest=0;
    
    printf("Enter a Number: ");
    scanf("%d", &n);
    
        if(n < 0)
        n = -n;

while(n > 0)
 {
     digit = n % 10;
 
  if(digit > largest)
  {
      largest = digit;
  }  
      n = n/10;
  }

        {
            printf("largest digit= %d\n", largest);
        }
    

    return 0;
}
