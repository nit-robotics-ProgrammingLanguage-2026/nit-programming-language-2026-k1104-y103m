#include <stdio.h>
 
#define MAX_ELEMENTS 100
 
/* 2つの整数ポインタが指す値を入れ替える */
void swap_values(int *first_ptr, int *second_ptr)
{
    int temp_value = *first_ptr;
    *first_ptr = *second_ptr;
    *second_ptr = temp_value;
}
 
/* 配列の要素を選択ソートで昇順に並べ替える */
void selection_sort_ascending(int values[], int element_count)
{
    int current_index;
    int scan_index;
    int min_index;
 
    for (current_index = 0; current_index < element_count - 1; current_index++)
    {
        min_index = current_index;
        for (scan_index = current_index + 1; scan_index < element_count; scan_index++)
        {
            if (values[scan_index] < values[min_index])
            {
                min_index = scan_index;
            }
        }
        if (min_index != current_index)
        {
            swap_values(&values[current_index], &values[min_index]);
        }
    }
}
 

int main(void)
{
    int element_count;
    int values[MAX_ELEMENTS];
    int index;
 
    if (scanf("%d", &element_count) != 1)
    {
        return 0;
    }
 
    for (index = 0; index < element_count; index++)
    {
        scanf("%d", &values[index]);
    }
 
    selection_sort_ascending(values, element_count);
 
    for (index = 0; index < element_count; index++)
    {
        printf("%d", values[index]);
        if (index < element_count - 1)
        {
            printf(" ");
        }
    }
    printf("\n");
 
    return 0;
}
