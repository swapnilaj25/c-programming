#include<stdio.h>

/*Declaration of Play Board*/

char Board[3][3];
void inside_Board()
{
    char Tile_num='1';
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            Board[i][j]=Tile_num++;
        }
    }
}

/*Playing the game*/

int Playing_The_Game()
{
    int No_of_move=1,choice;
    while(No_of_move<=9)
    {
        
        /*Drawing the Board*/
        printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
        printf("-----\n");
        printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
        printf("-----\n");
        printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);

        /*Player Input*/

        if(No_of_move%2!=0)
        {
            do
            {
                do
                {
                    printf("X Enter your choice:");
                    scanf("%d",&choice);
                } 
                while (choice<0||choice>9);
            }
            while(Board[(choice-1)/3][(choice-1)%3]=='X'||Board[(choice-1)/3][(choice-1)%3]=='O');
            Board[(choice-1)/3][(choice-1)%3]='X';
        }
        else
        {
            do
            {
                do
                {
                    printf("O Enter your choice:");
                    scanf("%d",&choice);
                }
                while (choice<0||choice>9);
            } while (Board[(choice-1)/3][(choice-1)%3]=='X'||Board[(choice-1)/3][(choice-1)%3]=='O');
            Board[(choice-1)/3][(choice-1)%3]='O';
        }
        No_of_move++;
        
        /*Checking For Points*/

        for(int i=0;i<3;i++)
        {

            /*Horizontal Checking*/

            if(Board[i][0]==Board[i][1]&&Board[i][1]==Board[i][2])
            {
                if(Board[i][0]=='X')
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player X wins!!");
                    return 0;
                }
                else
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player O wins!!");
                    return 0;
                }
            }

            /*Vertical checking*/

            else if (Board[0][i]==Board[1][i]&&Board[1][i]==Board[2][i])
            {
                if(Board[0][i]=='X')
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player X wins!!");
                    return 0;
                }
                else
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player O wins!!");
                    return 0;
                }
            }

            /*Diagonal checking*/

            if(Board[0][0]==Board[1][1]&&Board[1][1]==Board[2][2]||Board[0][2]==Board[1][1]&&Board[1][1]==Board[2][0])
            {
                 if(Board[0][i]=='X')
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player X wins!!");
                    return 0;
                }
                else
                {
                    printf("%c|%c|%c\n",Board[0][0],Board[0][1],Board[0][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[1][0],Board[1][1],Board[1][2]);
                    printf("-----\n");
                    printf("%c|%c|%c\n",Board[2][0],Board[2][1],Board[2][2]);
                    printf("Player O wins!!");
                    return 0;
                }
            }
        }
    }
    printf("Its a tie!!");
    return 0;
}

/*Main function*/

int main()
{
    inside_Board();
    Playing_The_Game();
    return 0;
}
