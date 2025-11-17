#include <iostream>
#include <windows.h>
#define null -32
#include <conio.h>
using namespace std;


void textattr(int i)
{
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), i);

}

void gotoxy( int column, int line )
{
    COORD coord;
    coord.X = column;
    coord.Y = line;
    SetConsoleCursorPosition(
    GetStdHandle( STD_OUTPUT_HANDLE ),
    coord
    );
}

void drawCursor(){
    textattr(0x07);
    cout<<" ";
    textattr(0xE4);
}


void drawLine(char chars[],int char_num,int cursor){
    gotoxy(10,2);
    textattr(0xE4);
    for(int i=0 ; i<char_num ; i++){
        if(cursor==i)
            drawCursor();
        if(chars[i]=='\0')
            cout<<" ";
        else
            cout<<chars[i];
    }
    textattr(0x07);
}
int main()
{
    int char_num;
    int index=0;
    cout<<"Enter the number of chars : ";
    cin>>char_num;
    char chars[char_num]={0};
    drawLine(chars,char_num,0);
    bool writing=true;
    int cursor=0;
    do {
        char ch=getch();
        int char_value=ch;
        if(char_value==-32){


                char ch_second=getch();
                int char_second_value=ch_second;
                switch(char_second_value){
                    case 75 :
                        cursor--;
                        if(cursor<=0) cursor=0;
                        drawLine(chars,char_num,cursor);
                        break;
                    case 77 :
                        cursor++;
                        if(cursor>=char_num) cursor=char_num;
                        drawLine(chars,char_num,cursor);
                        break;
                    case 72 :
                        if((int) chars[cursor-1]>=97 && (int) chars[cursor-1]<=122){
                            int charCapital=chars[cursor-1]-32;
                            chars[cursor-1]=charCapital;
                            drawLine(chars,char_num,cursor);
                        }
                        break;
                    case 80 :
                        if((int) chars[cursor-1]>=65 && (int) chars[cursor-1]<=90){
                            int charCapital=chars[cursor-1]+32;
                            chars[cursor-1]=charCapital;
                            drawLine(chars,char_num,cursor);
                        }
                        break;
                }
                continue;

            //break;   //left : 75 right:77  up : 72  down :80
        }
        if(char_value>=32 && char_value<127 && chars[cursor]!='\0'){
            char letter=char_value;
            chars[cursor-1]=letter;
            cursor++;
            drawLine(chars,char_num,cursor);
        }else if(char_value>=32 && char_value<127){
            char letter=char_value;
            chars[cursor]=letter;
            cursor++;
            drawLine(chars,char_num,cursor);
        }else if(char_value==13){
            cout<<endl<<"Your text input is : "<<chars<<endl;
            return 0;
        }

        if(cursor==char_num)
            writing=false;
    }while(writing);
    cout<<endl<<"Your text input is : "<<chars<<endl;
    return 0;
}
