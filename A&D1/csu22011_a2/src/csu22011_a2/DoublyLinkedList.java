package csu22011_a2;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.ListIterator;
import java.util.NoSuchElementException;

// -------------------------------------------------------------------------
/**
 *  This class contains the methods of Doubly Linked List.
 *
 *  @author  
 *  @version 9/10/23
 */


/**
 * Class DoublyLinkedList: implements a *generic* Doubly Linked List.
 * @param <T> This is a type parameter. T is used as a class name in the
 * definition of this class.
 *
 * When creating a new DoublyLinkedList, T should be instantiated with an
 * actual class name that extends the class Comparable.
 * Such classes include String and Integer.
 *
 * For example to create a new DoublyLinkedList class containing String data: 
 *    DoublyLinkedList<String> myStringList = new DoublyLinkedList<String>();
 *
 * The class offers a toString() method which returns a comma-separated sting of
 * all elements in the data structure.
 * 
 * This is a bare minimum class you would need to completely implement.
 * You can add additional methods to support your code. Each method will need
 * to be tested by your jUnit tests -- for simplicity in jUnit testing
 * introduce only public methods.
 */
class DoublyLinkedList<T extends Comparable<T>>
{

    /**
     * private class DLLNode: implements a *generic* Doubly Linked List node.
     */
    private class DLLNode
    {
        public final T data; // this field should never be updated. It gets its
                             // value once from the constructor DLLNode.
        public DLLNode next;
        public DLLNode prev;
        
    
        /**
         * Constructor
         * @param theData : data of type T, to be stored in the node
         * @param prevNode : the previous Node in the Doubly Linked List
         * @param nextNode : the next Node in the Doubly Linked List
         * @return DLLNode
         */
        public DLLNode(T theData, DLLNode prevNode, DLLNode nextNode) 
        {
          data = theData;
          prev = prevNode;
          next = nextNode;
        }
    }

    // Fields head and tail point to the first and last nodes of the list.
    private DLLNode head, tail;
    private int size;

    /**
     * Constructor of an empty DLL
     * @return DoublyLinkedList
     */
    public DoublyLinkedList() 
    {
      head = null;
      tail = null;
      size = 0;
    }

    /**
     * Tests if the doubly linked list is empty
     * @return true if list is empty, and false otherwise
     *
     */
    public boolean isEmpty()
    {
      
      if (head == null ) return true;
//      if (head == null) {
      
      else return false;
    }

    /**
     * Inserts an element in the doubly linked list
     * @param pos : The integer location at which the new data should be
     *      inserted in the list. We assume that the first position in the list
     *      is 0 (zero). If pos is less than 0 then add to the head of the list.
     *      If pos is greater or equal to the size of the list then add the
     *      element at the end of the list.
     * @param data : The new data of class T that needs to be added to the list
     * @return none
     *
     */
    public void insertBefore( int pos, T data ) 
    {
      //TODO
    	if (pos <= 0) {
    		// add data to the head of the list
    		insertFirst(data);
    	}
    	//size of the list
    	else if (pos >= size) {
    		// add data to the tail of the list
    		insertLast(data);
    	}
    	// if it is not at the start or the end, its somewhere in the between
    	
    	else {
        	DLLNode pointerNode = head;
        	
        	int pointerCounter = pos ; //already using the first head
        	// get us to the node that we wanted
        	while (pointerCounter > 0 ) {
        		pointerNode = pointerNode.next;
        		pointerCounter--;
        	}
        	// make a new node and set up its prev and next
        	DLLNode newNode = new DLLNode(data, pointerNode.prev, pointerNode);
        	// set the previous node of pointNode as the newNode
        	pointerNode.prev = newNode;
        	// move the pointer back 2 space so we can assign the 
        	// next node for the node before our new pointer
        	pointerNode = pointerNode.prev.prev;
        	pointerNode.next = newNode;
        	
    	}
    	size++;

    }
    public void insertFirst(T data) {
    	DLLNode temp;
    	if (isEmpty()) {
    		// if it empty, just set the temp Node as the first node
    		temp = new DLLNode(data, null, null);
    		head = temp;
    		tail = temp;
    	}
    	else {
    		temp = new DLLNode(data, null, head);
    		// previous node = null
    		// next node = head
    		// head will come one node after the new head
    		head.prev = temp; // makes a node in front of head
    		head = temp; // make the node in front of old head the new head
    	}
    }
    public void insertLast(T data) {
    	DLLNode temp;
    	
    	if (this.isEmpty()) {
    		
    		temp = new DLLNode(data, null, null);
    		// since it the first node, the previous node should be null and 
    		// the next node is null 
    		head = temp;
    		tail = temp;
    	}
    	else {
    		temp = new DLLNode (data, tail, null); 
    		// previous node = tail
        	// next node can be set to null
    		// since it is the last node, the previous node is the tail
    		// and the next node is null 
        	tail.next = temp; // set the node after tail as the temp Node
        	tail = temp; // set temp Node's tail as the new tail
        	
    	}
    }

