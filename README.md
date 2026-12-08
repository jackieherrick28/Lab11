# Lab12
# By: Jackie Herrick
# Date: 12/05/26
  # a. A brief overview of your implementation of multiple threads.
    # ThreadData 
      # struct to store the coordinates. When the rows start and end.
    # compute_image() 
      # Divides the image into sections based on the number of threads
    # pthread_create()
      # creates the threads and executes thread_func()
    #pthread_join() waits for the threads to finish before continuing. 
  # b. The table described above.
    #--------------------- Processor Vs Treads	------------------
	  #       |    1    |   2	    |     5	    |     10	 |    20   |
    # | 1	  | 02:54.9	| 02:29.0	| 2:18.228s	| 2:13.864 | 02:12.1 |
    # | 2	  | 01:28.8	| 01:11.6	| 01:13.2	  | 01:14.1	 | 01:12.3 |
    # | 5	  | 00:42.1	| 00:40.5	| 00:40.6	  | 00:40.7	 | 00:40.8 |
    # | 10  |	00:28.6	| 00:28.8	| 00:27.9	  | 00:28.4	 | 00:30.2 |
    # | 20	| 00:27.6	| 00:25.8	| 00:25.8	  | 00:26.6	 | 00:27.1 |
    # | 50	| 00:25.5	| 00:26.4	| 00:30.2	  | 0:30.670 | 00:26.4 |
<img width="577" height="233" alt="image" src="https://github.com/user-attachments/assets/c91e718c-eca9-4360-be75-9a63d1881d17" />

  # c. A brief discussion of your results. Answer the following questions:
    # i. Which technique seemed to impact runtime more – multithreading or multiprocessing. Why do
    # you think that is?
      # Multiprocessing seems to impact runtime more than Multithreading. 
      # The reason this seems to be the case is that Multiprocessing runs on separate processes across multiple CPUs. 
      # Multithreading shares the same memory within one process. 
      
    # ii. Was there a “sweet spot” where optimal (minimal) runtime was achieved?
    	# The sweet spot is 20 Processors and 2 to 5 Threads to get optimal runtime speed ~00:25s
  # d. How to run the program – available command-line options
    # Lab11
      #  gcc Lab11.c -o Lab11 -lm
      # time ./Lab11 Number_Processors Number_Threads
      # ffmpeg -i mandel%d.jpg mandel.mpg
      # i = frames per seconds
    # mandel
      # gcc -o mandel mandel.c  jpegrw -ljpeg
    # jpegrw
      # gcc -o mandel mandel.c  jpegrw.c -ljpeg
      # ./mandel# Lab11 
# Lab11
# By: Jackie Herrick
# Date: 11/05/26 
  # a. Overview 
    # Lab11
      # A program in the starter repository (mandel) has been provided that features a command-line interface which allows 
      # adjustment of various parameters and will then generate a Mandelbrot set visualization and save it to a jpeg file. 
    # mandel
      # creates a picture of the Mandelbrot fractal and saves it as a JPEG image.
    # jpegrw
      # a  program in the starter repository (mandel) has been provided that features a command line interface which allows 
      # adjustment of various parameters and will then generate a Mandelbrot set visualization and save it to a jpeg file. 
  # b. How to run the program – available command-line options
    # Lab11
      #  gcc Lab11.c -o Lab11 -lm
      # time ./Lab11 Number_Processors
      # ffmpeg -i mandel%d.jpg mandel.mpg
      # i = frames per seconds
    # mandel
      # gcc -o mandel mandel.c  jpegrw -ljpeg
    # jpegrw
      # gcc -o mandel mandel.c  jpegrw.c -ljpeg
      # ./mandel
