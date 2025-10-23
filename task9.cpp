#include<stdio.h>
#include<string.h>
int main()
{
char str[200],word[50],longest[50];
int i,j,len,max=0;
printf("enter a sentence: ");
gets(str);
i=0;
while(str[i]!='\0')
{
j=0;
while(str[i]!=' '&&str[i]!='\0')
{
word[j++]=str[i++];
}
word[j]='\0';
len=strlen(word);
if(len>max)
{
max=len;
strcpy(longest,word);
}
if(str[i]!='\0')i++;
}
printf("longest word: %s\n",longest);
printf("length: %d\n",max);
return 0;
}

