#include <stdio.h>

int my_strlen(char *);
char* my_strcpy(char *, char *);

int main(void){
    char *str = "Hello, how are you doing my friend?";
    printf("The length of \"%s\" is: %d\n", str, my_strlen(str));

    char buf[100];
    printf("Copying the string into another destination...\n");
    my_strcpy(buf, str);
    printf("The string in new location: \"%s\"\n", buf);

    printf("%s\n", my_strcpy(buf, str));

    char s[] = "Antelopes";
    char *t = s + 3;
    printf("%s\n", t);
    printf("%d\n", my_strlen(t));
}

int my_strlen(char *s){
    char *p = s;

    while (*p != '\0')
    {
        p++;
    }

    return p - s;
}

char* my_strcpy(char *dest, char *src){
    char *d = dest;
    while (*src != '\0'){
        *dest++ = *src++;
    } 
    *dest = *src;
    return d;
}