#pragma once

#include <QString>

struct Message
{
    QString sender;
    QString text;
    bool encrypted;
};
