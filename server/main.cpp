#include "includes/socket.h"
#include "includes/connection.h"
#include "includes/packet.h"
#include "includes/lib.h"

constexpr int port = 8080;

int main()
{
    Socket socket(port);
    socket.Start();

    return 0;
}
