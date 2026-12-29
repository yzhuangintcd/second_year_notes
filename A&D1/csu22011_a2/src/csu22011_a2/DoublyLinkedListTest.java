package csu22011_a2;

import static org.junit.Assert.assertEquals;
import static org.junit.Assert.assertFalse;
import static org.junit.Assert.assertTrue;
import static org.junit.Assert.assertNull;

import org.junit.Test;
import org.junit.Ignore;
import org.junit.runner.RunWith;
import org.junit.runners.JUnit4;

//-------------------------------------------------------------------------
/**
 *  Test class for Doubly Linked List
 *
 *  @author  
 *  @version 13/10/16 18:15
 */
@RunWith(JUnit4.class)
public class DoublyLinkedListTest
{
    //~ Constructor ........................................................
    @Test
    public void testConstructor()
    {
      new DoublyLinkedList<Integer>();
    }

    //~ Public Methods ........................................................

    // ----------------------------------------------------------
    /**
     * Check if the insertBefore works
     */
    @Test
    public void testInsertBefore()
    {
        // test non-empty list
        DoublyLinkedList<Integer> testDLL = new DoublyLinkedList<Integer>();
        // just testing isEmpty here
        
        assertEquals("",true,testDLL.isEmpty());
        
        assertEquals("","",testDLL.toString());
        
        testDLL.insertBefore(0,1);
        assertEquals("",false,testDLL.isEmpty());
        
        
        
//        testDLL.insertBefore(-1,1);
//        testDLL.insertBefore(-1,1);
//        assertEquals("Checking insertBefore to a list containing:","1,1,1", testDLL.toString() );
        testDLL.insertBefore(1,2);
        assertEquals("Checking insertBefore to a list containing:","1,2", testDLL.toString() );        
        testDLL.insertBefore(2,3);
        assertEquals("Checking insertBefore to a list containing:","1,2,3", testDLL.toString() );
        testDLL.insertBefore(0,4);
        assertEquals( "Checking insertBefore to a list containing 3 elements at position 0", "4,1,2,3", testDLL.toString() );
        testDLL.insertBefore(1,5);
        assertEquals( "Checking insertBefore to a list containing 4 elements at position 1", "4,5,1,2,3", testDLL.toString() );
        testDLL.insertBefore(2,6);       
        assertEquals( "Checking insertBefore to a list containing 5 elements at position 2", "4,5,6,1,2,3", testDLL.toString() );
        testDLL.insertBefore(-1,7);        
        assertEquals( "Checking insertBefore to a list containing 6 elements at position -1 - expected the element at the head of the list", "7,4,5,6,1,2,3", testDLL.toString() );
        testDLL.insertBefore(7,8);        
        assertEquals( "Checking insertBefore to a list containing 7 elemenets at position 8 - expected the element at the tail of the list", "7,4,5,6,1,2,3,8", testDLL.toString() );
        testDLL.insertBefore(700,9);        
        assertEquals( "Checking insertBefore to a list containing 8 elements at position 700 - expected the element at the tail of the list", "7,4,5,6,1,2,3,8,9", testDLL.toString() );
        assertEquals("",false,testDLL.isEmpty());
        // test empty list
        testDLL = new DoublyLinkedList<Integer>();
        testDLL.insertBefore(0,1);        
        assertEquals( "Checking insertBefore to an empty list at position 0 - expected the element at the head of the list", "1", testDLL.toString() );
        testDLL = new DoublyLinkedList<Integer>();
        testDLL.insertBefore(10,1);        
        assertEquals( "Checking insertBefore to an empty list at position 10 - expected the element at the head of the list", "1", testDLL.toString() );
        testDLL = new DoublyLinkedList<Integer>();
        testDLL.insertBefore(-10,1);        
        assertEquals( "Checking insertBefore to an empty list at position -10 - expected the element at the head of the list", "1", testDLL.toString() );
     }
    @Test
    public void testGetAndDelete() {
    	 DoublyLinkedList<Integer> testDLL = new DoublyLinkedList<Integer>();
    	 
    	 testDLL.insertBefore(0, 1);
    	 testDLL.insertBefore(1, 2);
    	 testDLL.insertBefore(2, 3);
    	 testDLL.insertBefore(3, 4);
    	 assertEquals( "Checking get method to a list containing 4 elements: 1,2,3,4", "1", testDLL.get(0).toString() );
    	 assertEquals( "Checking get method to a list containing 4 elements: 1,2,3,4", "2", testDLL.get(1).toString() );
    	 assertEquals( "Checking get method to a list containing 4 elements: 1,2,3,4", "4", testDLL.get(3).toString() );
    	 
    	 DoublyLinkedList<Integer> testDLL1 = new DoublyLinkedList<Integer>();
    	 assertEquals( "blah ", null, testDLL1.get(0) );
//    	 assertEquals( "Checking get method to a list containing 4 elements: 1,2,3,4", null, testDLL.get(4).toString() );
    	 // checking delete
    	 testDLL.deleteAt(4);
    	 assertEquals("blah blah blah","1,2,3,4", testDLL.toString() );
    	 testDLL.deleteAt(3);
    	 assertEquals("blah blah blah","1,2,3", testDLL.toString() );
    	 testDLL.deleteAt(0);
    	 assertEquals("blah blah blah","2,3", testDLL.toString() );
    	 testDLL.deleteAt(-2);
    	 assertEquals("blah blah blah","2,3", testDLL.toString() );
    	 
    	 DoublyLinkedList<Integer> testDLL2 = new DoublyLinkedList<Integer>();
    	 
    	 
    	 testDLL2.deleteAt(-2);
    	 assertEquals("blah blah blah","", testDLL2.toString() );
    	 testDLL2.insertBefore(0, 1);
    	 testDLL2.insertBefore(1, 2);
    	 testDLL2.deleteAt(1);
    	 assertEquals("blah blah blah","1", testDLL2.toString() );
    	 assertEquals("blah blah blah",null, testDLL2.get(-2));
    	 assertEquals("blah blah blah",null, testDLL2.get(4));
    	 
    }
    @Test 
    public void testReverse() {
    	DoublyLinkedList<Integer> testDLL = new DoublyLinkedList<Integer>();
    	testDLL.insertBefore(0, 0);
	   	testDLL.insertBefore(1, 1);
	   	testDLL.insertBefore(2, 2);
	   	testDLL.insertBefore(3, 3);
	   	testDLL.insertBefore(4, 4);
	   	testDLL.insertBefore(5, 5);
	   	testDLL.reverse();
	   	assertEquals( "Checking reverse method to a list containing 6 elements: 0,1,2,3,4,5", "5,4,3,2,1,0", testDLL.toString() );
	   	
	   	DoublyLinkedList<Integer> testDLL2 = new DoublyLinkedList<Integer>();
	   	testDLL2.insertBefore(0, 0);
	   	testDLL2.insertBefore(1, 1);
	   	testDLL2.insertBefore(2, 2);
	   	testDLL2.insertBefore(3, 3);
	   	testDLL2.insertBefore(4, 4);
	   	testDLL2.reverse();
	   	assertEquals( "Checking reverse method to a list containing 5 elements: 0,1,2,3,4", "4,3,2,1,0", testDLL2.toString() );
	   	
	   	DoublyLinkedList<Integer> testDLL3 = new DoublyLinkedList<Integer>();
	   	testDLL3.insertBefore(0, 0);
	   	testDLL3.insertBefore(1, 1);
	   	testDLL3.reverse();
	   	assertEquals( "Checking reverse method to a list containing 2 elements: 0,1", "1,0", testDLL3.toString() );
	   	
	   	DoublyLinkedList<Integer> testDLL4 = new DoublyLinkedList<Integer>();
	   	testDLL4.insertBefore(0, 0);
	   	testDLL4.reverse();
	   	assertEquals( "Checking reverse method to a list containing 1 elements: 0", "0", testDLL4.toString() );
	   	
	   	DoublyLinkedList<Integer> testDLL5 = new DoublyLinkedList<Integer>();
	   
	   	testDLL5.reverse();
	   	assertEquals( "Checking reverse method to a list containing 0 elements: ", "", testDLL5.toString() );
    }
    
