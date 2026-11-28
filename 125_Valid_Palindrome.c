char norm(char c) {
    if (c >= 'A' && c <= 'Z')
     return c + 32;
    if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')) 
     return c;
    return 0;
}

bool isPalindrome(char* s) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        char a = norm(s[i]), b = norm(s[j]);
        if (!a)
         i++;
        else if (!b)
         j--;
        else if (a != b)
         return false;
        else {
             i++; 
            j--;
              }
    }
    return true;
}
