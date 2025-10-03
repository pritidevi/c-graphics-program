#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main(){
int x,y,x0,y0,xn,yn,steps,i,dy,dx,m,p0;
//int xinc,yinc;
int gd=DETECT,gm;
  initgraph(&gd,&gm,"C:\\TC\\BGI");
printf("enter the x0 or y0 values=");
scanf("%d%d",&x0,&y0);
printf("enter the xn or yn values=");
scanf("%d%d",&xn,&yn);
 clrscr();
dy=yn-y0;
dx=xn-x0;
m =dy/dx;
steps=abs(dx)>abs(dy)?abs(dx):abs(dy);
y=y0;
x=x0;
putpixel(x,y,RED);
p0=2*dy-dx;
if(m>0){
for(i=0;i<steps;i++){
x++;
  if(p0>0){
    p0=p0+2*dy-2*dx;
    y++;
    putpixel(x,y,RED);
    }
    else{
    p0=p0+2*dy;
    putpixel(x,y,RED);
    }
    }
    getch();
    }
    }













