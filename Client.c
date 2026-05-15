#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<fcntl.h>
#include<unistd.h>

#define DEVICE_PATH "/dev/marvellous_driver"
#define BUFFER_SIZE 1024

int main(int argc, char const *argv[])
{
    int fd = 0;
    int iRet = 0;

    char read_buffer[BUFFER_SIZE];
    char write_buffer[BUFFER_SIZE];

    printf("Opening the Device in the Marvellous device...\n");

    // cat /dev/marvellous_driver
    fd = open(DEVICE_PATH, O_RDWR);

    if(fd < 0)
    {
        printf("Error : Unable to open marvellous device\n");
        return -1;
    }

    printf("Marvellous Device Opened Successfully\n");

    printf("Enter the data for Marvellous driver : ");
    fgets(write_buffer, BUFFER_SIZE, stdin);

    write_buffer[strcspn(write_buffer, "\n")] = 0;
    
    printf("Writing to Marvellous Device\n");
    
    // echo "Jay Ganesh..." > /dev/marvellous_driver
    iRet = write(fd, write_buffer, strlen(write_buffer));

    if(iRet < 0)
    {
        printf("Error : Unable to write into Marvellous device\n");
        close(fd);
        return -1;
    }

    printf("Data Successfully written into Mravellous driver\n");

    printf("Reading the data form Marvellous device\n");

    // cat /dev/marvellous_driver
    iRet = read(fd, read_buffer, BUFFER_SIZE);

    if(iRet < 0)
    {
        printf("Error : Unable to read from Marvellous driver\n");
        close(fd);
        return -1;
    }

    read_buffer[iRet] = '\0';

    printf("Data received form marvellous driver : %s\n", read_buffer);

    printf("Closing the Marvellous Driver\n");

    close(fd);
    
    return 0;
}