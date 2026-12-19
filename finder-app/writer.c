#include <stdlib.h>
#include <sys/syslog.h>
#include <syslog.h>
#include <stdio.h>


/* 
 * write alternative to writer.sh:
 * - it does not need to necessarily create non-existing directories
 * - use syslog to write a message to LOG_DEBUG level
 * - use syslog to log any unexpected errors with LOG_ERR level
 */

int main(int argc, char *argv[])
{

    FILE *fp;
    int fp_ret;

    openlog("writer", LOG_PID, LOG_USER);

    if (argc != 3)
    {
        syslog(LOG_ERR, "Must be two parameters: full path to a file (including filename), text string which will be writen");
        exit(1);
    }

    fp = fopen(argv[1], "wb");
    if (!fp)
    {
        syslog(LOG_ERR, "Unable to open/create file");
        exit(1);    
    }
    fp_ret = fputs(argv[2], fp);

    if (fp_ret == EOF)
    {
        syslog(LOG_ERR, "Error writing to the file");
        exit(1);
    }

    syslog(LOG_DEBUG, "Writing %s to %s", argv[2], argv[1]);

    fclose(fp);
}