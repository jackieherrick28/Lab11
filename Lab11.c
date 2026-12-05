/**************************************************************************************************************************************
* Filename: Lab12.c
* Class: CPE 2600 121
* Description: A program in the starter repository (mandel) has been provided that features a command line interface which allows 
*              adjustment of various parameters and will then generate a Mandelbrot set visualization and save it to a jpeg file. 
* Author: Jackie Herrick
* Date: 11/14/26
* h
* gcc Lab12.c -o Lab12 -lm
* ./Lab12 Number_Processors Number_Threads
* ffmpeg -framerate 10 -i frame%03d.jpg -c:v libx264 -pix_fmt yuv420p mandel.mp4
**************************************************************************************************************************************/#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <getopt.h>
#include <math.h>
#include <pthread.h>

#define FRAMES 50 // 50 frame as defined in Lab document
double s = 1;





int main(int argc, char *argv[])
{
    int max_process = 1; //default number of processors is 1
    int max_tread = 1; //default number of threads is 1
    int active = 0; //tracks the processor being used
    int frame = 0; // Keeps track of what frame we are on.
    //User inputs number of processes and checks if there there is a number
    if(argc < 3)
    {
        fprintf(stderr, "Usage %s number of processes and number of threads\n",argv[0]);
        return 1;
    }
    max_process = atoi(argv[1]);
    max_tread = atoi(argv[2]);

    //Checks if the Processes are between 1 to 50 per Lab document
    if(max_process < 1 || max_process > FRAMES)
    {
        fprintf(stderr, "Processes must be between 1 and 50\n");
        return 1;
    }

    //Launches children while slots are avaible
    while(frame < FRAMES || active > 0)
    {
        while(frame < FRAMES && active < max_process)
        {
            pid_t pid = fork();

            if (pid < 0)
            {
                perror("fork");
                break;
            }

            //Child Process
            if(pid == 0)
            {
                char output[64];
                char scale[64];

                snprintf(output, sizeof(output), "frame%03d.jpg", frame);
                //Zooms in by 2x 
                double scale_value = 2.0 * pow(0.9, frame);

                snprintf(scale, sizeof(scale),  "%f", scale_value);

                execl("./mandel", "mandel",  "-x", "-0.75",  "-y", "0.10",  "-s", scale,   "-o", output, (char *)NULL);

                perror("execl");
                exit(1);
            }
            //increments active, s and frame
            active++;
            frame++; 
            s++;
        }

        //Wait for child to finish
        if(active > 0)
        {
            int status;
            pid_t finish = wait(&status);

            if(finish > 0)
            {
                active--;
            }
        }

    }

    printf("Finished generating %d frames.\n", FRAMES);
    return 0;

}
