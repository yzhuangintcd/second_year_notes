//Practical 3 Threads
//
// Task: Modify code below to ensure action-functions run atomically.
// 
//     Do not modify the order in which action-functions are called.
//     Do not add or modify action-function calls.

mtype = {locked, unlocked};

mtype mutex = unlocked;
mtype mutexgA = unlocked;
mtype mutexgC = unlocked;
mtype mutexgD = unlocked;
mtype mutexgJ = unlocked;
mtype mutexgQ = unlocked;
mtype mutexgZ = unlocked;
mtype mutexgP = unlocked;
mtype mutexgR = unlocked;
int mid = 0;
int midgA = 0;
int midgC = 0;
int midgD = 0;
int midgJ = 0;
int midgQ = 0;
int midgZ = 0;
int midgP = 0;
int midgR = 0;
int init_id;

inline lock(m, mid) { atomic{ (m==unlocked) -> m = locked; mid = _pid; }}

inline unlock(m, mid){
  atomic{
    assert(mid==_pid);
    m = unlocked;
    mid = init_id;
  }
}

proctype Thread1() {
  printf( "Thread1 Running\n" );

  lock(mutexgR, midgR);
  lock(mutexgD, midgD);
  action11(); // gR gD
  unlock(mutexgD, midgD);
  unlock(mutexgR, midgR);
  
  lock(mutexgJ, midgJ);
  action12(); // gJ
  unlock(mutexgJ, midgJ);

  lock(mutexgZ, midgZ);
  action13(); // gZ
  unlock(mutexgZ, midgZ);

  action14(); // gA

  lock(mutexgQ, midgQ);
  action15(); // gQ
  unlock(mutexgQ, midgQ);
  
}


proctype Thread2() {
  printf( "Thread2 Running\n" );

  
  action21(); // gG
  
  lock(mutexgP, midgP);
  action22(); // gP
  unlock(mutexgP, midgP);

  lock(mutexgZ, midgZ);
  action23(); // gZ
  unlock(mutexgZ, midgZ);

  lock(mutexgJ, midgJ);
  lock(mutexgR, midgR);
  action24(); // gJ gR
  unlock(mutexgJ, midgJ);
  unlock(mutexgR, midgR);

  lock(mutexgC, midgC);
  action25(); // gC = 4 // this will satisfy gC > 3
  unlock(mutexgC, midgC);

  printf("Waiting for (gC < 3)\n");
  ((gC < 3)) ; 
  
  lock(mutexgC, midgC);
  action26(); // gC = gC + 4
  unlock(mutexgC, midgC); // this should satisfy gC > 3

}


proctype Thread3() {
  printf( "Thread3 Running\n" );

  lock(mutexgR, midgR);
  action31(); // gR
  unlock(mutexgR, midgR);

  lock(mutexgJ, midgJ);
  action32(); // gJ
  unlock(mutexgJ, midgJ);

  lock(mutexgP, midgP);
  lock(mutexgJ, midgJ);
  action33(); // gP gJ
  unlock(mutexgP, midgP);
  unlock(mutexgJ, midgJ);

  lock(mutexgP, midgP);
  action34(); // gP
  unlock(mutexgP, midgP);

  printf("Waiting for (gQ == 1)\n");
  ((gQ == 1)) ;

  lock(mutexgQ, midgQ);
  action35(); // gQ
  unlock(mutexgQ, midgQ);

}

proctype Thread4() {
  printf( "Thread4 Running\n" );

  lock(mutexgJ, midgJ);
  action41(); // gJ
  unlock(mutexgJ, midgJ);

  action42(); // gA

  lock(mutexgD, midgD);
  action43(); // gD
  unlock(mutexgD, midgD);

  lock(mutexgR, midgR);
  action44(); // gR
  unlock(mutexgR, midgR);

  printf("Waiting for (gQ == 6)\n");
  ((gQ == 6)) ;

  lock(mutexgQ, midgQ);
  action45(); // gQ
  unlock(mutexgQ, midgQ);
}


proctype Thread5() {
  printf( "Thread5 Running\n" );

  lock(mutexgZ, midgZ);
  action51(); // gZ
  unlock(mutexgZ, midgZ);

  action52(); // gS

  lock(mutexgA, midgA);
  lock(mutexgJ, midgJ);
  action53(); // gA gJ
  unlock(mutexgA, midgA);
  unlock(mutexgJ, midgJ);

  lock(mutexgP, midgP);
  action54(); // gP
  unlock(mutexgP, midgP);

  lock(mutexgC, midgC);
  action55(); // gC = 2, this will satisfy gC < 3
  unlock(mutexgC, midgC);


  printf("Waiting for (gC > 3)\n");
  ((gC > 3)) ;
  // so this should be satisfy then action56 should be performed

  lock(mutexgC, midgC);
  action56(); // gC = gC - 4, this should satisfy gC < 3
  unlock(mutexgC, midgC);

}


