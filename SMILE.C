#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main(){
int gd=DETECT,gm;
initgraph(&gd,&gm,"C:\\TC\\BGI");

ellipse(100,200,0,360,20,40);
fillellipse(104,210,8,20);
 ellipse(160,200,0,360,20,40);
 fillellipse(164,210,8,20);
 arc(130,240,230,320,30);
getch();
}