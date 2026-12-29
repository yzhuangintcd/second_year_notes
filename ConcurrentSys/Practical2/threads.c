// Practical 2 Threads
//
//  Task: Modify code below to ensure action-functions run atomically.
//
//      Do not modify the order in which action-functions are called.
//      Do not add or modify action-function calls.

#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

/*
  gA, gC, gP, gZ, gG, gS does not need mutex to lock
  not used in an action or is not shared with other threads
*/

// gD is being used in action 14, 22, 31 43, 54 and 56
pthread_mutex_t gDMutex = PTHREAD_MUTEX_INITIALIZER;

// gI is being used in action 11 and 32
pthread_mutex_t gIMutex = PTHREAD_MUTEX_INITIALIZER;

// gJ is being used in action 21, 35, 51
pthread_mutex_t gJMutex = PTHREAD_MUTEX_INITIALIZER;

// gR is being used in 13, 15, 33, 42, 44
pthread_mutex_t gRMutex = PTHREAD_MUTEX_INITIALIZER;

// gQ is being used in 25, 26, 45, 53
pthread_mutex_t gQMutex = PTHREAD_MUTEX_INITIALIZER;

// gT and gX are both being used 12, 23, 36, 55
pthread_mutex_t gTMutex = PTHREAD_MUTEX_INITIALIZER;
pthread_mutex_t gXMutex = PTHREAD_MUTEX_INITIALIZER;

// gM and gK are both involved with while loops
// so conditional variables are used with them
pthread_mutex_t gMMutex = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t gMCond = PTHREAD_COND_INITIALIZER;

pthread_mutex_t gKMutex = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t gKCond = PTHREAD_COND_INITIALIZER;
pthread_cond_t gKCondLess = PTHREAD_COND_INITIALIZER;
pthread_cond_t gKCondMore = PTHREAD_COND_INITIALIZER;

void *Thread1(void *threadid)
{
  printf("Thread1 Running\n");

  
  action11(); // sets gI to 8
  

  pthread_mutex_lock(&gTMutex);
  action12(); // add 5 onto gT, multiple gX by 6
  pthread_mutex_unlock(&gTMutex);

  pthread_mutex_lock(&gRMutex);
  action13(); // set gR to 5
  pthread_mutex_unlock(&gRMutex);

  pthread_mutex_lock(&gDMutex);
  action14(); // add 8 onto gD
  pthread_mutex_unlock(&gDMutex);

  pthread_mutex_lock(&gRMutex);
  action15(); // add 6 onto gR
  pthread_mutex_unlock(&gRMutex);

  action16(); // set gZ to 3

  pthread_mutex_lock(&gMMutex);   // lock the mutex for action 17
  action17();                     // set gM to 4
  pthread_cond_signal(&gMCond);   // 4's signal
  pthread_mutex_unlock(&gMMutex); // unlock the mutex after the variable has been used

  DISPLAY("Waiting for %s\n", "(gM == 4)");
  // pthread_mutex_lock(&gMMutex);
  // while (!((gM == 4)))
  // {
  //   pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  // };

  pthread_mutex_lock(&gMMutex);
  while (!((gM == 4) || (gM == 10) || (gM == 7) || (gM == 11) || (gM == 3) || (gM == -3) || (gM == 8)))
  {
    pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  };
  puff();

  // printf("before action 18 gM: %d\n", gM);
  action18(); // add 3 onto gM
  // printf("after action 18 gM: %d\n", gM);
  pthread_cond_signal(&gMCond); // 7's signal
  pthread_mutex_unlock(&gMMutex);

  pthread_exit(NULL);
}

void *Thread2(void *threadid)
{
  printf("Thread2 Running\n");

  pthread_mutex_lock(&gJMutex);
  action21(); // add 4 onto gJ
  pthread_mutex_unlock(&gJMutex);

  pthread_mutex_lock(&gDMutex);
  action22(); // set gD to 2
  pthread_mutex_unlock(&gDMutex);

  pthread_mutex_lock(&gTMutex);
  action23(); // add 3 onto gT, multiply gX by 4
  pthread_mutex_unlock(&gTMutex);

  action24(); // set gG to 9

  pthread_mutex_lock(&gQMutex);
  action25(); // set gQ to 6
  pthread_mutex_unlock(&gQMutex);

  pthread_mutex_lock(&gQMutex);
  action26(); // add 10 onto gQ
  pthread_mutex_unlock(&gQMutex);

  pthread_mutex_lock(&gKMutex);
  action27(); // gK = 2
  pthread_cond_signal(&gKCondMore);
  pthread_mutex_unlock(&gKMutex);

  DISPLAY("Waiting for %s\n", "(gK > 1)");

  pthread_mutex_lock(&gKMutex);
  while (!((gK > 1)))
  {
    pthread_cond_wait(&gKCondMore, &gKMutex);
  };
  puff();
  // printf("before action 28 gK: %d\n", gK);
  action28(); // gK = 0
  // printf("after action 28 gK: %d\n", gK);
  pthread_cond_signal(&gKCondLess);
  pthread_mutex_unlock(&gKMutex);

  pthread_exit(NULL);
}

