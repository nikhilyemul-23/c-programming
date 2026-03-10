#include<stdio.h>
int main()
{
  char ch='A';
  char *cptr=&ch;
  printf("%p\n",cptr);
  printf("%u\n",*cptr);
  printf("%p\n",*cptr);
  printf("%p\n",*cptr+1);
  printf("%zu\n",sizeof(*cptr));
}