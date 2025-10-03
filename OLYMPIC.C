#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main(){
//int xmax,ymax;
int gd =DETECT,gm;
initgraph(&gd,&gm,"C:\\TC\\BGI");
//setbgcolor(WHITE);
setcolor(CYAN);
circle(100,100,70);
setcolor(WHITE);
circle(200,100,70);
 setcolor(RED);
circle(20,100,70);
setcolor(YELLOW);
circle(30,150,70);
setcolor(GREEN);
circle(170,100,70);
getch();
}