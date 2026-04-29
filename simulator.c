#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int A=0,B=0;
int RAM[16];

void execute(char instruction[])
{
    int val,addr;

    if(sscanf(instruction,"LOAD A %d",&val)==1)
        A=val;

    else if(sscanf(instruction,"LOAD B %d",&val)==1)
        B=val;

    else if(strcmp(instruction,"ADD")==0)
        A=A+B;
        
    else if(strcmp(instruction,"AND")==0)
        A = A & B;
        
    else if(strcmp(instruction,"OR")==0)
        A = A | B;
        
    else if(strcmp(instruction,"XOR")==0)
        A = A ^ B;

    else if(strcmp(instruction,"SUB")==0)
        A=A-B;

    else if(sscanf(instruction,"STORE %d",&addr)==1)
        RAM[addr]=A;

    else if(strcmp(instruction,"PRINT")==0)
        printf("A=%d\n",A);

    else if(strcmp(instruction,"HLT")==0)
    {
        printf("Program Halted\n");
        exit(0);
    }

    printf("Registers: A=%d B=%d\n",A,B);
}

int main()
{
   char program[][30]={
      "LOAD A 10",
      "LOAD B 5",
      "ADD",
      "PRINT",
      "STORE 2",
      "SUB",
      "PRINT",
      "HLT"
   };

   int i;

   printf("Mini CPU Simulator\n\n");

   for(i=0;i<8;i++)
   {
      printf("Executing: %s\n",program[i]);
      execute(program[i]);
      printf("-----------------\n");
   }

   return 0;
}
