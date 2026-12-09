# C - Binary trees

Holberton School project: implementation of binary trees in C.

## Requirements

- Compiled on Ubuntu 20.04 LTS with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Code follows the Betty style
- No global variables, no more than 5 functions per file
- All prototypes are in `binary_trees.h` (include guarded)

## Data structures

```c
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};

typedef struct binary_tree_s binary_tree_t;
typedef struct binary_tree_s bst_t;
typedef struct binary_tree_s avl_t;
typedef struct binary_tree_s heap_t;
```

## Key concepts

- **Binary tree**: a structure where each node has at most two children (left and right) and one parent. The node without a parent is the **root**; a node without children is a **leaf**.
- **Binary tree vs Binary Search Tree (BST)**: in a BST, every value in the left subtree of a node is smaller than the node, and every value in the right subtree is greater. A plain binary tree follows no ordering rule.
- **Time complexity gain**: searching, inserting or deleting in a balanced BST takes `O(log n)`, compared to `O(n)` in a linked list.
- **Depth** of a node: number of edges from the node up to the root.
- **Height** of a tree: number of edges on the longest path from the root down to a leaf.
- **Size** of a tree: total number of nodes.
- **Traversals**:
  - *Pre-order*: node, left, right
  - *In-order*: left, node, right (gives sorted values in a BST)
  - *Post-order*: left, right, node (used to free a tree)
- **Full** tree: every node has either 0 or 2 children.
- **Perfect** tree: full, and all leaves are at the same depth.
- **Balanced** tree: for every node, the heights of the left and right subtrees differ by at most 1.
- **Complete** tree: every level is filled except possibly the last one, which is filled from left to right.

## Tasks

| # | File | Description |
|---|------|-------------|
| 0 | `0-binary_tree_node.c` | Creates a binary tree node with a given parent and value. Returns a pointer to the new node, or `NULL` on failure. |
| 1 | `1-binary_tree_insert_left.c` | Inserts a node as the left child of another node. If a left child already exists, it becomes the left child of the new node. |
| 2 | `2-binary_tree_insert_right.c` | Inserts a node as the right child of another node. If a right child already exists, it becomes the right child of the new node. |
| 3 | `3-binary_tree_delete.c` | Deletes an entire binary tree (post-order: children are freed before their parent). |
| 4 | `4-binary_tree_is_leaf.c` | Returns `1` if a node is a leaf, otherwise `0`. |
| 5 | `5-binary_tree_is_root.c` | Returns `1` if a node is a root, otherwise `0`. |
| 6 | `6-binary_tree_preorder.c` | Goes through a binary tree using pre-order traversal and calls a function on each value. |
| 7 | `7-binary_tree_inorder.c` | Goes through a binary tree using in-order traversal and calls a function on each value. |
| 8 | `8-binary_tree_postorder.c` | Goes through a binary tree using post-order traversal and calls a function on each value. |
| 9 | `9-binary_tree_height.c` | Measures the height of a binary tree. |
| 10 | `10-binary_tree_depth.c` | Measures the depth of a node in a binary tree. |
| 11 | `11-binary_tree_size.c` | Measures the size of a binary tree. |
| 12 | `12-binary_tree_leaves.c` | Counts the leaves in a binary tree. |
| 13 | `13-binary_tree_nodes.c` | Counts the nodes with at least one child in a binary tree. |
| 14 | `14-binary_tree_balance.c` | Measures the balance factor of a binary tree (height of the left subtree minus height of the right subtree). |
| 15 | `15-binary_tree_is_full.c` | Returns `1` if a binary tree is full, otherwise `0`. |
| 16 | `16-binary_tree_is_perfect.c` | Returns `1` if a binary tree is perfect, otherwise `0`. |
| 17 | `17-binary_tree_sibling.c` | Finds the sibling of a node. Returns `NULL` if there is none. |
| 18 | `18-binary_tree_uncle.c` | Finds the uncle of a node (the sibling of its parent). Returns `NULL` if there is none. |

## Usage

The `main.c` test files and `binary_tree_print.c` are not part of the repository. Example for task 0:

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 binary_tree_print.c 0-main.c 0-binary_tree_node.c -o 0-node
./0-node
```

## Author

SgtJeanSerge — [GitHub](https://github.com/SgtJeanSerge)
