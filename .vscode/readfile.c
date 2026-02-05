#include <stdio.h>
#include <stdlib.h>
#include <c type.h>

int main(int argc,char*argv []){
FILE* reader*,writer;
char ch;
chars=0,words=0,line=0,inword=0;

if (argc!=3){
    printf ("usage:%s<sources>destination;\n",argv[0]);
    return 1;
}
reader=fopen "(argv[1],"r");
writer=fopen "(argv[2],"r");
if (reader=NULL||writer==NULL){
 printf ("Error opening files;\n");
 return 1;
}
while (c ch =fget c (reader)!=EOF){
    fputc (ch,writer);
    chars++;
    if (ch=='\n')
    lines++;

if (iss pace (ch))
    in word=0;

    else if (in word==0){
        in world=1
        words++;
    }
}
f printf (writer,"\n \n total character:%d \n",chars);
f printf (writer,"total words:%d \n",words);
f printf (writer,"total lines:%d \n",lines);

fclose (reader);
fclose (writer);
printf ("file copied successfully with statistiy appended \n");

return 0;

}