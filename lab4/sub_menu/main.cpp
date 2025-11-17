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
void drawMenu(char menu[][10] ,int index,int size){
    system("cls");
    for(int i=0 ; i<size ;i++ ){
        if(index==i)
            textattr(0xE4);
        gotoxy(10,4+i);
        cout<<menu[i]<<endl;
        textattr(0x07);
    }
}
int print(char menu[][10] , int index,int size,bool sub_menu_checked){
    drawMenu(menu,index,size);
    bool flag=false;
        do{
            char ch=getch();
            int char_value=ch;
            switch(char_value){
                case 13 :
                    if(sub_menu_checked){
                        cout<<menu[index]<<" Created"<<endl;
                        return 0;
                    }
                    switch(index){
                        case 0:
                            {
                                char sub_menu[2][10]={"File","Folder"};
                                print(sub_menu,0,2,true);
                                break;
                            }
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
                                index=size-1;
                            system("cls");
                            drawMenu(menu,index,size);
                            break;
                        case 80:
                            index++;
                            if(index>size-1)
                                index=0;
                            system("cls");
                            drawMenu(menu,index,size);
                            break;
                    }
                    break;
            }
        }while(!flag);
}
int main()
{
    int index=0;
    char menu[3][10]={"New","Display","Exit"};
    print(menu,index,3,false);
    return 0;
}
