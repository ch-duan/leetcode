#include <stdbool.h>
#include <stddef.h>

#include "sorts.h"

int bubble_sort(int *array, int size) {
  int i = 0, j = 0;
  if (size < 2 || array == NULL) {
    return -1;
  }
  for (int i = 0; i < size; i++) {
    bool swapped = false;
    // 每次排序找到最大值放在最后。所以后面不需要遍历整个数组。只需要遍历到size - i
    for (int j = 1; j < size - i; j++) {
      if (array[j] > array[j + 1]) {
        int temp = array[j];
        array[j] = array[j + 1];
        array[j + 1] = temp;
        swapped = true;
      }
    }
    // 没有交换了。
    if (!swapped) {
      return 0;
    }
  }
  return 0;
}