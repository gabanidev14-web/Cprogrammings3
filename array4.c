#include<stdio.h>
int main()
{
    int notes[]={500,200,100,50,20,10,5,2,1};
    int rupees;
    int notecount[9]={0};
    printf("Enter amount in rupees: \n");
    scanf("%d", &rupees);
    int remaining=rupees;

    for(int i=0;i<9;i++){
        if(remaining>=notes[i]){
            notecount[i] = remaining / notes[i];
            remaining = remaining % notes[i];
        }
    }
    printf("Minimum number of notes for %d rupees.\n", rupees);
    for(int i=0;i<9;i++){
        if(notecount[i]!=0){
            printf("%d notes of Rs. %d\n", notecount[i], notes[i]);
        }
    }
    return 0;
}