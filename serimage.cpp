#include <iostream>

#include "serimage.h"

QPixmap ImageLoad(std::string name)
{
    std::string dbImage;
    QString qImage;

    if (name == "Dr. Mundo")
    {
        dbImage = "Test//Images//DrMundo.png";
        qImage = QString::fromStdString(dbImage);
    }
    QPixmap image(qImage);
    return image;
}
