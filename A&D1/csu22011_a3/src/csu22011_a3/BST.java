/*************************************************************************
 *  Binary Search Tree class.
 *  Adapted from Sedgewick and Wayne.
 *
 *  @version 14/11/23 07:33:39
 *
 *  @author TODO
 *
 *************************************************************************/
package csu22011_a3;

import java.util.NoSuchElementException;

public class BST<Key extends Comparable<Key>, Value> {
	private Node root;             // root of BST

	/**
	 * Private node class.
	 */
	private class Node {
		private Key key;           // sorted by key
		private Value val;         // associated data
		private Node left, right;  // left and right subtrees
		private int N;             // number of nodes in subtree

		public Node(Key key, Value val, int N) {
			this.key = key;
			this.val = val;
			this.N = N;
		}
	}

	// is the symbol table empty?
	public boolean isEmpty() { return size() == 0; }

	// return number of key-value pairs in BST
	public int size() { return size(root); }

	// return number of key-value pairs in BST rooted at x
	private int size(Node x) {
		if (x == null) return 0;
		else return x.N;
	}

	/**
	 *  Search BST for given key.
	 *  Does there exist a key-value pair with given key?
	 *
	 *  @param key the search key
	 *  @return true if key is found and false otherwise
	 */
	public boolean contains(Key key) {
		return get(key) != null;
	}

	/**
	 *  Search BST for given key.
	 *  What is the value associated with given key?
	 *
	 *  @param key the search key
	 *  @return value associated with the given key if found, or null if no such key exists.
	 */
	public Value get(Key key) { return get(root, key); }

	private Value get(Node x, Key key) {
		if (x == null) return null;
		int cmp = key.compareTo(x.key);
		if      (cmp < 0) return get(x.left, key);
		else if (cmp > 0) return get(x.right, key);
		else              return x.val;
	}

	/**
	 *  Insert key-value pair into BST.
	 *  If key already exists, update with new value.
	 *
	 *  @param key the key to insert
	 *  @param val the value associated with key
	 */
	public void put(Key key, Value val) {
		if (val == null) { delete(key); return; }
		root = put(root, key, val);
	}

	private Node put(Node x, Key key, Value val) {
		if (x == null) return new Node(key, val, 1);
		int cmp = key.compareTo(x.key);
		if      (cmp < 0) x.left  = put(x.left,  key, val);
		else if (cmp > 0) x.right = put(x.right, key, val);
		else              x.val   = val;
		x.N = 1 + size(x.left) + size(x.right);
		return x;
	}

	/**
	 * Tree height.
	 *
	 * Asymptotic worst-case running time using Theta notation: TODO
	 *
	 * @return the number of links from the root to the deepest leaf.
	 *
	 * Example 1: for an empty tree this should return -1.
	 * Example 2: for a tree with only one node it should return 0.
	 * Example 3: for the following tree it should return 2.
	 *   B
	 *  / \
	 * A   C
	 *      \
	 *       D
	 */
	public int height() {
		//TODO fill in the correct implementation.
		// height of the tree = max number of links from the root to leaf

		// use helper recursive function height with parameter Node node
		if (this.root == null) return -1;

		return height(this.root);

	}
	// the worst case O(N), where N is the number of Nodes in the tree, i.e. the size of the tree.
	private int height(Node node) {
		// base case
		// when we reach a empty node we need to take away the 1 that had been previous incremented
		if (node == null) return -1;

		// this should go through nodes, left and right 
		if (height(node.left) > height(node.right)) {
			return (height(node.left) + 1);
		}
		else return (height(node.right) + 1);

	}
	/**
	 * Median key.
	 * If the tree has N keys k1 < k2 < k3 < ... < kN, then their median key 
	 * is the element at position (N+1)/2 (where "/" here is integer division)
	 *
	 * @return the median key, or null if the tree is empty.
	 */
	public Key median() {
		if (isEmpty()) return null;
		//TODO fill in the correct implementation. The running time should be Theta(h), where h is the height of the tree.
		Key median = select((size()-1)/2);
		//		System.out.println(median);
		return median;
	}

//	// finds
//	public int rank(Key key) {
//		return rank(key, root);
//	}
//
//	private int rank(Key key, Node node) {
//		if (node == null) return 0;
//		int cmp = key.compareTo(node.key);
//		if (cmp < 0) return rank(key, node.left);
//		if (cmp > 0) return 1 + size(node.left) + rank(key, node.right);
//		else return size(node.left);
//	}

	// finds the key with rank n
	public Key select(int n) {
		if (n < 0) return null;
		if (n >= size()) return null;

		Node node = select(root, n);
		return node.key;
	}

