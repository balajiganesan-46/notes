#include<stdio.h>
int main((){
FILE* fp;
char *notes;
fp=fopen("Notes.txt","w");
printf("Enter whatever you need to be stores as a notes: ");
while(fgets(notes,sizeof(notes),stdin)==1){
fprintf(fp,"%s",notes);
}
return 0;
}
