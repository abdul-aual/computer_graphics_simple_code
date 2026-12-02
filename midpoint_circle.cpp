
#include<iostream>
#include<graphics.h>
#include<dos.h>
using namespace std;

void midPointCircle(int r, int X, int Y, int cor)
{
    int x=0, y=r, d=1-r;
    int h,k;

    if(cor==1)
        h=3*X/4, k=Y/4;
    else if(cor==2)
        h=X/4, k=Y/4;
    else if(cor==3)
        h=X/4, k=3*Y/4;
    else
        h=3*X/4, k=3*Y/4;

    while(x<=y)
    {
        putpixel(x+h, y+k, 10);
        putpixel(y+h, x+k, 10);
        putpixel(-y+h, x+k, 10);
        putpixel(-x+h, y+k, 10);

        putpixel(-x+h, -y+k, 10);
        putpixel(-y+h, -x+k, 10);
        putpixel(y+h, -x+k, 10);
        putpixel(x+h, -y+k, 10);

        delay(20);

        if(d<0)
            d=d+2*x+3;
        else
        {
            d=d+2*(x-y)+5;
            y--;
        }

        x++;
    }
}

int main()
{
    int X,Y,r,cor;

    initwindow(600,600,"Midpoint Circle");

    X=getmaxx();
    Y=getmaxy();

    line(0,Y/2,X,Y/2);
    line(X/2,0,X/2,Y);

    cout<<"Enter radius: ";
    cin>>r;

    cout<<"Enter quadrant (1-4): ";
    cin>>cor;

    if(cor<1 || cor>4 || r<=0)
    {
        cout<<"Invalid input!";
    }
    else
    {
        midPointCircle(r,X,Y,cor);
    }

    while(!kbhit())
        delay(200);

    closegraph();

    return 0;
}

