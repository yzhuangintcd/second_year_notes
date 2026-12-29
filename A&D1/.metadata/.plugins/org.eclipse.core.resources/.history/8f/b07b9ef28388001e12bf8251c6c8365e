package csu22011_a3;

import static org.junit.Assert.*;

import org.junit.Test;
import org.junit.runner.RunWith;
import org.junit.runners.JUnit4;

//-------------------------------------------------------------------------
/**
 *  Test class for Doubly Linked List
 *
 *  @version 14/11/23 07:34:13
 *
 *  @author  TODO
 */

@RunWith(JUnit4.class)
public class BSTTest
{

	//TODO write more tests here.


	/** <p>Test {@link BST#prettyPrintKeys()}.</p> */

	@Test
	public void testPrettyPrint() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		assertEquals("Checking pretty printing of empty tree",
				"-null\n", bst.prettyPrintKeys());

		//  -7
		//   |-3
		//   | |-1
		//   | | |-null
		bst.put(7, 7);       //   | |  -2
		bst.put(8, 8);       //   | |   |-null
		bst.put(3, 3);       //   | |    -null
		bst.put(1, 1);       //   |  -6
		bst.put(2, 2);       //   |   |-4
		bst.put(6, 6);       //   |   | |-null
		bst.put(4, 4);       //   |   |  -5
		bst.put(5, 5);       //   |   |   |-null
		//   |   |    -null
		//   |    -null
		//    -8
		//     |-null
		//      -null

