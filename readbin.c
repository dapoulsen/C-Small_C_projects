#include <stdio.h>

struct student {
    char name[32];
    int id;
    float grade;
};

int main(void){
    FILE *fp;

    if ((fp = fopen("student.bin", "rb")) != NULL){
        struct student s;
        while (fread(&s, sizeof s, 1, fp) == 1)
        {
            printf("Student id: %d, student name: %s, student grade: %f\n", s.id, s.name, s.grade);
        }
        fclose(fp);
    }

    return 0;

}