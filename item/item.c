#include <stdio.h>
#include "item.h"

ItemStatus get_item_status(int quantity, int min_quantity) {
  if (quantity > min_quantity) {
    return OK;
  } else if (quantity <= min_quantity || quantity > 0) {
    return LOW;
  } else {
    return OUT;
  }
}

const char* status_to_string(ItemStatus s) {
  switch (s) {
    case OK: return "OK";
    case LOW: return "LOW";
    case OUT: return "OUT";
    default: return "UNKNOWN";
  }
}

void print_item_status(const Item* item) {
  printf("ITEM STATUS\n");
  printf("Status: %d\n", status_to_string(item->status));
}