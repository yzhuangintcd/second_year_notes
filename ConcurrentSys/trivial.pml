int n ;

proctype thread(int k) {
    printf( "k == %d\n",k)
    n = k;
    printf( "n := %d\n", n);
    
    
}

init{
    run thread(1);
    run thread(2);
    // wait for threads to terminate
    _nr_pr == 1;

    printf("n == %d\n", n );
}

ltl spec  { n == 0 && <>[]( n == 1 || n == 2 ) }
