#include <stdio.h>
#include <stdlib.h>

// String length counter
int myStrlen(char name[])
{
    int count = 0;
    while (name[count] != '\0')
    {
        count += 1;
    }
    return count;
}

// String copy
void myStrcpy(char user[], char copy[])
{
    int i = 0;
    while (user[i] != '\0')
    {
        copy[i] = user[i];
        i += 1;
    }
    copy[i] = '\0';
}

// String concatenation
void myStrcat(char user[], char addition[])
{
    int i = 0;
    while (user[i] != '\0')
    {
        i++;
    }

    int j = 0;
    while (addition[j] != '\0')
    {
        user[i] = addition[j];
        i++;
        j++;
    }
    user[i] = '\0';
}

// String comparison
int myStrcmp(char str_1[], char str_2[])
{
    int i = 0;
    while (str_1[i] == str_2[i])
    {
        if (str_1[i] == '\0')
            break;
        i++;
    }
    return str_1[i] - str_2[i];
}

// String reversal
void myStrrev(char user[])
{
    int len = 0;
    while (user[len] != '\0')
    {
        len++;
    }

    int start = 0;
    int end = len - 1;

    while (start < end)
    {
        char temp = user[start];
        user[start] = user[end];
        user[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    // 1. Test myStrlen
    char test_str[] = "Hello";
    printf("--- 1. Testing myStrlen ---\n");
    printf("The length of '%s' is: %d\n\n", test_str, myStrlen(test_str));

    // 2. Test myStrcpy
    char destination[20];
    myStrcpy(test_str, destination);
    printf("--- 2. Testing myStrcpy ---\n");
    printf("Copied string: %s\n\n", destination);

    // 3. Test myStrcat
    char greeting[20] = "Hi ";
    myStrcat(greeting, "World!");
    printf("--- 3. Testing myStrcat ---\n");
    printf("Concatenated string: %s\n\n", greeting);

    // 4. Test myStrcmp
    char strA[] = "Apple";
    char strB[] = "Banana";
    printf("--- 4. Testing myStrcmp ---\n");
    printf("Comparing 'Apple' and 'Banana' result: %d\n\n", myStrcmp(strA, strB));

    // 5. Test myStrrev
    char rev_str[] = "Coder";
    printf("--- 5. Testing myStrrev ---\n");
    printf("Original: %s\n", rev_str);
    myStrrev(rev_str);
    printf("Reversed: %s\n\n", rev_str);

    return 0;
}
