
#include<iostream>
#include<graphics.h>
#include<dos.h>
using namespace std;

void bresenhamline(int x1,int y1,int x2,int y2,int X,int Y,int cor)
{
    int dx,dy,inc1,inc2,d;
    float m;

    int sx=1,sy=-1;

    if(cor==1)
    {
        sx=1;
        sy=-1;
    }
    else if(cor==2)
    {
        sx=-1;
        sy=-1;
    }
    else if(cor==3)
    {
        sx=-1;
        sy=1;
    }
    else
    {
        sx=1;
        sy=1;
    }

    m=(float)(y2-y1)/(x2-x1);

    if(m<=1 && m>=0)
    {
        dx=x2-x1;
        dy=y2-y1;

        d=2*dy-dx;
        inc1=2*dy;
        inc2=2*(dy-dx);

        while(x1<=x2)
        {
            putpixel((X/2)+(sx*x1),(Y/2)+(sy*y1),15);
            delay(100);

            if(d<0)
                d=d+inc1;
            else
            {
                d=d+inc2;
                y1++;
            }

            x1++;
        }
    }
    else
    {
        dx=x2-x1;
        dy=y2-y1;

        d=2*dx-dy;
        inc1=2*dx;
        inc2=2*(dx-dy);

        while(y1<=y2)
        {
            putpixel((X/2)+(sx*x1),(Y/2)+(sy*y1),15);
            delay(100);

            if(d<0)
                d=d+inc1;
            else
            {
                x1++;
                d=d+inc2;
            }

            y1++;
        }
    }
}

int main()
{
    int X,Y;
    int x1,y1,x2,y2,cor;

    initwindow(400,400,"Bresenham Line");

    X=getmaxx();
    Y=getmaxy();

    line(0,Y/2,X,Y/2);
    line(X/2,0,X/2,Y);

    cout<<"Enter starting point: ";
    cin>>x1>>y1;

    cout<<"Enter ending point: ";
    cin>>x2>>y2;

    cout<<"Enter quadrant (1-4): ";
    cin>>cor;

    bresenhamline(x1,y1,x2,y2,X,Y,cor);

    while(!kbhit())
        delay(200);

    return 0;
}

