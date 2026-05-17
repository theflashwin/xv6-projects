#include "types.h"
#include "stat.h"
#include "user.h"
#include "fcntl.h"

int
main(int argc, char *argv[]) {

   // char write_buffer[] = "Hello, World!";
   // char read_buf[14];

   // // Student code goes here
   // int fd1 = open("./temp.txt", O_CREATE | O_RDWR);
   // write(fd1, write_buffer, 13);

   // int read1 = getreadcount();
   // printf(0, "read count before: %d\n", read1);

   // int fd2 = open("./temp.txt", O_RDONLY);
   // read(fd2, read_buf, 13);
   // read_buf[13] = '\0';

   // int read2 = getreadcount();
   // printf(0, "read count after: %d\n", read2);

   // printf(0, "%s\n", read_buf);
   // exit();
   //

   int fd = open("./temp.txt", O_CREATE | O_RDWR);

   int x1 = getreadcount();
   int rc = fork();

   int total = 0;
   int i;
   for (i = 0; i < 100000; i++) {
	char buf[100];
	(void) read(fd, buf, 1);
   }
   // https://wiki.osdev.org/Shutdown
   // (void) shutdown();

   if (rc > 0) {
	(void) wait();
	int x2 = getreadcount();
	total += (x2 - x1);
	printf(1, "XV6_TEST_OUTPUT %d\n", total);
   }
   exit();

}