		String result = 
				"-7\n" +
						" |-3\n" + 
						" | |-1\n" +
						" | | |-null\n" + 
						" | |  -2\n" +
						" | |   |-null\n" +
						" | |    -null\n" +
						" |  -6\n" +
						" |   |-4\n" +
						" |   | |-null\n" +
						" |   |  -5\n" +
						" |   |   |-null\n" +
						" |   |    -null\n" +
						" |    -null\n" +
						"  -8\n" +
						"   |-null\n" +
						"    -null\n";
		assertEquals("Checking pretty printing of non-empty tree", result, bst.prettyPrintKeys());
	}


	/** <p>Test {@link BST#delete(Comparable)}.</p> */
	@Test
	public void testDelete() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		bst.delete(1);
		assertEquals("Deleting from empty tree", "()", bst.printKeysInOrder());

		bst.put(7, 7);   //        _7_
		bst.put(8, 8);   //      /     \
		bst.put(3, 3);   //    _3_      8
		bst.put(1, 1);   //  /     \
		bst.put(2, 2);   // 1       6
		bst.put(6, 6);   //  \     /
		bst.put(4, 4);   //   2   4
		bst.put(5, 5);   //        \
		//         5

		assertEquals("Checking order of constructed tree",
				"(((()1(()2()))3((()4(()5()))6()))7(()8()))", bst.printKeysInOrder());

		bst.delete(9);
		assertEquals("Deleting non-existent key",
				"(((()1(()2()))3((()4(()5()))6()))7(()8()))", bst.printKeysInOrder());

		bst.delete(8);
		assertEquals("Deleting leaf", "(((()1(()2()))3((()4(()5()))6()))7())", bst.printKeysInOrder());

		bst.delete(6);
		assertEquals("Deleting node with single child",
				"(((()1(()2()))3(()4(()5())))7())", bst.printKeysInOrder());
		
		bst.delete(1);
		assertEquals("Deleting node with single child",
				"(((()2())3(()4(()5())))7())", bst.printKeysInOrder());

		bst.delete(3);
		assertEquals("Deleting node with two children",
				"((()2(()4(()5())))7())", bst.printKeysInOrder());
		
		BST<Integer, Integer> bst2 = new BST<Integer, Integer>();
		bst2.put(1, 1);
		assertEquals("blah",
				"(()1())", bst2.printKeysInOrder());
		
		BST<Integer, Integer> bst3 = new BST<Integer, Integer>();


		bst3.put(7, 7);   //        _7_
		bst3.put(8, 8);   //      /     \
		bst3.put(3, 3);   //    _3_      8
		bst3.put(1, 1);   //  /     \
		bst3.put(2, 2);   // 1       6
		bst3.put(6, 6);   //  \     /
		bst3.put(4, 4);   //   2   4
		bst3.put(5, 5);   //        \
		//         5

		assertEquals("Checking order of constructed tree",
				"(((()1(()2()))3((()4(()5()))6()))7(()8()))", bst3.printKeysInOrder());

		bst3.delete(9);
		assertEquals("Deleting non-existent key",
				"(((()1(()2()))3((()4(()5()))6()))7(()8()))", bst3.printKeysInOrder());

		bst3.delete(8);
		assertEquals("Deleting leaf", "(((()1(()2()))3((()4(()5()))6()))7())", bst3.printKeysInOrder());

		bst3.delete(6);
		assertEquals("Deleting node with single child",
				"(((()1(()2()))3(()4(()5())))7())", bst3.printKeysInOrder());

		bst3.delete(3);
		assertEquals("Deleting node with two children",
				"(((()1())2(()4(()5())))7())", bst3.printKeysInOrder());
		
	
		
	}


	@Test

	public void testisBSTPreOrder() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();

		Integer[] keys = new Integer[0];
		assertTrue("Empty array should be considered a valid pre-order traversal", bst.isBSTPreOrder(keys));

		keys = new Integer[] { 1 };
		assertTrue("Array with one element should be considered a valid pre-order traversal", bst.isBSTPreOrder(keys));

		keys = new Integer[] { 10, 5, 1, 7, 40, 60 };
		assertTrue("This array represents a valid pre-order traversal of a BST", bst.isBSTPreOrder(keys));

		keys = new Integer[] { 10, 50, 1, 7, 40, 60 };
		assertFalse("This array does not represent a valid pre-order traversal of a BST", bst.isBSTPreOrder(keys));
		
		keys = new Integer[] { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };
		assertTrue("This array represents a valid pre-order traversal of a BST", bst.isBSTPreOrder(keys));
	}
	
	@Test
	public void testContain() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		bst.put(7, 7);       
		bst.put(8, 8);  
		assertTrue("7 is in the BST", bst.contains(7));
		assertFalse("10 is not in the BST", bst.contains(10));
	}
	
	@Test
	public void testGet() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		bst.put(7, 7);       
		bst.put(8, 8);  
		bst.put(6, 6); 
		assertEquals("Get 6, the left node","6", bst.get(6).toString());
	}
	
	@Test
	public void testPut() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		bst.put(7, 7);       
		bst.put(8, 8);  
		assertEquals("Get 7, the left node","7", bst.get(7).toString());
		bst.put(7, 3); 
		assertEquals("Get 7 updated, the left node","3", bst.get(7).toString());
		bst.put(8, null);
		assertEquals("Get 8", null, bst.get(8));
	}
	
	@Test
	public void testHeightAndMedian() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		assertEquals("Get the height of empty tree", -1, bst.height());
		bst.put(7, 7);       
		bst.put(8, 8);  
		bst.put(6, 6); 
		assertEquals("Get the height of curr tree", 1, bst.height());

		bst.put(3, 3);       //   | |    -null
		bst.put(1, 1);       //   |  -6
		bst.put(2, 2);       //   |   |-4
		bst.put(4, 4);       //   |   |  -5
		bst.put(5, 5);       //   |   |   |-null
		assertEquals("Get the height of curr tree", 4, bst.height());
		
		assertEquals("Get the median of curr tree", bst.get(4), bst.median());
		
		BST<Integer, Integer> bst2 = new BST<Integer, Integer>();
		assertEquals("Get the median of curr tree", null, bst2.median());
	}
	
	@Test
	public void testSelectEdgeCases() {
		BST<Integer, Integer> bst = new BST<Integer, Integer>();
		
		bst.put(7, 7);       
		bst.put(8, 8);  
		bst.put(6, 6); 
		
		assertEquals("blah", null, bst.select(-1));
		assertEquals("blah", null, bst.select(6));
		
		BST<Integer, Integer> bst2 = new BST<Integer, Integer>();
		assertEquals("blah", null, bst2.select(0));
		  
	}
	
	
	
//	public static void main(String [] args) {
//		
//		// example tree should be 2
//		BST<Character, Integer> bst = new BST<Character, Integer>();
//		bst.put('B', 2);
//		bst.put('A', 1);
//		bst.put('C', 3);
//		bst.put('D', 4);
//
////		System.out.println(bst.height());
//		System.out.println(bst.prettyPrintKeys());
//		
//		
//		
//		// empty tree, should be -1
//		BST<Character, Integer> bst2 = new BST<Character, Integer>();
//		//System.out.println(bst2.prettyPrintKeys());
////		System.out.println(bst2.height());
//		
//		// tree with 1 node
//		BST<Character, Integer> bst3 = new BST<Character, Integer>();
//		bst3.put('B', 2);
//		//System.out.println(bst3.printKeysInOrder());		
////		System.out.println(bst3.height());
//	}
}




