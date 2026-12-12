#include<stdio.h>
#include<stdlib.h>
#include<math.h>

/*pattern: a five point star outline.the pattern is drawn inside
  a square grid of size (4*N +1). the centre of grid is at row 2*N and column 2*N.
  the five outer points and five inner corners are placed around this centre.
  their distances increase when N increases.
*/ 

int main(){
    int N;
    int i,j;

    printf("enter an odd value of N:");
    scanf("%d", &N);

    if(N<=0 || N%2==0){
        printf("please enter a positive odd number:");
        return 0;
    }

    int size=4*N+1;
    int center=2*N;
    char pattern[size][size];
    int pointrow[10],pointcol[10];

    /* fill the grid with blank spaces*/

    for(i=0;i<size;i++){
        for(j=0;j<size;j++){
            pattern[i][j]=' ';
        }
    }

    /*find five outer points and five inner corners of the star*/
    for(i=0;i<10;i++){
        double angle=(-90+i*36) *3.141592/180.0;
        double radius;

        if(i%2==0)
        radius=2.0*N;
    else
    radius=0.9*N;

    pointrow[i]=(int)(center+radius*sin(angle)+0.5);
    pointcol[i]=(int)(center+radius*cos(angle)+0.5);
    }
    /*join each point to the next point to make the star outline*/
    for(i=0;i<10;i++){
        int next=(i+1)%10;
        int row1=pointrow[i];
        int col1=pointcol[i];
        int row2=pointrow[next];
        int col2=pointcol[next];
        int steps;
        int k;

        int rowdiff=row2-row1;
        int coldiff=col2-col1;

        if(abs(rowdiff)>abs(coldiff))
        steps=abs(rowdiff);
    else 
    steps=abs(coldiff);

    for(k=0;k<=steps;k++){
        double t=(double)k/steps;
        int row=(int)(row1+rowdiff*t+0.5);
        int col=(int)(col1+coldiff*t+0.5);
        pattern[row][col]='*';
    }
    }

    /*print the completed pattern*/
    for(i=0;i<size;i++){
        for(j=0;j<size;j++){
            printf("%c", pattern[i][j]);
        }
        printf("\n");
    }
    return 0;
} 

