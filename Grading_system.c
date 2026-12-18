 #include <stdio.h>
 int main(void)
 {
     int marks;
     printf("Enter student marks: ");
     scanf("%d",&marks);

     if(marks >= 80 && marks <= 100)
        printf("GRADE A");
      else if(marks >= 70 && marks <= 79)
        printf("GRADE B");
         if(marks >= 60 && marks <= 69)
        printf("GRADE C");
         if(marks >= 50 && marks <= 59)
        printf("GRADE D");
         if(marks >= 0 && marks <= 49)
        printf("GRADE F");
        return 0;
 }
