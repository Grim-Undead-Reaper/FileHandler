#include <stdio.h>

void CreateFile(FILE *file, char *filename);
void WriteFile(FILE *file, char *filename, bool append);
void ReadFile(FILE *file, char *filename);

int main(){
    FILE *MyFile;
    char filename[] = "MeuTexto.txt";
    
    CreateFile(MyFile, filename);

    WriteFile(MyFile, filename, false);

    ReadFile(MyFile, filename);

    return 0;
}

void CreateFile(FILE *file, char *filename){
    file = fopen(filename, "w");
    fclose(file);
}

void WriteFile(FILE *file, char *filename, bool append){

    char content[255];
    fgets(content, sizeof(content), stdin);

    if (append == 0){
        file = fopen(filename, "w");
    } else {
        file = fopen(filename, "a");
    }

    fprintf(file, content);

    fclose(file);
}

void ReadFile(FILE *file,char *filename){
    file = fopen(filename, "r");

    char myString[255];
    fgets(myString, 255, file);

    printf("\n%s", myString);

    fclose(file);
};
