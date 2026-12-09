#include <stdio.h>

struct student {
    char name[32];
    int id;
    float grade;
};


int main(void){

    FILE *fp;
    struct student s = {.name="Dap", .id=1, .grade=9.5};

    fp = fopen("student.bin", "wb");
    if (fp != NULL){
        fwrite(&s, sizeof s, 1, fp);
        fclose(fp);
    }


    fp = fopen("student.bin", "rb");
    if (fp != NULL){
        unsigned char c;
        while (fread(&c, sizeof(char), 1, fp) > 0)
        {
            printf("%d\n",c);
        }
    }
    
    
    fclose(fp);

    return 0;
}