#include <stdio.h>
#include <stdlib.h>
char *intToRoman(int num);
void print_string(char *str);
void reverse_array(char *str);

int main()
{
    print_string(intToRoman(58));
    return 0;
}
char *intToRoman(int num)
{
    int porydok = 1;
    char *arr = calloc(1, sizeof(char) * 100);
    int len = 0;
    while (num > 0)
    {
        int ost = num % 10;
        if (ost == 4)
        {
            if (porydok == 1)
            {
                arr[len] = 'V';
                len++;
                arr[len] = 'I';
            }
            if (porydok == 2)
            {
                arr[len] = 'L';
                len++;
                arr[len] = 'X';
            }
            if (porydok == 3)
            {
                arr[len] = 'D';
                len++;
                arr[len] = 'C';
            }

            len++;
        }
        else
        {
            if (ost == 9)
            {
                if (porydok == 1)
                {
                    arr[len] = 'X';
                    len++;
                    arr[len] = 'I';
                }
                if (porydok == 2)
                {
                    arr[len] = 'C';
                    len++;
                    arr[len] = 'X';
                }
                if (porydok == 3)
                {
                    arr[len] = 'M';
                    len++;
                    arr[len] = 'C';
                }
                len++;
            }
            else
            {
                if (porydok == 1)
                {
                    if (ost == 5)
                    {
                        arr[len] = 'V';
                        len++;
                    }
                    else
                    {
                        if (ost > 5)
                        {
                            ost = ost - 5;
                            while (ost > 0)
                            {
                                arr[len] = 'I';
                                len++;
                                ost--;
                            }
                            arr[len] = 'V';
                            len++;
                        }
                        else
                        {
                            while (ost > 0)
                            {
                                arr[len] = 'I';
                                len++;
                                ost--;
                            }
                        }
                    }
                }
                if (porydok == 2)
                {
                    if (ost == 5)
                    {
                        arr[len] = 'L';
                        len++;
                    }
                    else
                    {
                        if (ost > 5)
                        {
                            ost = ost - 5;
                            while (ost > 0)
                            {
                                arr[len] = 'X';
                                len++;
                                ost--;
                            }
                            arr[len] = 'L';
                            len++;
                        }
                        else
                        {
                            while (ost > 0)
                            {
                                arr[len] = 'X';
                                len++;
                                ost--;
                            }
                        }
                    }
                }
                if (porydok == 3)
                {
                    if (ost == 5)
                    {
                        arr[len] = 'D';
                        len++;
                    }
                    else
                    {
                        if (ost > 5)
                        {
                            ost = ost - 5;
                            while (ost > 0)
                            {
                                arr[len] = 'C';
                                len++;
                                ost--;
                            }
                            arr[len] = 'D';
                            len++;
                        }
                        else
                        {
                            while (ost > 0)
                            {
                                arr[len] = 'C';
                                len++;
                                ost--;
                            }
                        }
                    }
                }
                if (porydok == 4)
                {
                    while (ost > 0)
                    {
                        arr[len] = 'M';
                        len++;
                        ost--;
                    }
                }
            }
        }
        num = num / 10;
        porydok++;
    }
    reverse_array(arr);
    return arr;
}
void reverse_array(char *str)
{
    int i = 99;
    while (str[i] == '\0')
    {
        i--;
    }
    for (int j = 0; j < (int)(i + 1) / 2; j++)
    {
        char s = str[j];
        str[j] = str[i - j];
        str[i - j] = s;
    }
}
void print_string(char *str)
{

    int i = 0;
    while (str[i] != '\0')
    {
        printf("%c", str[i]);
        i++;
    }
}