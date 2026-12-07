#include<stdio.h>
int main(){
  int n=3;
  int rollno;
  char name[50];
  float marks;

  FILE*file=fopen("class_records.txt","w");
  if(file==NULL){
    printf("Error opening file for writing!\n");
    return 1;
  }
  printf("---Enter Details for %d Students---",n);
  for(int i=0;i<n;i++){
    printf("\nStudents:%d\n",i+1);

    printf("Enter Roll Number: ");
    scanf("%d",&rollno);
    
    printf("Enter Name: ");
    scanf("%s",&name);
    
    printf("Enter Marks: ");
    scanf("%2f",&marks);
    fprintf(file,"Roll no.:%d|Name:%s|Marks:%2f\n",rollno,name,marks);
  }

  fclose(file);
  printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

  file=fopen("class_records.txt","r");
  if(file==NULL){
    printf("Error opening file for reading!\n");
    return 1;
  }
  printf("---Reading Records from class_records.txt---\n");
  char buffer[50];

  while(fgets(buffer,sizeof(buffer),file)!=NULL){
    printf("%s",buffer);
  }
  fclose(file);
  return 0;
}
