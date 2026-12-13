#include <stdio.h>
#include <string.h>

int main()
{
    int list[] = {'A', 'B','C', 'D', 'I'};
    int list1[] = { 'N', 'O', 'P', 'Q', 'E'};
    char input[100];

    printf("Enter something: ");
    scanf("%s", &input); // HBS
    int length = strlen(input);

    //printf("%d", length);
    for (int i = 0; i < length; ++i) // as long as i = 1 is < than length
    {       
        for (int j = 0; j < 5; ++j) // as long as j = 1 is < than 5
        {
            if (input[i] == list[j])
            {
                if (input[i] != list1[j])
                {
                    input[i] = list1[j];
                }
            } else if (input[i] == list1[j])
            {
                if(input[i] != list[j])
                {
                    input[i] = list[j];
                }
            }
        }
    }
    printf("%s", input);

    return 0;
}