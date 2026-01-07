#include<stdio.h>
int main(){
    
    for(int i=1; i<=5; i++)
    {                                        //A
        for(int j=5; j>=i; j--)
        {
            printf(" ");
        }
        for(int k=1; k<=(2*i-1); k++)
        {
            if(k==1|| k==(2*i-1)|| i==3){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        for(int l=5;l>=1;l--)
        printf(" ");
        printf("\t");
    
    for(int m=1; m<=5; m++)                     //N
            {

                
             if(m==i|| m==1|| m==5)
              printf("*");
              else
              printf(" ");
            }
              printf("\t");
    
               for(int n=1; n<=5; n++){             //K
            if((n==1 )|| (i==2 && n==3)||(i==1 && n==4) || (i==3 && n==2) || (i==4 && n==3) ||(i==5 && n==4)) 
            printf("*");
            else 
            printf(" ");
            }
              printf("\t");
        
         for(int o=1; o<=5; o++){               //I
              if(i==1|| i==5|| o==3)
              printf("*");
              else
              printf(" ");
            }
              printf("\t");
         for(int x=1; x<=5; x++){               //T
              if(i==1|| x==3)
              printf("*");
              else
              printf(" ");
            }
            
               for(int j=5; j>=i; j--)          //A
        {
            printf(" ");
        }
          for(int l=5;l>=1;l--)
        printf(" ");
        for(int k=1; k<=(2*i-1); k++)
        {
            if(k==1|| k==(2*i-1)|| i==3){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        for(int l=5;l>=1;l--)
        printf(" ");
        printf("\n");
    }
    return 0;
}