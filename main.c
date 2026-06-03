#include <stdio.h>
#include <stdlib.h>

char labirent[5][10]={
{"##########"},
{"#        #"},
{"#####    #"},
{"#     O  #"},
{"##########"}
};

int x=1;
int y=1;

void labirentyazdir(){
int i,j;
for(i=0;i<5;i++){
for(j=0;j<10;j++){
if(i==y && j==x){
printf("X");
}
else{
printf("%c",labirent[i][j]);
}
}
printf("\n");
}
}

int main()
{

char hareket;
int yeniX,yeniY,sayac=0,can=3;
while(1){
system("cls");
labirentyazdir();

printf("\nW/A/S/D tuslarindan birini giriniz: ");
scanf(" %c",&hareket);

if((hareket!='W' && hareket!='w')&&(hareket!='A' && hareket!='a')&&(hareket!='S' &&hareket!='s')&&(hareket!='D' &&hareket!='d')){
printf("\nlutfen gecerli harfleri giriniz\n");
can--;
if(can<=0){
printf("\ncaniniz bitti\n");
break;
}
continue;
}

yeniX=x;
yeniY=y;

if(hareket=='W' || hareket=='w'){
yeniY--;
}

else if(hareket=='A' || hareket=='a'){
yeniX--;
}

else if(hareket=='S' || hareket=='s'){
yeniY++;
}

else if(hareket=='D' || hareket=='d'){
yeniX++;
}

if(yeniX<0 || yeniX>=10 || yeniY<0 || yeniY>=5){
can--;
}

else if(labirent[yeniY][yeniX]=='#'){
can--;
}

else{
x=yeniX;
y=yeniY;
sayac++;
}

if(can==0){
printf("\ncaniniz kalmadi\n");
break;
}


if(labirent[y][x]=='O'){
printf("\ntebrikler cikisa ulastiniz\n");
break;
}
}
printf("\nhareket sayisi:%d\n",sayac);

    return 0;
}
