//counting the given number's digits
  #include <stdio.h>
  #include <string.h>
int main() {
     char str[100];
     int i;
     scanf("%s",str);
     int count=0;
      for(i=0;i<strlen(str);i++)
      {
         count+=1;
       }
     printf("%d",count);
    return 0;
}