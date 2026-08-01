#include "simple.h"
#include <vector>
#include <cctype>
#include <QDebug>

std::vector<float> nb;
std::vector<char> operation;
std::string temp="0";

void Simple::clicke(const QString &value){
    if(value=="AC")
        out="0";
    else if(value=="=")
        out=QString::number(calcule(out));
    else{
        if(out=="0")
            out=value;
        else
            out+=value;
    }
    emit resultChanged();
}

void Simple::conversion(std::string calcule){
    for(int i=0;i<calcule.size();i++){
        if(!std::isdigit(calcule[i])){
            operation.push_back(calcule[i]);
            nb.push_back(std::stof(temp));
            temp="0";
        }
        else{
            temp+=calcule[i];
        }
    }
    nb.push_back(std::stof(temp));
    temp="0";
}

float Simple::font(float a,char o, float b){
    if(o=='+')
        return a+b;
    else if(o=='-')
        return a-b;
    else if(o=='*')
        return a*b;
    else{
        if(b!=0)
            return a/b;
        else
            return 0;
    }
}

float Simple::calcule(QString todo){
    conversion(todo.toStdString());
    qDebug()<<todo;
    float result=nb[0];

    for(int i=0;i<operation.size();i++){
        result=font(result,operation[i],nb[i+1]);
    }
    nb.clear();
    operation.clear();
    temp="0";

    return result;
}