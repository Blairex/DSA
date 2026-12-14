#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *left;
  struct node *right;
} tree;

tree *insert(tree *root, int data) {
  if (root == NULL) {
    root = (tree *)malloc(sizeof(tree));
    root->data = data;
    root->left = NULL;
    root->right = NULL;
  } else if (data > root->data) {
    root->right = insert(root->right, data);
  } else if (data < root->data) {
    root->left = insert(root->left, data);
  } else if (data == root->data) {
    printf("Duplicate Value");
    return root;
  }
  return root;
}

void inorder(tree *btree) {
  if (btree != NULL) {
    inorder(btree->left);
    printf("%d ", btree->data);
    inorder(btree->right);
  }
}

void postorder(tree *btree) {
  if (btree != NULL) {
    postorder(btree->left);
    postorder(btree->right);
    printf("%d ", btree->data);
  }
}

void preorder(tree *btree) {
  if (btree != NULL) {
    printf("%d ", btree->data);
    preorder(btree->left);
    preorder(btree->right);
  }
}

int search(tree *btree, int data) {
  if (btree == NULL) {
    return -1;
  } else if (data > btree->data) {
    return (search(btree->right, data));
  } else if (data < btree->data) {
    return (search(btree->left, data));
  } else {
    return btree->data;
  }
}

tree *find_min(tree *btree) {
  if (btree == NULL) {
    return NULL;
  }

  else if (btree->left == NULL) {
    return btree;
  }

  return find_min(btree->left);
}

tree *deltree(tree *btree, int data) {
  tree *temp;
  if (btree == NULL) {
    return btree;
  } else if (data > btree->data) {
    btree->right = deltree(btree->right, data);
  } else if (data < btree->data) {
    btree->left = deltree(btree->left, data);
  } else if (btree->left && btree->right) {
    temp = find_min(btree->right);
    btree->data = temp->data;
    btree->right = deltree(btree->right, btree->data);
  } else {
    temp = btree;
    if (btree->left == NULL) {
      btree = btree->right;
    } else if (btree->right == NULL) {
      btree = btree->left;
    }
    free(temp);
  }
  return btree;
}

int main() {
  tree *root;
  int ch, data, result;
  do {
    printf("\nBST program\n");
    printf("\n1.Insertion");
    printf("\n2.Display");
    printf("\n3.Search");
    printf("\n4.Delete");
    printf("\n5.Exit");
    printf("\nEnter Choice:");
    scanf("%d", &ch);
    switch (ch) {
    case 1:
      printf("\nInsertion");
      printf("\nEnter data:");
      scanf("%d", &data);
      root = insert(root, data);
      break;
    case 2:
      printf("\nInorder:\n");
      inorder(root);
      printf("\nPreorder:\n");
      preorder(root);
      printf("\nPostorder:\n");
      postorder(root);
      break;
    case 3:
      printf("Enter data to search");
      scanf("%d", &data);
      result = search(root, data);
      if (result == -1) {
        printf("Item not found");
      } else {
        printf("Item Found: %d", result);
      }
      break;
    case 4:
      printf("Enter data to Delete");
      scanf("%d", &data);
      root = deltree(root, data);
      break;
    }

  } while (ch != 5);
  return 0;
}
