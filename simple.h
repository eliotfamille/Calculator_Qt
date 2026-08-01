#ifndef SIMPLE_H
#define SIMPLE_H

#include <QObject>
#include <QString>
#include <QtQmlIntegration>

class Simple : public QObject
{
    Q_OBJECT;
    QML_ELEMENT
    QML_SINGLETON

    Q_PROPERTY(QString result READ result NOTIFY resultChanged FINAL)
private:
    QString out="0";
public:
    explicit Simple(QObject *parent = nullptr): QObject(){};
    Q_INVOKABLE void clicke(const QString &value);
    QString result()const{return out;};
    void conversion(std::string calcule);
    float font(float a,char o, float b);
    float calcule(QString todo);

signals:
    void resultChanged();
};

#endif // SIMPLE_H
