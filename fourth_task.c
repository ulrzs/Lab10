/* Task description:Removing parts from strings
Visit HP too!

Write the inverse of the previous function: the part delimited 
by the start and end indices should be removed from the original 
text, and the rest is kept! 
The function should not modify the source string received as a 
parameter, a brand new string should be created dynamically, and 
returned by the function.

Write a C program to demonstrate the usage of the function. 
Don't forget to release the memory at the end.


*/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* cut(char* orig, int start, int end){
  int len=strlen(orig);
  int len_cut=len-(end-start);
  char* cut=(char*)malloc(sizeof(char)*(len_cut+1));
  int j=0;
  for(int i=0;i<len;i++){
    if(i<start||i>=end){
      cut[j]=orig[i];
      j++;
    }
  }

  cut[len_cut]='\0';
  return cut;
}

int main(){
  char string[101] = "0123456789"; // this is an array on the stack, mutable!
  char *cut_str = cut(string, 2,4);
  printf("%s", cut_str);
  free(cut_str);

  return 0;
}
