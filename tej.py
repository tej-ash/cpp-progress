class Node:
    def __init__(self,new_data):
        self.data=new_data
        self.next=None
def traverseList(head):
    while head is not None:
        print(head.data,end="->")
        head=head.next
        print()
def main():
    head=Node(10)
    head.next=Node(20)
    head.next=Node(30)
    traverseList(head)
if __name__ == "__main__":
    main()

    