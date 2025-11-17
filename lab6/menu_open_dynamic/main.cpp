#include <iostream>
#include <windows.h>
#define null -32
#include <conio.h>
#include <string.h>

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
    char menu[5][20]={"New","Display","Delete by id","Delete by name","Exit"};
    for(int i=0 ; i<5 ;i++ ){
        if(index==i)
            textattr(0xE4);
        gotoxy(10,4+i);
        cout<<menu[i]<<endl;
        textattr(0x07);
    }
}
struct emp{
    int id ;
    char name[30];
    int age;
};
int main()
{
    int size;
    cout<<"Enter the array size : ";cin>>size;
    system("cls");
    int index=0;
    emp* arr=new emp[size];
    int arr_index=0;
    drawMenu(index);
    bool flag=false;
        do{
            char ch=getch();
            int char_value=ch;
            switch(char_value){
                case 13 :
                    switch(index){
                        case 0:
                            cout<<"Enter the emp ["<<arr_index+1<<"] Id : ";
                            cin>>arr[arr_index].id;
                            cout<<endl;
                            cout<<"Enter the emp ["<<arr_index+1<<"] name : ";
                            cin>>arr[arr_index].name;
                            cout<<endl;
                            cout<<"Enter the emp ["<<arr_index+1<<"] age : ";
                            cin>>arr[arr_index].age;
                            cout<<endl;
                            arr_index++;
                            system("cls");
                            drawMenu(index);
                            break;
                        case 1:
                            for(int i=0; i <size; i++){
                                cout<<"The employee "<<i+1<<" details :"<<endl;
                                cout<<"The id is : "<<arr[i].id<<endl;
                                cout<<"The name is : "<<arr[i].name<<endl;
                                cout<<"The age is : "<<arr[i].age<<endl<<endl;
                            }
                            break;
                        case 2:
                            int id;
                            cout<<"Enter the emp Id : ";
                            cin>>id;
                            for(int i=0; i <size; i++){
                                if(arr[i].id==id){
                                   arr[i].id=NULL;
                                    for(int j=0;j<30;j++){
                                        arr[i].name[j]='\0';
                                    }
                                    arr[i].age=NULL;
                                    arr_index--;
                                }

                            }
                            system("cls");
                            drawMenu(index);
                            break;
                        case 3:
                            char name[30];
                            cout<<"Enter the emp name : ";
                            cin>>name;
                            for(int i=0; i <size; i++){
                                if(!strcmp(arr[i].name,name)){
                                    arr[i].id=NULL;
                                    for(int j=0;j<30;j++){
                                            arr[i].name[j]='\0';
                                    }
                                    arr[i].age=NULL;
                                    arr_index--;
                                }
                            }
                            system("cls");
                            drawMenu(index);
                            break;
                        case 4:
                            return 0;
                    }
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
                                index=4;
                            system("cls");
                            drawMenu(index);
                            break;
                        case 80:
                            index++;
                            if(index>4)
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
