#include<stdio.h>
#include<conio.h>
  #include<graphics.h>
void main(){
  int gd=DETECT,gm;
  int i=0;
initgraph(&gd,&gm,"C:\\TC\\BGI");
//for(i=0;i<300;i++)
setbkcolor(GREEN);
while(!kbhit())
{setcolor(BLUE);
  line(100+i,200,250+i,200) ;   //top line

	  line(100+i,200,85+i,250);
	  line(85+i,250,90+i,300);
   circle(270+i,310,25);
	 circle(270+i,310,4);
   line(90+i,300,110+i,300);
	line(250+i,200,270+i,250);// \ line
	line(270+i,250,340+i,256);   //\line
       line(340+i,256,346+i,300);   //| front line
	line(300+i,300,346+i,300);
	line(170+i,300,239+i,300);   //bottom  middle line
	arc(270+i,310,17,163,30);
	circle(140+i,310,25);
	circle(140+i,310,4);
	 arc(140+i,310,17,163,30);
	 //windows
	  line(180+i,215,242+i,215);
	  line(242+i,215,258+i,256);
	  line(180+i,256,258+i,256);
		  line(180+i,215,180+i,256);
		  rectangle(120+i,215,170+i,256);
       line(110+i,206,245+i,206);

		      // delay(10);
		       setcolor(BLACK);
       line(100+i,200,250+i,200) ;   //top line

	  line(100+i,200,85+i,250);
	  line(85+i,250,90+i,300);
   circle(270+i,310,25);
	 circle(270+i,310,4);
   line(90+i,300,110+i,300);
	line(250+i,200,270+i,250);// \ line
	line(270+i,250,340+i,256);   //\line
       line(340+i,256,346+i,300);   //| front line
	line(300+i,300,346+i,300);
	line(170+i,300,239+i,300);   //bottom  middle line
	arc(270+i,310,17,163,30);
	circle(140+i,310,25);
	circle(140+i,310,4);
	 arc(140+i,310,17,163,30);
	 //windows
	  line(180+i,215,242+i,215);
	  line(242+i,215,258+i,256);
	  line(180+i,256,258+i,256);
		  line(180+i,215,180+i,256);
		  rectangle(120+i,215,170+i,256);
       line(110+i,206,245+i,206);

		       i++;
		       if(i==500){
		       i=-300;
		       }

		       }

getch();
}