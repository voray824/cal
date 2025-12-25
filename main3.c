#include<stdio.h>
int main(){
        int mark;
        char ter;
        printf("Enter your score:");
        scanf("%d",&mark);
        ter=(mark>=90)?'A':(mark>=75)?'B':(mark>=65)?'C':(mark>=55)?'D': (mark>=35)?'E': (mark<=34)?'F':
        printf("\n");
        switch(ter){
      
                case 'A':
                printf("Your grade is:%c ",ter);
                printf(" Excellent work!");
                break;

                case 'B':
                printf("Your grade is:%c ",ter);
                printf(" Well done");
                break;

                case 'C':
                printf("Your grade is:%c ",ter);
                printf(" Good job");
                break;

                case 'D':
                printf("Your grade is:%c ",ter);
                printf(" You passed");
                break;

                case 'E':
                printf("Your grade is:%c ",ter);
                printf(" You passed,but need improvement");
                break;

                case 'F': 
                printf("Your grade is:%c ",ter);
                printf(" Sorry you failed!");
                break;

                if(ter>='A' && ter<='E')
                {
                        printf("You are eligible for the next level.");
                }else{
                        printf("Please try again next time.");
                }

        }
        
}