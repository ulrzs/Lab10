/* Task description:Substrings of strings
Please visit the homepage for more detail and visuals
Write a function that receives a string and copies only
a part of it, specified by a starting and an ending index!
(The received string must be intact.)
The start index is the position of the first character
to keep and the end index is the position of the first character
that it not to keep. (Hence, the interval is closed from
the left and open from the right).
When the start index is less than 0, or the end index is
 greater than the length of the string, write an error
 message to the screen before returning with invalid pointer!
The function should return with the address of a dynamically
 allocated string containing the substring to keep.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
char* substring(char* orig, int start, int end)
{
  /*
   * Creates a new string from "orig" consisting of characters
   * between positions start and end. The caller is responsible
   * to release the memory behind the result of the function.
   */

  int len=strlen(orig);
  int len_substr=end-start;
  char* substr=(char*)malloc(sizeof(char)*(len_substr+1));
  int j=0;
  for(int i=0;i<len;i++){
    if(i>=start){
      substr[j]=orig[i];
      j++;
    }
    if(i==end)break;
  }
  substr[len_substr]='\0';
  return substr;
}

int main()
{
  char string[101] = "This is a text not containing anything rude or harsh"; // this is an array on the stack, mutable!
  char *substr = substring(string, 5, 10);
  printf("%s", substr);
  free(substr);

  return 0;
}
