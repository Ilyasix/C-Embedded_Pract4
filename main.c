#include "list.h"
#include <stdio.h>
#include <stddef.h>

#define TITLE_LEN 256
#define LANG_LEN 32

typedef struct {
  char title[TITLE_LEN];
  char lang[LANG_LEN];
  float cost;
  size_t pages_count;
  float mass;
  size_t publish_year;
} book_info_t;

int main()
{
  book_info_t b1 = {"Harry Potter and the Philosopher's Stone", "Ukrainian", 389.00f, 320, 0.52f, 2016};
  book_info_t b2 = {"Harry Potter and the Chamber of Secrets", "Ukrainian", 409.00f, 352, 0.56f, 2017};
  book_info_t b3 = {"Harry Potter and the Prisoner of Azkaban", "Ukrainian", 429.00f, 416, 0.63f, 2017};
  book_info_t b4 = {"Harry Potter and the Goblet of Fire", "Ukrainian", 549.00f, 768, 0.95f, 2018};
  book_info_t b5 = {"Harry Potter and the Order of the Phoenix", "Ukrainian", 599.00f, 896, 1.05f, 2019};
  book_info_t b6 = {"Harry Potter and the Half-Blood Prince", "Ukrainian", 569.00f, 704, 0.90f, 2020};
  book_info_t b7 = {"Harry Potter and the Deathly Hallows", "Ukrainian", 589.00f, 768, 0.98f, 2021};

  list_node_t *n1 = create_node(&b1, NULL, NULL);
  list_node_t *n2 = create_node(&b2, NULL, NULL);
  list_node_t *n3 = create_node(&b3, NULL, NULL);
  list_node_t *n4 = create_node(&b4, NULL, NULL);
  list_node_t *n5 = create_node(&b5, NULL, NULL);
  list_node_t *n6 = create_node(&b6, NULL, NULL);
  list_node_t *n7 = create_node(&b7, NULL, NULL);

  link_forward(n1, n2);
  link_forward(n2, n3);
  link_forward(n3, n4);
  link_forward(n4, n5);
  link_forward(n5, n6);
  link_forward(n6, n7);

  printf("FORWARD TRAVERSAL\n\n");

  for (list_node_t *it = n1; it != NULL; it = it->next) {
    book_info_t book = *(book_info_t *)it->data;
    printf("Title: %s\n"
           "Language: %s\n"
           "Price: %.2f$\n"
           "Pages: %zu\n"
           "Weight: %.2f\n"
           "Year: %zu\n\n",
           book.title,
           book.lang,
           book.cost,
           book.pages_count,
           book.mass,
           book.publish_year);
  }

  printf("BACKWARD TRAVERSAL\n\n");

  for (list_node_t *it = n7; it != NULL; it = it->prev) {
    book_info_t book = *(book_info_t *)it->data;
    printf("Title: %s\n"
           "Language: %s\n"
           "Price: %.2f$\n"
           "Pages: %zu\n"
           "Weight: %.2f\n"
           "Year: %zu\n\n",
           book.title,
           book.lang,
           book.cost,
           book.pages_count,
           book.mass,
           book.publish_year);
  }

  unlink_node(n1);
  unlink_node(n2);
  unlink_node(n3);
  unlink_node(n4);
  unlink_node(n5);
  unlink_node(n6);
  unlink_node(n7);

  return 0;
}
