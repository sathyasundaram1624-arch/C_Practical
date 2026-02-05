#include <stdio.h>
int main(){
    FILE*fp;
    fp= fopen("c programming.txt","w");
   fprintf(fp, "my file \n my name");
   fclose(fp);
   return 0;
}