#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main(){
int x,y,x0,y0,xn,yn,steps,i,dy,dx; //m
float xinc,yinc;
int gd=DETECT,gm;
  initgraph(&gd,&gm,"C:\\TC\\BGI");
printf("enter the x0 or y0 values=");
scanf("%d%d",&x0,&y0);
printf("enter the xn or yn values=");
scanf("%d%d",&xn,&yn);
 clrscr();
dy=yn-y0;
dx=xn-x0;
//m =dy/dx;
steps=abs(dx)>abs(dy)?abs(dx):abs(dy);
y=y0;
x=x0;
//printf("%d",m);
xinc=dx/steps;
yinc=dy/steps;
putpixel(x,y,RED);
for(i=0;i<steps;i++){
      x+=xinc;
      y+=yinc;
      putpixel(x,y,RED);
      }
      getch();
      }