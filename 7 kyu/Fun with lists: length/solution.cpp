template <class T>
int length(const Node<T> *head)
{
  int len = 0;
  while(head){
    head = head->next;
    len++;
  }
  return len;
}
