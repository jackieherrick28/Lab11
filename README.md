# Lab12
# By: Jackie Herrick
# Date: 12/07/26
  # a. A brief overview of your implementation of multiple threads.
    # ThreadData 
      # struct to store the coordinates. When the rows start and end.
    # compute_image() 
      # Divides the image into sections based on the number of threads
    # pthread_create()
      # creates the threads and executes thread_func()
    #pthread_join() waits for the threads to finish before continuing. 
  # b. The table described above.
<img width="577" height="233" alt="image" src="https://github.com/user-attachments/assets/87fc95d4-c0f1-473b-bb04-b084417527fc" />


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
