
/*************************************************************************************************************
* File: compute_image.c
* Author: Jackie Herrick
* Date: 12/09\26
* Descrition: Divides up the images based on number of threads
**************************************************************************************************************/
#include <pthread.h>

typedef struct
{
    imgRawImage *img;

    double xmin;
    double xmax;
    double ymin;
    double ymax;

    int max;

    int start_row
    int end_row;
} ThreadData;

void * thread_func(void * arg)
{
    ThreadData *data = (ThreadData *)arg;
    int width = data->img->width;

    for(int j = data->start_row; j < data->end_row; j++)
    {

        for(int i = 0; i < width; i++)
        {
            double x = data -> xmax + i * (data->xmax - data->xmin) / width;
            double y = data -> ymax + j * (data->ymax - data->ymin) / data->img->height;

            int iters = iterations_at_point(x, y, data->max);

            setPixelCOLOR(data->img, i, j, iteration_to_color(iter, data->max));
        }

    }
    
    return NULL;
}

void compute_image(imgRawImage *img, double xmin, double xmax, double ymin, double ymax, int max)
{
    pthread_t tids[Number_Threads];
    int height = img->height;

    int rows_per_thread = height / NUM_THREADS;

        for(i = 0; i < Number_Threads; i++)
        {

            thread_data[i].img = img;

            thread_data[i].xmin = xmin;
            thread_data[i].xmax = xmax;
            thread_data[i].ymin = ymin;
            thread_data[i].ymax = ymax;

            thread_data[i].max = max;

            thread_data[i].start_row = i * rows_per_thread;

            if(i == NUM_THREADS-1)
            {
                thread_data[i].end_row = height;
            }
            else
            {
                thread_data[i].end_row = (i + 1) * rows_per_thread;
            }

            if(pthread_create(&tids[i], NULL, thread_func, &thread_data[i]) != 0)
            {
                perror("pthread_create");
                exit(1);
            }

        }

        for(int i = 0; i < NUM_THREADS; i++)
        {
            if(pthread_join(tids[i], NULL) != 0)
            {
                perror("pthread_join");
                exit(1);
            }
        }
}