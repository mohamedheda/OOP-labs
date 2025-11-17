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
void drawMenu(int index){
    char menu[3][10]={"New","Display","Exit"};
    for(int i=0 ; i<3 ;i++ ){
        if(index==i)
            textattr(0xE4);
        gotoxy(10,4+i);
        cout<<menu[i]<<endl;
        textattr(0x07);
    }
}

int main()
{
    int index=0;
    drawMenu(index);
    bool flag=false;
        do{
            char ch=getch();
            int char_value=ch;
            switch(char_value){
                case 13 :
                    switch(index){
                        case 0:
                            cout<<"New option choosed"<<endl; break;
                        case 1:
                            cout<<"Display option choosed"<<endl; break;
                        case 2:
                            return 0;
                    }
                    flag=true;
                    break;
                case 27 :
                    flag=true;
                    return 0;
                    break;
                case -32 :
                    char second_bit=getch();
                    int second_bit_value=second_bit;
                    switch(second_bit_value){
                        case 72:
                            index--;
                            if(index<0)
                                index=2;
                            system("cls");
                            drawMenu(index);
                            break;
                        case 80:
                            index++;
                            if(index>2)
                                index=0;
                            system("cls");
                            drawMenu(index);
                            break;
                    }
                    break;
            }
        }while(!flag);
    return 0;
}