    /**
     * Returns the data stored at a particular position
     * @param pos : the position
     * @return the data at pos, if pos is within the bounds of the list, and null otherwise.
     *
     *
     */
    public T get(int pos) 
    {
      //TODO
      DLLNode pointerNode = head;
  	  int pointerCounter = pos;
      if (pos == 0 && size != 0) {
    	  return head.data;
      }
      else if (size == 0) {
    	  return null;
      }
      else if(pos < 0) {
    	  return null;
      }
      else if (pos == size - 1) {
    	  return tail.data;
      }
      else if (pos >= size) {
    	  return null;
      }
      else {
    	  while (pointerCounter > 0) {
    		  pointerNode = pointerNode.next;
    		  pointerCounter--;
    	  }
      }
      return pointerNode.data;
    }

    /**
     * Deletes the element of the list at position pos.
     * First element in the list has position 0. If pos points outside the
     * elements of the list then no modification happens to the list.
     * @param pos : the position to delete in the list.
     * @return true : on successful deletion, false : list has not been modified. 
     *
     */
    public boolean deleteAt(int pos) 
    {
    	// if empty return false
    	if (this.size == 0 || pos >= this.size || pos < 0) return false;
    	
        //delete the head
        //delete the tail
    	//delete the node in between
    	
    	if (pos == 0) {
    		deleteHead();
    		size--;
    		return true;
    	}
    	else if (pos == this.size - 1) {
    		deleteTail();
    		size--;
    		return true;
    	}
    	else {
    		DLLNode pointerNode = head;
    		int pointerCounter = pos;
    		while (pointerCounter > 0) {
    			pointerNode = pointerNode.next;
    			pointerCounter--;
    		}
    		// skips the node
    		pointerNode = pointerNode.prev;
    		pointerNode.next = pointerNode.next.next;
    		pointerNode = pointerNode.next;
    		pointerNode.prev = pointerNode.prev.prev;
    		size--;
    		return true;
    	}
     
    }
    public void deleteHead() {
    	if (size == 1) {
    		head = tail = null;
    		return;
    	}
    	head = head.next;
    	head.prev = null;
    }
    public void deleteTail() {

    	tail = tail.prev;
    	tail.next = null;
    }
    /**
     * Reverses the list.
     * If the list contains "A", "B", "C", "D" before the method is called
     * Then it should contain "D", "C", "B", "A" after it returns.
     *
     */
    public void reverse()
    {
    	// head becomes the new tail, the tail becomes the new tail
    	if (size == 0) {
    		return;
    	}
    	if (size == 1) {
    		return;
    	}
    	// may need to add something here
    	else if (size == 2) {
    		// just swap the arrows around 
    		this.justSwapHeadAndTail();
//    		this.insertBefore(0, tail.data);
//    		this.deleteAt(2);
    	}
    	else {
//    		DLLNode tempHead = head.next;
//    		DLLNode tempTail = tail.prev;
//    		head.next = temp1;
//    		tail.prev = temp1;
    		DLLNode temp1 = head;
    		DLLNode temp2 = tail;
    		int startIndex = 0;
    		int endIndex = size;
    		int count = 0;
    		int countStopper = size/2;
    		while (temp1 != temp2 && count < countStopper) {
    			endIndex = size - count;
    			count++;
    			this.insertBefore(endIndex, temp1.data);
    			this.insertBefore(startIndex, temp2.data);
    			endIndex = size - count -1;
    			startIndex++;
    			this.deleteAt(endIndex);
    			this.deleteAt(startIndex);
    			temp1 = temp1.next;
    			temp2 = temp2.prev;
    			
    		}
    	}
    }
    public void justSwapHeadAndTail () {
		head.prev = tail;
		head.next = null;
		tail.next = head;
		tail.prev = null;
		DLLNode temp = head;
		head = tail;
		tail = temp;
    }
    /**
     * Removes all duplicate elements from the list.
     * The method should remove the _least_number_ of elements to make all elements uniqueue.
     * If the list contains "A", "B", "C", "B", "D", "A" before the method is called
     * Then it should contain "A", "B", "C", "D" after it returns.
     * The relative order of elements in the resulting list should be the same as the starting list.
     *
     */
     public void makeUnique()
    {
    	 if (this.size == 0) return;
    	 if (this.size == 1) return;
    	

    	 ArrayList<Integer> arrayOfDel = new ArrayList<Integer>();
    	 DLLNode pointerNode = head;
    	 int pointerPos = 0;
    	 while (pointerNode != null) {
    		 DLLNode pointerNode2 = pointerNode.next;
    		 int pointer2Pos = pointerPos + 1;

    		 while (pointerNode2 != null) {
    			 if (pointerNode.data == pointerNode2.data && !arrayOfDel.contains(pointer2Pos)) {
    				 arrayOfDel.add(pointer2Pos);

    			 }
    			 pointerNode2 = pointerNode2.next;
    			 pointer2Pos++;
    		 }
    		 pointerNode = pointerNode.next;
    		 pointerPos++;
    	 }
    	 int timeOfDel = 0;
    	 for (int items: arrayOfDel ) {
    		 this.deleteAt(items - timeOfDel);
    		 timeOfDel++;
    	 }
    	 size = size - timeOfDel;
    }