	private Node select(Node node, int n) {
		//if (node == null) return null;
		int t = size(node.left);
		if (t > n) return select(node.left, n);
		else if (t < n) return select(node.right, n-t-1);
		else return node;
	}
	/**
	 * Print all keys of the tree in a sequence, in-order.
	 * That is, for each node, the keys in the left subtree should appear before the key in the node.
	 * Also, for each node, the keys in the right subtree should appear before the key in the node.
	 * For each subtree, its keys should appear within a parenthesis.
	 *
	 * Example 1: Empty tree -- output: "()"
	 * Example 2: Tree containing only "A" -- output: "(()A())"
	 * Example 3: Tree:
	 *   B
	 *  / \
	 * A   C
	 *      \
	 *       D
	 *
	 * output: "((()A())B(()C(()D())))"
	 *
	 * output of example in the assignment: (((()A(()C()))E((()H(()M()))R()))S(()X()))
	 *
	 * @return a String with all keys in the tree, in order, parenthesized.
	 */
	public String printKeysInOrder() {
		if (isEmpty()) return "()";
		// TODO fill in the correct implementation
		if (size() == 1) return "(()" + root.key + "())";
		return printKeysInOrder(root);
	}
	private String printKeysInOrder(Node node) {

		if (node == null) {
			return "()";
		}
		return "(" + printKeysInOrder(node.left) + node.key + printKeysInOrder(node.right) + ")";

	}
	/**
	 * Pretty Printing the tree. Each node is on one line -- see assignment for details.
	 *
	 * @return a multi-line string with the pretty ascii picture of the tree.
	 */
	public String prettyPrintKeys() {
		//TODO fill in the correct implementation.
		if (root == null) return "-null\n";
		String prefix = "";
		return prettyPrint(root, prefix);
	}
	private String prettyPrint(Node node, String prefix) {

		// base case 
		if (node == null) {
			return prefix + "-null\n";
		}
		else {
//			prefix = prefix + "  |\n";
			return prefix + "-" +node.key +"\n" + prettyPrint(node.left, prefix + " |") + prettyPrint(node.right, prefix + "  ");
		}
		//		return prettyPrint(node.left, prefix) + "\nHello";
	}
	/**
	 * Deletes a key from a tree (if the key is in the tree).
	 * Note that this method works symmetrically from the Hibbard deletion:
	 * If the node to be deleted has two child nodes, then it needs to be
	 * replaced with its predecessor (not its successor) node.
	 *
	 * @param key the key to delete
	 */
	public void delete(Key key)
	{
		root = delete(root, key);
	}
	private Node delete(Node x, Key key)
	{
		if (x == null) return null;
		int cmp = key.compareTo(x.key);
		//search for key
		if (cmp < 0) 
			x.left = delete(x.left, key);
		else if (cmp > 0)
			x.right = delete(x.right, key);
		else 
		{
			if (x.right == null) return x.left; // no right (larger) child 
			if (x.left == null) return x.right; // no left (smaller) child 
			Node t = x;
			x = max(t.left);
			x.left = deleteMax(t.left);
			x.right = t.right;
		}
		// switch left with right
		x.N = size(x.left) + size(x.right) + 1; // update subtree count
		return x;
	}


	// basically deleteMin but replace left with right
	public Node deleteMax(Node node)
	{
		if (node.right == null) return node.left;
		node.right = deleteMax(node.right);
		node.N = 1 + size(node.left) + size(node.right);
		return node;
	}

	private Node max(Node node) {

		if (node.right != null) {
			node = max(node.right);
		}
		return node;
	}


	/**
	 * This method takes an array of Key objects and determines whether the
	 * given sequence can represent the pre-order traversal of a BST.
	 *
	 * @param keys an array of keys
	 */
	public boolean isBSTPreOrder(Key[] keys){
		//TODO fill in the correct implementation.
		return isBSTPreOrderedRec(keys, 0, keys.length);
	}
	private boolean isBSTPreOrderedRec(Key[] key, int startIndex, int endIndex) {
		int midIndex = startIndex;
		if (startIndex >= endIndex) return true;
		// find the mid index
		for (int i = startIndex; i < endIndex; i++) {
			int cmp = key[startIndex].compareTo(key[i]);
//			System.out.println("Startindex " + key[startIndex] + " i " + key[i]);
			if (cmp < 0) {
				break;
			}
			midIndex++;
//			System.out.println("What");
		}
		
		// check the indices after mid
		for (int i = midIndex + 1; i < endIndex; i++) {
			int cmp = key[startIndex].compareTo(key[i]);
			if (cmp > 0) {
//				System.out.println(key[i]);
//				System.out.println(key[midIndex]);
				return false;
			}
		}
		// go to next element
		startIndex++;
		return isBSTPreOrderedRec(key, startIndex, endIndex );
	}

}