void *Thread3(void *threadid)
{
  printf("Thread3 Running\n");

  pthread_mutex_lock(&gDMutex);
  action31(); // gD
  pthread_mutex_unlock(&gDMutex);

  action32(); // gI
  
  pthread_mutex_lock(&gRMutex);
  action33(); // gR
  pthread_mutex_unlock(&gRMutex);

  action34(); // gP

  pthread_mutex_lock(&gJMutex);
  action35(); // gJ
  pthread_mutex_unlock(&gJMutex);

  pthread_mutex_lock(&gXMutex);
  action36(); // gX, gT
  pthread_mutex_unlock(&gXMutex);

  pthread_mutex_lock(&gMMutex);
  action37();                   // gM = 7
  pthread_cond_signal(&gMCond); // 7 signal
  pthread_mutex_unlock(&gMMutex);

  DISPLAY("Waiting for %s\n", "(gM == 7)");
  // pthread_mutex_lock(&gMMutex);
  // while (!((gM == 7)))
  // {
  //   pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  // };                                      // for waiting to be 7

  pthread_mutex_lock(&gMMutex);
  while (!((gM == 4) || (gM == 10) || (gM == 7) || (gM == 11) || (gM == 3) || (gM == 14) || (gM == 6) || (gM == 0)))
  {
    // printf("Current gM: %d\n", gM);
    pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  };
  puff();

  // printf("before action 38 gM: %d\n", gM);
  action38(); // gM = 11
  // printf("after action 38 gM: %d\n", gM);
  pthread_cond_signal(&gMCond); // 11's signal
  pthread_mutex_unlock(&gMMutex);

  pthread_exit(NULL);
}

void *Thread4(void *threadid)
{
  printf("Thread4 Running\n");

  action41(); // gA

  pthread_mutex_lock(&gRMutex);
  action42(); // gR
  pthread_mutex_unlock(&gRMutex);

  pthread_mutex_lock(&gDMutex);
  action43(); // gD
  pthread_mutex_unlock(&gDMutex);

  pthread_mutex_lock(&gRMutex);
  action44(); // gR
  pthread_mutex_unlock(&gRMutex);

  pthread_mutex_lock(&gQMutex);
  action45(); // gQ
  pthread_mutex_unlock(&gQMutex);

  pthread_mutex_lock(&gMMutex);
  action46();                   // gM = 10
  pthread_cond_signal(&gMCond); // 10's signal
  pthread_mutex_unlock(&gMMutex);

  DISPLAY("Waiting for %s\n", "(gM == 10)");

  // pthread_mutex_lock(&gMMutex);
  // while (!((gM == 10)))
  // {
  //   pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  // };

  pthread_mutex_lock(&gMMutex);
  while (!((gM == 4) || (gM == 10) || (gM == 7) || (gM == 11) || (gM == 3) || (gM == 14) || (gM == 6) || (gM == 13)))
  {
    // printf("Current gM: %d\n", gM);
    pthread_cond_wait(&gMCond, &gMMutex); // wait for the signal to continue
  };

  puff();
  // printf("before action 47 gM: %d\n", gM);
  action47(); // gM = 3
  // printf("after action 47 gM: %d\n", gM);
  pthread_cond_signal(&gMCond); // 3's signal
  pthread_mutex_unlock(&gMMutex);
  pthread_exit(NULL);
}

void *Thread5(void *threadid)
{
  printf("Thread5 Running\n");

  pthread_mutex_lock(&gJMutex);
  action51(); // gJ
  pthread_mutex_unlock(&gJMutex);

  action52(); // gS

  pthread_mutex_lock(&gQMutex);
  action53(); // gQ
  pthread_mutex_unlock(&gQMutex);

  pthread_mutex_lock(&gDMutex);
  action54(); // gD
  pthread_mutex_unlock(&gDMutex);

  pthread_mutex_lock(&gTMutex);
  action55(); // gT, gX
  pthread_mutex_unlock(&gTMutex);

  pthread_mutex_lock(&gDMutex);
  action56(); // gD
  pthread_mutex_unlock(&gDMutex);

  pthread_mutex_lock(&gKMutex);
  action57(); // gK = 0
  pthread_cond_signal(&gKCondLess);
  pthread_mutex_unlock(&gKMutex);

  DISPLAY("Waiting for %s\n", "(gK < 1)");

  pthread_mutex_lock(&gKMutex);
  while (!((gK < 1)))
  {
    pthread_cond_wait(&gKCondLess, &gKMutex);
  };
  puff();
  // printf("before action 58 gK: %d\n", gK);
  action58(); // gK =  2
  // printf("after action 58 gK: %d\n", gK);
  pthread_cond_signal(&gKCondMore);
  pthread_mutex_unlock(&gKMutex);
  pthread_exit(NULL);
}
