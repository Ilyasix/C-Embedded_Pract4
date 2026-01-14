#include "list.h"
#include <stdlib.h>

list_node_t *create_node(void *data, list_node_t *next, list_node_t *prev)
{
  list_node_t *node = malloc(sizeof(*node));
  if (!node) return NULL;

  node->data = data;
  node->next = next;
  node->prev = prev;

  return node;
}

void link_forward(list_node_t *left, list_node_t *right)
{
  if (!left) return;
  left->next = right;
  if (right) right->prev = left;
}

void unlink_node(list_node_t *node)
{
  if (!node) return;

  if (node->prev) node->prev->next = node->next;
  if (node->next) node->next->prev = node->prev;

  free(node);
}
