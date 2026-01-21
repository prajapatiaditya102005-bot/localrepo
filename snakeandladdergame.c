#include <stdio.h>
int main()
{
    int p1 = 0, p2 = 0;
    int dice;
    int turn = 1;
    while (p1 < 100 && p2 < 100)
    {
        if (turn == 1)
        {
            printf("Player one throw dice:");
            scanf("%d", &dice);

            if (dice >= 1 && dice <= 6)
                p1 = p1 + dice;

            // This part for ladder
            if (p1 == 3)
            {
                p1 = 20;
                printf("Ladder ! player one goes to 20\n");
            }
            if (p1 == 5)
            {
                p1 = 48;
                printf("Ladder ! player one goes to 48\n");
            }
            if (p1 == 10)
            {
                p1 = 50;
                printf("Ladder ! player one goes to 50\n");
            }
            if (p1 == 16)
            {
                p1 = 70;
                printf("Ladder ! player one goes to 70\n");
            }
            if (p1 == 36)
            {
                p1 = 95;
                printf("Ladder ! player one goes to 95\n");
            }
            if (p1 == 64)
            {
                p1 = 94;
                printf("Ladder ! player one goes to 94\n");
            }
            // This part for snake
            if (p1 == 97)
            {
                p1 = 3;
                printf("Snake ! player one goes to 3\n");
            }
            if (p1 == 61)
            {
                p1 = 4;
                printf("Snake ! player one goes to 4\n");
            }
            if (p1 == 52)
            {
                p1 = 11;
                printf("Snake ! player one goes to 11\n");
            }
            if (p1 == 42)
            {
                p1 = 16;
                printf("Snake ! player one goes to 16\n");
            }
            if (p1 == 32)
            {
                p1 = 8;
                printf("Snake ! player one goes to 8\n");
            }
            printf("pLayer one position =%d\n", p1);
        }
        else
        {
            printf("Player second throw dice:");
            scanf("%d", &dice);

            if (dice >= 1 && dice <= 6)

                p2 = p2 + dice;

            // This part for ladder
            if (p2 == 3)
            {
                p2 = 20;
                printf("Ladder ! player second goes to 20\n");
            }
            if (p2 == 5)
            {
                p2 = 48;
                printf("Ladder ! player second goes to 48\n");
            }
            if (p2 == 10)
            {
                p2 = 50;
                printf("Ladder ! player second goes to 50\n");
            }
            if (p2 == 16)
            {
                p2 = 70;
                printf("Ladder ! player second goes to 70\n");
            }
            if (p2 == 36)
            {
                p2 = 95;
                printf("Ladder ! player second goes to 95\n");
            }
            if (p2 == 64)
            {
                p2 = 94;
                printf("Ladder ! player second goes to 94\n");
            }
            // This part for snake
            if (p2 == 97)
            {
                p2 = 3;
                printf("Snake ! player second goes to 3\n");
            }
            if (p2 == 61)
            {
                p2 = 4;
                printf("Snake ! player second goes to 4\n");
            }
            if (p2 == 52)
            {
                p2 = 11;
                printf("Snake ! player second goes to 11\n");
            }
            if (p2 == 42)
            {
                p2 = 16;
                printf("Snake ! player second goes to 16\n");
            }

            if (p2 == 32)
            {
                p2 = 8;
                printf("Snake ! player second goes to 8\n");
            }

            printf("Player second poosition=%d\n", p2);
        }
        turn = (turn == 1) ? 2 : 1;
    }
    if (p1 >= 100)
        printf("Player one is winner!!");
    else
        printf("Player second is winner!!");
    return 0;
}
