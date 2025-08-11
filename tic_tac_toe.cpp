#include <iostream>
using namespace std;

char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
char marker;
int player;
void drawboard()
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<"\n";
    }
}
bool placemarker(int slot)
{
    int row=(slot-1)/3;
    int col=(slot-1)%3;
    if(board[row][col]!='X'&&board[row][col]!='O')
    {
        board[row][col] = marker;
        return true;
    }
    return false;
}
int winner()
{
    for(int i=0;i<3;i++)
    {
        if(board[i][0]==board[i][1]&&board[i][1]==board[i][2])
        {
            return player;
        }
        if(board[0][i]==board[1][i]&&board[1][i]==board[2][i])
        {
            return player;
        }
        if(board[0][0]==board[1][1]&&board[1][1]==board[2][2])
        {
            return player;
        }
        if(board[0][2]==board[1][1]&&board[1][1]==board[2][0])
        {
            return player;
        }
    }
    return 0;
}
void swapmarker()
{
    if(marker=='X')
    {
        marker='O';
    }
    else
    {
    marker='X';
    }
    player=(player==1)?2:1;
}
int main()
{
    cout<<"Player 1, choose marker(X or O): ";
    char marker1;
    cin>>marker1;
    player=1;
    marker=marker1;
    drawboard();
    int slt;
    for(int i=0;i<9;i++)
    {
        cout<<"Player "<<player<<",enter slot: ";
        cin>>slt;
        if(!placemarker(slt))
        {
            cout<<"Slot already occupied!\n";
            i--;
            continue;
        }
        drawboard();
        int winnerplayer=winner();
        if(winnerplayer==1||winnerplayer==2)
        {
            cout<<"Player"<<winnerplayer<<" wins!";
            break;
        }
        swapmarker();
    }
    if(winner()==0)
    {
        cout<<"It's a tie\n";
    }
    return 0;
}