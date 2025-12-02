//#pragma once
//template <class T>
//
//class Accum
//{
//	private:
//		T total;
//	public:
//		Accum(T start) : total(start){};
//		T operator+=(const T& t){return total = total + t;};
//		T GetTotal() {return total;}
//};


#ifndef BINARY_SEARCH_TREE_H_
#define BINARY_SEARCH_TREE_H_

#include <iostream>  // For NULL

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

		//BinarySearchTree( const BinarySearchTree & rhs );
		//~BinarySearchTree( );
		
		//void insert( const EType & x );
		
		/**
        * Insert x into the tree; duplicates are ignored
        */
        //template <class EType>
        void insert(const EType & x)
        {
	       //insert(x, root);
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


};


#endif
