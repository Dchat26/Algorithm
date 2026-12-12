#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int solution(const char* myString, const char* pat) {
    int mlen = strlen(myString), plen = strlen(pat);
    
    char* m = (char*)malloc(mlen + 1);
    char* p = (char*)malloc(plen + 1);
    
    
    for (int i = 0; i < mlen; i++) m[i] = toupper((unsigned char)myString[i]);
    m[mlen] = '\0';
    for (int i = 0; i < plen; i++) p[i] = toupper((unsigned char)pat[i]);
    p[plen] = '\0';
    
    int result = strstr(m, p) != NULL;
    
    free(m);
    free(p);
    
    return result;
}