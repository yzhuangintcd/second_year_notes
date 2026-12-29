package csu22011_a1;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.util.*;

import static org.junit.Assert.*;

import org.junit.Test;

import org.junit.Ignore;
import org.junit.runner.RunWith;
import org.junit.runners.JUnit4;


import java.util.Arrays;

//-------------------------------------------------------------------------
/**
 *  Test class for Collinear.java
 *
 *  @author  
 *  @version 03/10/22 22:33:19
 */
@RunWith(JUnit4.class)
public class CollinearTest
{
    //~ Constructor ........................................................
    @Test
    public void testConstructor()
    {
      new Collinear();
    }

    //~ Public Methods ........................................................

    // ----------------------------------------------------------
    /**
     * Check that the two methods work for empty arrays
     */

    @Test
    public void testEmpty()
    {
        int expectedResult = 0;

        assertEquals("countCollinear with 3 empty arrays should return zero",     expectedResult, Collinear.countCollinear(new int[0], new int[0], new int[0]));
        assertEquals("countCollinearFast with 3 empty arrays should return zero", expectedResult, Collinear.countCollinearFast(new int[0], new int[0], new int[0]));
    }

    
    // TODO: write more tests here to cover 100% of the instructions and the branches of Collinear.java
    @Test
    public void test() {
    	int expectedResult = 3;
    	int a_x [] = {1, -4, 7};
    	int b_x [] = {2, -2, 9};
    	int c_x [] = {3, 0, 11};
    	assertEquals("countCollinear with some array should return 1",    expectedResult, Collinear.countCollinear(a_x, b_x, c_x));
        assertEquals("countCollinear with some array should return 1", expectedResult, Collinear.countCollinearFast(a_x, b_x, c_x));
    	
    }
    
    public static void main (String [] args) throws FileNotFoundException {
    	// create a file variable we can use as parameter for Scanner class
    	File file1 = new File("r04000-1.txt");
    	File file2 = new File("r04000-2.txt");
    	File file3 = new File("r04000-3.txt");
    	Scanner input1 = new Scanner(file1);
    	Scanner input2 = new Scanner(file2);
    	Scanner input3 = new Scanner(file3);
    	
    	// create the arrays with n element
//    	int array1000_1 [] = new int [1000];
//    	int array1000_2 [] = new int [1000];
//    	int array1000_3 [] = new int [1000];
    	
//    	int array2000_1 [] = new int [2000];
//    	int array2000_2 [] = new int [2000];
//    	int array2000_3 [] = new int [2000];
    	
//    	int array4000_1 [] = new int [4000];
//    	int array4000_2 [] = new int [4000];
//    	int array4000_3 [] = new int [4000];
    	
    	int array5000_1 [] = new int [5000];
    	int array5000_2 [] = new int [5000];
    	int array5000_3 [] = new int [5000];
    	
    	// import the integers into the arrays from the files
    	int i = 0;
    	while (input1.hasNextInt() && input2.hasNextInt() && input3.hasNextInt()) {
    		if (i < array5000_1.length) {
    			array5000_1 [i] = input1.nextInt();
        		array5000_2 [i] = input2.nextInt();
        		array5000_3 [i] = input3.nextInt();
        		i++;
    		}
    	}
    	
    	
    	Collinear tester = new Collinear();
    	Stopwatch stopwatch = new Stopwatch();
    	StdOut.println("Collinear Points: " + tester.countCollinearFast(array5000_1, array5000_2, array5000_3));
    	double time = stopwatch.elapsedTime();
    	StdOut.println("elapsed time " + time);
    	
    	
    	input1.close();
    	input2.close();
    	input3.close();
//    	File myObj = new File("r01000-1.txt");
//        if (myObj.exists()) {
//          System.out.println("File name: " + myObj.getName());
//          System.out.println("Absolute path: " + myObj.getAbsolutePath());
//          System.out.println("Writeable: " + myObj.canWrite());
//          System.out.println("Readable " + myObj.canRead());
//          System.out.println("File size in bytes " + myObj.length());
//        } else {
//          System.out.println("The file does not exist.");
//        }
      
    }

}
