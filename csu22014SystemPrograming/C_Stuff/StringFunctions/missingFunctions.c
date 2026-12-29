#include <stdio.h>
#include <string.h>
#include <ctype.h>

char* strlwr (char * s){
    char *t = s;
    if (!s){
        return 0;
    }
    int i = 0;
    while(*t != '\0'){
        if ((*t >= 'A') && (*t <= 'Z')){
            *t = *t + ('a' - 'A');
        }
        t++;
    }
    return s;
}

char * strupr (char * s){
    char * t = s;
    if (!s){
        return 0;
    }
    int i = 0;
    while (*t != '\0'){
        if (*t >= 'a' && *t <= 'z'){
            *t = *t + ('A' - 'a');
        }
        t++;
    }
    return s;
}

char * strset (char * s, char a){
    char *t = s;
    if(!s){
        return 0;
    }
    int i = 0;
    while (*t != '\0'){
        *t = a;
        t++;
    }
    return s;
}

char * strnset (char * s, char a, int num){
    char *t = s;
    if(!s){
        return 0;
    }
    int i = 0;
    while (*t != '\0' && i != num){
        *t = a;
        t++;
        i++;
    }
    return s;
}

void strrev(char* str)
{
    int length = strlen(str);
    int i;
    char temp;

    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int strcmpi(const char* str1, const char* str2)
{
    while (*str1 && *str2) {
        int result = tolower(*str1) - tolower(*str2);
        if (result != 0) {
            return result;
        }
        str1++;
        str2++;
    }
    return tolower(*str1) - tolower(*str2);
}

int strnicmp(const char* str1, const char* str2, size_t num)
{
    size_t i = 0;
    while (i < num && *str1 && *str2) {
        int result = tolower(*str1) - tolower(*str2);
        if (result != 0) {
            return result;
        }
        str1++;
        str2++;
        i++;
    }
    if (i == num) {
        return 0;
    }
    return tolower(*str1) - tolower(*str2);
}