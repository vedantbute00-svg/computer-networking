#include <stdio.h>
#include <string.h>

int main()
{
    char data[100], divisor[30], temp[130];
    int i, j, dataLen, divLen;

    printf("Enter data bits: ");
    scanf("%s", data);

    printf("Enter generator: ");
    scanf("%s", divisor);

    dataLen = strlen(data);
    divLen = strlen(divisor);

    strcpy(temp, data);

    printf("\nNew message when adding generator - 1 zeros\n");
    printf("%d - 1 = %d\n", divLen, divLen - 1);

    for(i = 0; i < divLen - 1; i++)
        temp[dataLen + i] = '0';

    temp[dataLen + divLen - 1] = '\0';

    printf("New message: %s\n", temp);

    for(i = 0; i < dataLen; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < divLen; j++)
                temp[i + j] =
                (temp[i + j] == divisor[j]) ? '0' : '1';
        }
    }

    printf("\nAfter calculation value of CRC: ");
    for(i = dataLen; i < dataLen + divLen - 1; i++)
        printf("%c", temp[i]);

    printf("\nTransmitted codeword: %s", data);

    for(i = dataLen; i < dataLen + divLen - 1; i++)
        printf("%c", temp[i]);

    return 0;
}