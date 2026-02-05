#include <stdio.h>
int main(){
    FILE*fp;
    fp= fopen("c programming.txt","w");
    if(fp==NULL){
    printf ("file not created");
    }
   else{
    printf("c programming.txt file created successfully");

}
fclose(fp);
return 0;
}