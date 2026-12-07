#include <stdio.h>
 
typedef struct {
    int id;
    int score;
} Record;
 
int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;
 
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }
 
    /* TODO: score 降順、同点時は id 昇順で並べ替えて id:score を出力 */
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int should_swap = 0;
            if (arr[j].score > arr[i].score)
            {
                should_swap = 1;
            }
            else if (arr[j].score == arr[i].score && arr[j].id < arr[i].id)
            {
                should_swap = 1;
            }
 
            if (should_swap)
            {
                Record tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
 
    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }
 
    return 0;
}
