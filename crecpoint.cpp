#include "crecpoint.h"

cRecPoint::cRecPoint()
{

}

void cRecPoint::setParameters(int xNum, int yNum, double XDis, double YDis, int genType,bool XfirstMov)
{
    m_XNums=xNum;
    m_YNums=yNum;
    m_XDis= XDis;
    m_YDis=YDis;
    m_GenType=genType;
    m_XIsfirst=XfirstMov;
}



int cRecPoint::genPoints()
{
    m_Points.clear();

    switch (m_GenType)
    {
    case 0:
        if (m_XIsfirst)
        {
            for(int i_y=0;i_y<m_YNums;i_y++)
            {
                for(int j_x=0;j_x<m_XNums;j_x++)
                {
                    double xp=j_x*m_XDis;
                    double yp=i_y*m_YDis;
                    pointmove p;
                    p.px=xp;
                    p.py=yp;
                    m_Points.push_back(p);
                }
            }
        }
        else
        {
            for(int i_x=0;i_x<m_XNums ;i_x++)
            {
                for(int j_y=0;j_y<m_YNums;j_y++)
                {
                    double xp=i_x*m_XDis;
                    double yp=j_y*m_YDis;
                    pointmove p;
                    p.px=xp;
                    p.py=yp;
                    m_Points.push_back(p);
                }
            }
        }


        break;

    case 1:
        if (m_XIsfirst) { // 优先铺满 X 方向
            for (int i_y = 0; i_y < m_YNums; i_y++) { // i_y 是行 (Y)
                for (int j_x = 0; j_x < m_XNums; j_x++) { // j_x 是列 (X)
                    // 关键点：如果是奇数行 (i_y%2 != 0)，则列索引 (j_x) 反转
                    int currentX = (i_y % 2 == 0) ? j_x : (m_XNums - 1 - j_x);

                    double xp = currentX * m_XDis;
                    double yp = i_y * m_YDis;

                    pointmove p;
                    p.px = xp;
                    p.py = yp;
                    m_Points.push_back(p);
                }
            }
        } else { // 优先铺满 Y 方向
            for (int i_x = 0; i_x < m_XNums; i_x++) { // i_x 是列 (X)
                for (int j_y = 0; j_y < m_YNums; j_y++) { // j_y 是行 (Y)
                    // 如果是奇数列 (i_x%2 != 0)，则行索引 (j_y) 反转
                    int currentY = (i_x % 2 == 0) ? j_y : (m_YNums - 1 - j_y);

                    double xp = i_x * m_XDis;
                    double yp = currentY * m_YDis;

                    pointmove p;
                    p.px = xp;
                    p.py = yp;
                    m_Points.push_back(p);
                }
            }
        }
        break;
    default:
        break;

    }


    return 0;
}

std::vector<pointmove> cRecPoint::getPoints()
{
    return m_Points;
}

int cRecPoint::getActPoint(int num,pointmove &pointmove)
{
    if (num>=m_Points.size())
     {
        return -1;
    }
    if(num<0)
    {
        return -2;
    }
    pointmove=m_Points.at(num);
    return 0;
}

void cRecPoint::showElements()
{
    int actNum = 0;
    for(int i=0; i<m_Points.size(); i++)
    {
        actNum++;
        std::cout<<"ActNum:"<<actNum <<"___"<<"X:"<<m_Points[i].px<<"Y:"<<m_Points[i].py;
    }
}

