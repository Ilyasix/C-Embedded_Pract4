#ifndef LIST_H
#define LIST_H

typedef struct list_node list_node_t;

typedef struct list_node {
  void *data;
  list_node_t *next;
  list_node_t *prev;
} list_node_t;

list_node_t *create_node(void *data, list_node_t *next, list_node_t *prev);
void link_forward(list_node_t *left, list_node_t *right);
void unlink_node(list_node_t *node);

#endif
