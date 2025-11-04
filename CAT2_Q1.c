1) It is a fixed size collection of similar data items stored in a contiguous memory locations.  
ii) int scores[2][4]={  
    {65,92,35,78}  
    {84,72,59,67}  
},  
iii) #include<stdio.h>  
int main{  
    int scores [2][4]={  
        {65,92,35,78},  
        {84,72,59,67}  
    };  
    int i,j ;  
    printf(Elements of the 2D array are:\n");  
    for (i=0; i<2; i++) {  
        for (j=0; j<4; j++) {  
            printf("%d", scores [i][j]);  
        }  
    return 0 ;  
    }  
}