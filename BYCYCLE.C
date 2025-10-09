#include<stdio.h>
#include<conio.h>
  #include<graphics.h>
void main(){
  int gd=DETECT,gm;
  int i=0;
initgraph(&gd,&gm,"C:\\TC\\BGI");
setbkcolor(GREEN);
while(!kbhit()){
setcolor(WHITE);
line(0,243,700,243);
line(70+i,140,150+i,130);  //front triangle upper straight line
line(70+i,150,80+i,200);  //front triangle left line
line(80+i,200,150+i,130);  //front triangle right line
line(144+i,120,180+i,200); // front tyre vertical line
line(144+i,120,150+i,110);  //line for handle
circle(150+i,110,2); //circle for bell
	fillellipse(70+i,125,20,5);
line(10+i,200,70+i,140); // back triangle left line
line(10+i,200,80+i,200);//back triangle bottom horizontal line
line(68+i,130,70+i,150);  //seat vertical small line
circle(80+i,200,15);// circle between both triangle
line(90+i,180,67+i,220);//line between circle (padel)
line(87+i,178,93+i,182); //up padel line
line(64+i,217,71+i,221); //bottom padel line
  circle(10+i,200,40); //large back circle
  circle(10+i,200,35);  //inner small circle
  circle(10+i,200,7);  //center small circle
 line(10+i,192,75+i,185);  //channing up line
 line(10+i,207,75+i,215);  //channing bottom line
  circle(180+i,200,40);   //front large circle
  circle(180+i,200,35);//inner small circle
  circle(180+i,200,7); //center small circle
  setcolor(BLACK);
  line(70+i,140,150+i,130);  //front triangle upper straight line
line(70+i,150,80+i,200);  //front triangle left line
line(80+i,200,150+i,130);  //front triangle right line
line(144+i,120,180+i,200); // front tyre vertical line
line(144+i,120,150+i,110);  //line for handle
circle(150+i,110,2); //circle for bell
	fillellipse(70+i,125,20,5);
line(10+i,200,70+i,140); // back triangle left line
line(10+i,200,80+i,200);//back triangle bottom horizontal line
line(68+i,130,70+i,150);  //seat vertical small line
circle(80+i,200,15);// circle between both triangle
line(90+i,180,67+i,220);//line between circle (padel)
line(87+i,178,93+i,182); //up padel line
line(64+i,217,71+i,221); //bottom padel line
  circle(10+i,200,40); //large back circle
  circle(10+i,200,35);  //inner small circle
  circle(10+i,200,7);  //center small circle
 line(10+i,192,75+i,185);  //channing up line
 line(10+i,207,75+i,215);  //channing bottom line
  circle(180+i,200,40);   //front large circle
  circle(180+i,200,35);//inner small circle
  circle(180+i,200,7);

  delay(10);
   i++;
  if(i==500){
  i=-200;}  }
getch();
}