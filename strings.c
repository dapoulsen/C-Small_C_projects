#include <stdio.h>
#include <string.h>

int my_strlen(char *);
void str_reverser(char *);
int is_palindrome(char *);

int main(void){

    char str[] = "Whats gucci my dudey";

    printf("Length of the string: \n%s\nUsing my_strlen: %d\nUsing strlen: %zu\n", str, my_strlen(str), strlen(str));

    printf("Checking to see if \"%s\" is a palindrome:\n", str);
    int status = is_palindrome(str);
    printf("\"%s\" is %s a palidrome\n", str, status == 0? "in fact": "NOT");

    char pal_str[] = "ab";

    printf("Checking to see if \"%s\" is a palindrome:\n", pal_str);
    int status2 = is_palindrome(pal_str);
    printf("\"%s\" is %s a palidrome\n",pal_str, status2 == 0? "in fact": "NOT");

    str_reverser(str);
    printf("The string after it got reversed:\n%s\n",str);
}

int my_strlen(char *s){
    int count = 0;

    while(s[count] != '\0'){
        count++;
    }
    return count;
}

void str_reverser(char *s){
    int len = my_strlen(s);
    for(int i = 0, j = len-1; i < j; i++, j--){
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int is_palindrome(char *s){
    int len = my_strlen(s);
    for(int i = 0, j = len-1; i < j; i++, j--){
        if (s[i] != s[j]) return 1;
    }
    return 0;
}