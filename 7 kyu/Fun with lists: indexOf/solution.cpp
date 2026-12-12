struct Node {
	struct Node *next;
	int data;
};

int index_of (const struct Node *list, int search_val)
{
  int itr = 0;
  while(list){
    if(list->data == search_val){
      return itr;
    }
    list = list->next;
    itr++;
  }
	return -1;
}