    /**
     * @return a string with the elements of the list as a comma-separated
     * list, from beginning to end
     *
     * Worst-case asymptotic running time cost:   Theta(n)
     *
     * Justification:
     *  The code consists of the lines before the for-loop, the for-loop itself and the lines after the for-loop.
     *
     *  The lines before the for loop involve 
     *  - the creation of a StringBuilder object which does not depend on the length of the list. Therefore it takes Theta(1) time.
     *  - the allocation and assignment of two variables which are constant time operations.
     *  Thus the code before the for-loop will take Theta(1) time to run.
     *
     *  The lines after the for-loop involve a single return instruction and thus take Theta(1) time.
     *
     *  The for-loop itself will iterate over all elements of the DLL. Thus it will perform Theta(N) iterations.
     *  Each iteration will involve:
     *   * The if-conditional will run:
     *       - the if-then-else conditions and branching, which are constant time operations. Thus these cost Theta(1) time.
     *       - The then-branch of the conditional calls StringBuilder's append() method, which (from the Java documentation) we know it runs in Theta(1) time.
     *       - the else-branch of the conditional involves a single assignment, thus runs in Theta(1) time.
     *     Therefore the if-then-else conditions will cost Theta(1) in the worst case.
     *   * The final call to StringBuilder's append will cost again Theta(1)
     *   * the nested call to toString() will cost time proportional to the length of the strings (but not the length of the list). 
     *     Assuming strings are relatively small compared to the size of the list, this cost will be Theta(1).
     *  Therefore each iteration of the loop will cost Theta(1).
     *  Thus the lines involving the for-loop will run in Theta(N)*Theta(1) = Theta(N).
     *
     * Therefore this method will run in Theta(1) + Theta(1) + Theta(N) = Theta(N) time in the worst case.
     *
     */
    public String toString() 
    {
      StringBuilder s = new StringBuilder();
      boolean isFirst = true; 

      // iterate over the list, starting from the head
      for (DLLNode iter = head; iter != null; iter = iter.next)
      {
        if (!isFirst)
        {
          s.append(",");
        } else {
          isFirst = false;
        }
        s.append(iter.data.toString());
      }

      return s.toString();
    }


}



