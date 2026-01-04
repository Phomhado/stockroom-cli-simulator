#ifndef ITEM_H
#define ITEM_H

typedef enum {
  OK,
  LOW,
  OUT
} ItemStatus;

typedef struct {
  unsigned int id;
  char name[64];
  char category[32];
  int quantity;
  int min_quantity;
  double unit_price;
  char location[32];
  unsigned long updated_at;
  ItemStatus status;
} Item;

ItemStatus get_item_status(int quantity, int min_quantity);

const char* status_to_string(ItemStatus s);

void print_item_status(const struct Item* item);

#endif