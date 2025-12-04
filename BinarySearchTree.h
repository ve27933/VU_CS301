//? When to call Destructor
#ifndef BINARY_SEARCH_TREE_H_
#define BINARY_SEARCH_TREE_H_

#include <iostream>  // For NULL
using namespace std;

// Binary node and forward declaration

template <class EType>
class BinarySearchTree;

template <class EType>
class BinaryNode
{
	EType element;
	BinaryNode *left;
	BinaryNode *right;
	
	BinaryNode(const EType & theElement, BinaryNode *lt, BinaryNode *rt) 
	 : element(theElement), left(lt), right(rt) {}
	 friend class BinarySearchTree<EType>;
};

template <class EType>
class BinarySearchTree
{
 	public:
		//BinarySearchTree( const EType & notFound );
		
		BinarySearchTree(const EType & notFound) : ITEM_NOT_FOUND(notFound), root(NULL)
		{
		}

		BinarySearchTree( const BinarySearchTree & rhs );
		//~BinarySearchTree( );
		
		/**
        * Insert x into the tree; duplicates are ignored
        */
        //template <class EType>
        void insert(const EType & x)
        {
	       insert(x, root);
        }

		/**
		* Test if the tree is logically empty
		* Return true for empty and false otherwise
		*/
		bool isEmpty() const
		{
			return root == NULL;
		}
		
		/**
		* Print the tree contents in a sorted order
		*/
		void printTree() const
		{
			if (isEmpty())
				cout << "Empty tree" << endl;
			else
				printTree(root);
		}
		
		//const BinarySearchTree & operator=(const BinarySearchTree & rhs);
		
	private:
		BinaryNode<EType> *root;
		const EType ITEM_NOT_FOUND;
		
		//const EType & elementAt( BinaryNode<EType> *t ) const;

		/**
		* Internal method to insert into a subtree.
		* x is the itemt to insert
		* t is the node that roots the tree
		* Set the new root
		*/
		void insert(const EType & x, BinaryNode<EType> * &t) const
		{
			if (t == NULL)
				t = new BinaryNode<EType>(x, NULL, NULL);
			//? Is x a vlaue that can be compared like int?
			else if(x < t -> element)
				//? where is class EType defined? (element is of type EType)
				insert(x, t->left);
			else if(t -> element < x)
				insert(x, t->right);
			else
				; // Duplicate, do nothing
		}

		/**
		* Internal method to print a subtree rooted at t in sorted order
		*/
		void printTree(BinaryNode<EType> *t) const
		{
			if (t != NULL)
			{
				//? Would it not go to the printThree recursive call again before next statement of cout?
				printTree(t -> left);
				cout << t->element << endl;
				printTree(t->right);
			}
			
		}

};


#endif
