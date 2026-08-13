#include <stdio.h>

void printArray(int n, int arr[n][n])
{
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        {
            if (arr[i][j] == 1)
                printf("  X  ");
            if (arr[i][j] == 0)
                printf("     ");
            if (arr[i][j] == 2)
                printf("  O  ");

            if (j != 3)
                printf("|");
        }

        printf("\n");

        if (i != 3)
            printf("----------------\n");
    }
}

int checkCol(int player, int n, int arr[n][n])
{
    for (int i = 1; i < n; i++)
    {
        int count = 0;

        for (int j = 1; j < n; j++)
        {
            if (arr[i][j] == player)
                count++;
            else
                count = 0;
        }

        if (count == 3)
            return 1;
    }

    return 0;
}

int checkRow(int player, int n, int arr[n][n])
{
    for (int i = 1; i < n; i++)
    {
        int count = 0;

        for (int j = 1; j < n; j++)
        {
            if (arr[j][i] == player)
                count++;
            else
                count = 0;
        }

        if (count == 3)
            return 1;
    }

    return 0;
}

int checkDimenTion1(int player, int n, int arr[n][n])
{
    int count = 0;

    for (int i = 1; i < n; i++)
    {
        if (arr[i][i] == player)
            count++;
        else
            count = 0;
    }

    if (count == 3)
        return 1;

    return 0;
}

int checkDimenTion2(int player, int n, int arr[n][n])
{
    int count = 0;

    for (int i = 1; i < n; i++)
    {
        int j = n - i;

        if (arr[i][j] == player)
            count++;
        else
            count = 0;
    }

    if (count == 3)
        return 1;

    return 0;
}

int allCheck(int player, int n, int arr[n][n])
{
    int ch1 = checkCol(player, n, arr);
    int ch2 = checkRow(player, n, arr);
    int ch3 = checkDimenTion1(player, n, arr);
    int ch4 = checkDimenTion2(player, n, arr);

    if (ch1 == 1 || ch2 == 1 || ch3 == 1 || ch4 == 1)
        return 1;

    return 0;
}

int main()
{
    int n = 4;
    int arr[4][4] = {0};

    int player1 = 1;
    int player2 = 0;

    int move = 0;

    while (1)
    {
        if (player1)
        {
            printArray(4, arr);

            int inputRow, inputCol;

        flag1:
            printf("Turn Player 1 : ");
            scanf("%d%d", &inputRow, &inputCol);

            // Check valid position
            if (inputRow < 1 || inputRow > 3 ||
                inputCol < 1 || inputCol > 3)
            {
                printf("Invalid Position! Enter row and column between 1 and 3.\n");
                goto flag1;
            }

            // Check empty position
            if (arr[inputRow][inputCol] != 0)
            {
                printf("Wrong Press !!! Try Again.\n");
                goto flag1;
            }

            arr[inputRow][inputCol] = 1;
            move++;

            printArray(4, arr);

            // Check Player 1 win
            int result1 = allCheck(1, 4, arr);

            if (result1 == 1)
            {
                printf("Congratulations! Player 1 Won the Match\n");
                break;
            }

            // Check draw
            if (move == 9)
            {
                printf("Match Draw!\n");
                break;
            }

            player1 = 0;
            player2 = 1;
        }
        else
        {
            int inputRow, inputCol;

        flag2:
            printf("Turn Player 2 : ");
            scanf("%d%d", &inputRow, &inputCol);

            // Check valid position
            if (inputRow < 1 || inputRow > 3 ||
                inputCol < 1 || inputCol > 3)
            {
                printf("Invalid Position! Enter row and column between 1 and 3.\n");
                goto flag2;
            }

            // Check empty position
            if (arr[inputRow][inputCol] != 0)
            {
                printf("Wrong Press!!! Again Turn\n");
                goto flag2;
            }

            arr[inputRow][inputCol] = 2;
            move++;

            printArray(4, arr);

            // Check Player 2 win
            int result2 = allCheck(2, 4, arr);

            if (result2 == 1)
            {
                printf("Congratulations! Player 2 Won the Match\n");
                break;
            }

            // Check draw
            if (move == 9)
            {
                printf("Match Draw!\n");
                break;
            }

            player1 = 1;
            player2 = 0;
        }
    }

    return 0;
}
