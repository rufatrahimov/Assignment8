
#include <stdio.h>

// Define HTTP status codes
enum HttpStatus
{
    STATUS_OK = 200,
    STATUS_BAD_REQUEST = 400,
    STATUS_UNAUTHORIZED = 401,
    STATUS_NOT_FOUND = 404,
    STATUS_SERVER_ERROR = 500
};

// Returns the message corresponding to an HTTP status
const char *status_message(enum HttpStatus status)
{
    switch (status)
    {
        case STATUS_OK:
            return "OK";

        case STATUS_BAD_REQUEST:
            return "Bad Request";

        case STATUS_UNAUTHORIZED:
            return "Unauthorized";

        case STATUS_NOT_FOUND:
            return "Not Found";

        case STATUS_SERVER_ERROR:
            return "Internal Server Error";

        default:
            return "Unknown";
    }
}

int main(void)
{
    // Test all defined HTTP status codes
    printf("200: %s\n", status_message(STATUS_OK));
    printf("400: %s\n", status_message(STATUS_BAD_REQUEST));
    printf("401: %s\n", status_message(STATUS_UNAUTHORIZED));
    printf("404: %s\n", status_message(STATUS_NOT_FOUND));
    printf("500: %s\n", status_message(STATUS_SERVER_ERROR));

    // Test an unrecognized status code
    printf("403: %s\n", status_message(403));

    return 0;
}
