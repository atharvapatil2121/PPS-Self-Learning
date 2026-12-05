#include<stdio.h>
int main(){
  int rollno;
  char name[50];

  FILE*file=fopen("student.txt","w");

  if(file==NULL){
    printf("Error opening file for writing!\n");
    return 1;
  }
  printf("Enter RollNo : ");
  scanf("%d",&rollno);
  printf("Enter Name: ");
  scanf("%s",&name);

  fprintf(file,"Roll Number:%d\nName:%s\n",rollno,name);

  fclose(file);
  printf("Data successfully written to 'student.txt'!\n\n");


  file=fopen("student.txt","r");

  if(file==NULL){
    printf("Error opening file for reading!\n");
    return 1;
  }
  printf("---Reading form student.txt---\n");
  char buffer[100];
  while(fgets(buffer,sizeof(buffer),file)!=NULL){
    printf("%s",buffer);
  }

  fclose(file);
  return 0;
}
