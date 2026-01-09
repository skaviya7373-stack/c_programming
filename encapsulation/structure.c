#include<stdio.h>
#include<string.h>

struct book{
    int no;
    char author[50];
    float price;


};
int main(){
    struct book avangers;
    avangers.no=7;
    strcpy(avangers.author,"marvelstudio");
    avangers.price=390.50;

    struct book harrypotter;
    harrypotter.no=9;
    strcpy(harrypotter.author,"jack");
    harrypotter.price=678.90;

   
     printf("%d\n",avangers.no);
      printf("%s\n",avangers.author);
       printf("%f\n",avangers.price);
       printf("%d\n",harrypotter.no);
      printf("%s\n",harrypotter.author);
       printf("%f\n",harrypotter.price);


}
    