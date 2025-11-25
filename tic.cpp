#include<iostream>
#include<ctime>
#include <cstdlib>
using namespace std;
void back(char space[]);
void playermove(char space[],char player);
void computermove(char space[],char computer);
bool win(char space[],char player,char computer);
bool draw(char space[]);
bool winplayer(char space[],char player,char computer);
int main(){
    char space[9]={' ',' ',' ',' ',' ',' ',' ',' ',' ',};
    char player='X';
    char compter='O';
    int i;
    cout<<"Enter\n1>>play with computer\n2>>for two players\n>>";
    cin>>i;
    switch(i){
        case 1:
            while(true){
            back(space);
            playermove(space,player);
            if(draw(space)||win(space,player,compter)){
                back(space);
            break;
            }
            else{
                computermove(space,compter);
                back(space);
                if(win(space,player,compter)){
                    back(space);
                    break;
                }
            }
            }
            break;
        case 2:
            while(true){
                back(space);
                cout<<"**Player 1**\n";
                playermove(space,player);
                   if(draw(space)||winplayer(space,player,compter)){
                        back(space);
                        break;
                    }
                    else{
                        cout<<"**Player 2**\n";
                        back(space);
                        playermove(space,compter);
                        if(winplayer(space,player,compter)){
                            back(space);
                            break;
                        }
                    }
            }
            break;
        default:
            return 0;
        }

    return 0;
}
void back(char space[]){
    std::cout<<"\n";
    std::cout<<"  1  "<<"|"<<"  2  "<<"|"<<"  3  \n";
    std::cout<<"  "<<space[0]<<"  "<<"|"<<"  "<<space[1]<<"  "<<"|"<<"  "<<space[2]<<"  \n";
    std::cout<<"_____"<<"|"<<"_____"<<"|"<<"_____\n";
    std::cout<<"  4  "<<"|"<<"  5  "<<"|"<<"  6  \n";
    std::cout<<"  "<<space[3]<<"  "<<"|"<<"  "<<space[4]<<"  "<<"|"<<"  "<<space[5]<<"  \n";
    std::cout<<"_____"<<"|"<<"_____"<<"|"<<"_____\n";
    std::cout<<"  7  "<<"|"<<"  8  "<<"|"<<"  9  \n";
    std::cout<<"  "<<space[6]<<"  "<<"|"<<"  "<<space[7]<<"  "<<"|"<<"  "<<space[8]<<"  \n";
    std::cout<<"     "<<"|"<<"     "<<"|"<<"     \n";
    std::cout<<"\n";
}
void playermove(char space[],char player){
    int i;
    do{
    std::cout << "Enter no. between (1-9)=";
    std::cin>>i;
    if(space[i-1]==' '){
    space[i-1]=player;
    break;
    }
    }while(!i>0||!i<8);
}
void computermove(char space[],char computer){
    int j;
    srand(time(NULL));
    while(true){
    j=rand()%8;
    if(space[j]==' '){
        space[j]=computer;
        break;
    }
    }
}
bool draw(char space[]){
    int i=0;
    while(true){
        if(space[i]==' '){
            return false;
        }
        else if(i==8){
            std::cout<<"Match Drow!!";
            return true;
        }
        i++;
    }
}
bool win(char space[],char player,char computer){
    for(int i=0;i<9;i=i+3){
    if(space[i]!=' '&&space[i]==space[i+1]&&space[i+1]==space[i+2]){
    space[i]==player?std::cout<<"You win!!":std::cout<<"You lose!!";
    return true;
    }
    }
    for(int i=0;i<3;i++){
    if(space[i]!=' '&&space[i]==space[i+3]&&space[i+3]==space[i+6]){
    space[i]==player?std::cout<<"You win!!":std::cout<<"You lose!!";
    return true;
    }
    }
    if(space[0]!=' '&&space[0]==space[4]&&space[4]==space[8]){
    space[0]==player?std::cout<<"You win!!":std::cout<<"You lose!!";
    return true;
    }
    else if(space[2]!=' '&&space[2]==space[4]&&space[4]==space[6]){
    space[2]==player?std::cout<<"You win!!":std::cout<<"You lose!!";
    return true;
    }  
    return false;
}
bool winplayer(char space[],char player,char computer){
    for(int i=0;i<9;i=i+3){
    if(space[i]!=' '&&space[i]==space[i+1]&&space[i+1]==space[i+2]){
    space[i]==player?std::cout<<"player 1 win!!":std::cout<<"player 2 win!!";
    return true;
    }
    }
    for(int i=0;i<3;i++){
    if(space[i]!=' '&&space[i]==space[i+3]&&space[i+3]==space[i+6]){
    space[i]==player?std::cout<<"player 1 win!!":std::cout<<"player 2 win!!";
    return true;
    }
    }
    if(space[0]!=' '&&space[0]==space[4]&&space[4]==space[8]){
    space[0]==player?std::cout<<"player 1 win!!":std::cout<<"player 2 win!!";
    return true;
    }
    else if(space[2]!=' '&&space[2]==space[4]&&space[4]==space[6]){
    space[2]==player?std::cout<<"player 1 win!!":std::cout<<"player 2 win!!";
    return true;
    }  
    return false;
}


