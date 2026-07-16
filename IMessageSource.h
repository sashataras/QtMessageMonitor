#ifndef IMESSAGESOURCE_H
#define IMESSAGESOURCE_H

#include "Message.h"

class IMessageSource
{
public:
    virtual ~IMessageSource() = default;
    virtual Message nextMessage() = 0;
};






#endif // IMESSAGESOURCE_H
