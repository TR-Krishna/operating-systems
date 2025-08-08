// #include <stdio.h>
// #include <unistd.h>

// int main()
// {
//     const char *file_path="eg.txt";
//     struct stat  file_info;

//     if(stat(file_path,&file_info)==0)
//     {printf("File Size: %lld bytes\n", (long long)file_info.st_size);
// printf("File Permissions: %o\n", file_info.st_mode & 0777);
// // ... additional information can be extracted from 'file_info'
// } else {
// perror("stat");
// return 1;
// }
// return 0;
// }

// #include <stdio.h>
// #include <sys/stat.h>

// int main()
// {
//     struct stat sfile;
//     stat("file.txt",&sfile);
//     printf("mode=%o\n",sfile.st_mode);
//     printf("uid=%d\n",sfile.st_uid);
//     printf("size=%ld\n",sfile.st_size);
// }