    @Test
    public void testMakeUnique() {
    	// make it O(N^2)
    	DoublyLinkedList<Integer> testDLL = new DoublyLinkedList<Integer>();
    	testDLL.insertBefore(0, 0);
	   	testDLL.insertBefore(1, 1);
	   	testDLL.insertBefore(2, 1);
	   	testDLL.insertBefore(3, 1);
	   	testDLL.insertBefore(4, 4);
	   	testDLL.insertBefore(5, 5);
	   	
	   	testDLL.makeUnique();
		assertEquals( "Checking method to a list containing 6 elements: 0,1,1,1,4,5", "0,1,4,5", testDLL.toString() );
		
    	DoublyLinkedList<Integer> testDLL2 = new DoublyLinkedList<Integer>();
    	testDLL2.insertBefore(0, 2);
	   	testDLL2.insertBefore(1, 1);
	   	testDLL2.insertBefore(2, 2);
	   	testDLL2.insertBefore(3, 1);
	   	testDLL2.insertBefore(4, 1);
	   	testDLL2.insertBefore(5, 2);
	   	testDLL2.insertBefore(6, 1);
	   	testDLL2.makeUnique();
		assertEquals( "blah blah", "2,1", testDLL2.toString() );
		
    	DoublyLinkedList<Integer> testDLL3 = new DoublyLinkedList<Integer>();
    	testDLL3.insertBefore(0, 1);
	   	testDLL3.insertBefore(1, 1);
	   	testDLL3.makeUnique();
	   	assertEquals( "blah blah", "1", testDLL3.toString() );
	   	testDLL3.deleteAt(1);
	   	assertEquals( "blah blah", "1", testDLL3.toString() );
	   	testDLL3.deleteAt(0);
	   	assertEquals( "blah blah", "", testDLL3.toString() );

    	DoublyLinkedList<Integer> testDLL4 = new DoublyLinkedList<Integer>();
    	testDLL4.insertBefore(0, 1);
	   	testDLL4.makeUnique();
	   	assertEquals( "blah blah", "1", testDLL4.toString() );	 
	   	
	  	DoublyLinkedList<Integer> testDLL5 = new DoublyLinkedList<Integer>();
	   	testDLL5.makeUnique();
	   	assertEquals( "blah blah", "", testDLL5.toString() );	
    }
    // TODO: add more tests here. Each line of code in DoublyLinkedList.java should
    // be executed at least once from at least one test.

}

