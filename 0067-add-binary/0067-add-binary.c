char* addBinary(char* a, char* b) {
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    int carry = 0;

    int maxLen = (i > j ? i : j) + 2; // +1 for possible final carry, +1 for '\0'
    char* res = (char*)malloc(maxLen + 1);
    int k = maxLen;
    res[k] = '\0';

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';

        res[--k] = (sum % 2) + '0';
        carry = sum / 2;
    }

    return res + k;
}