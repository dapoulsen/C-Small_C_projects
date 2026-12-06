#include <stdio.h>
#include <ctype.h>

int main(void){
    FILE *fp = fopen("quote.txt", "r");
    if (fp == NULL){
        fprintf(stderr, "There was a error reading the file\n");
        return 1;
    }

    char s[1040];
    int line_count = 0;
    while (fgets(s, sizeof s, fp) != NULL){
        line_count++;
    }
    fclose(fp);
    printf("Number of lines in file: %d\n", line_count);

    fp = fopen("quote.txt", "r");
    if (fp == NULL){
        fprintf(stderr, "There was a error reading the file\n");
        return 1;
    }
    int char_count = 0;
    int word_count = 0;
    int c;
    int pc = ' ';
    while ((c = fgetc(fp)) != EOF)
    {
        if (!isspace(c) && isspace(pc))
        {
            word_count++;
        }
        pc = c;
        char_count++;
    }
    fclose(fp);

    printf("Number of characters in file: %d\n", char_count);

    printf("Number of words in file: %d\n", word_count);

    return 0;

}