#ifndef CRECPOINT_H
#define CRECPOINT_H
#include<stdio.h>
#include<iostream>
#include<vector>

struct pointmove
{
    double px;
    double py;

};

class cRecPoint
{


private:
   int m_XNums;
   int m_YNums;
   double m_XDis;
   double m_YDis;
   int m_GenType;
   bool m_XIsfirst;
   std::vector<pointmove> m_Points;
public:


    cRecPoint();
    ///
    /// \brief setParameters void
    /// \param xNum
    /// \param yNum
    /// \param XDis
    /// \param YDis
    /// \param genType 0:U   1:I
    ///
    void setParameters(int xNum,int yNum,double XDis,double YDis,int genType,bool XfirstMov);

    int genPoints();
    std::vector<pointmove> getPoints();
    int getActPoint(int num,pointmove  &pointmove);
    void showElements();
};

#endif // CRECPOINT_H
