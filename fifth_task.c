/* Task description:Inserting strings into strings

This task is similar to the previous ones: the function receives a string, and creates a new one.

This time, however, the task is not to remove/cut something from a string,
but to insert another string to somewhere into the original string.
For instance, the result of insertstring("hello!", 5, ", world") is a new string
containing hello, world!: the second string has been inserted between letters "o" and "!".
*/

#include <stdio.h> //don't forget to include the required libraries
#include <stdlib.h>
#include <string.h>

char* insert(char* orig, int ind, char* ins){
  int len_ins=strlen(ins);
  int len_nw=strlen(orig)+strlen(ins);
  char* nw=(char*)malloc(sizeof(char)*(len_nw+1));
  int og=0,in=0;
  for(int i=0;i<len_nw;i++){
    if(i<ind){
      nw[i]=orig[og++];
    }
    else if(i>=ind&&i<(ind+len_ins)){
      nw[i]=ins[in++];
    }
    else if(i>=(ind+len_ins)){
      nw[i]=orig[og++];
    }
  }
  nw[len_nw]='\0';
  return nw;
}


int main()
{
  char* ins=insert("Apple",3,"Banana");
  printf("%s",ins);
  free(ins);
  return 0;
}
