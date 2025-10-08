#include <iostream>
#include <vector>


//void InsertSort(std::vector<int>& nums)
//{
//	//总趟，默认数组第一个元素已经插入， 为有序，从第二个元素开始插入
//	for (int i = 0; i < nums.size()-1; i++)
//	{
//		//先排一趟
//		int end=i;//表示有序序列中最后一个元素的下标
//		int temp=nums[i+1];//表示要插入的数据
//		while (end >= 0)
//		{
//			if (temp < nums[end])
//			{
//				//如果插入的数据小于前面的数据，则前面的数据要往后挪动
//				nums[end + 1] = nums[end];
//				//继续与前面的有序序列进行比较
//				end--;
//			}
//			else
//			{
//				//如果插入的数据大于有序序列，则直接退出循环，不需要比较了
//				break;
//			}
//		}
//		//直接将插入的数据放入到end+1位置
//		nums[end + 1] = temp;
//	}
//}
//
//
//void ShellSort(std::vector<int>& nums,int g)
//{
//	//将数组分成gap组,最后gap一定是要变成1才可以完成真正的排序，所以gap是不断变化的
//
//	int gap = g;
//	while (gap)
//	{
//		//没预排序完一次，gap就要处2
//		gap /= 2;
//		for (int i = 0; i < gap; i++)
//		{
//			//每个gap组都是使用一次直接插入排序算法，让该组序列有序
//			for (int i = 0; i < nums.size() - gap; i += gap)
//			{
//				int end = i;//有序序列的最后一个元素下标
//				int temp = nums[i + gap];//插入的数据
//				while (end >= 0)
//				{
//					if (temp < nums[end])
//					{
//						//将要将end的数组往后挪动
//						nums[end + gap] = nums[end];
//						end -= gap;
//					}
//					else break;
//				}
//				//最终插入的数组要放入end+gap位置
//				nums[end + gap] = temp;
//			}
//		}
//	}
//	
//}
//int main()
//{
//	std::vector<int> nums = { 6,5,4,3,2,1 };
//	/*InsertSort(nums);*/
//	for (auto& it : nums)std::cout << it;
//	std::cout << "\n";
//	ShellSort(nums, 5);
//	for (auto& it : nums)std::cout << it;
//}

  struct ListNode {
 	int val;
 	struct ListNode *next;
 	ListNode(int x) : val(x), next(nullptr) {}
  };
 
//ListNode* reverseBetween(ListNode* head, int m, int n)
//{
//    ListNode* guard = new ListNode(0);
//    guard->next = head;
//    //首先先找到要翻转的起始位置
//    ListNode* prev = head, * cur = head, * tail = head;
//    for (int i = 1; i < m; i++)
//    {
//        prev = cur;
//        cur = cur->next;
//    }
//    //再找到翻转的终止位置的后面位置
//    for (int i = 1; i < n; i++)
//    {
//        tail = tail->next;
//    }
//    //先记录一下cur的next位置
//    ListNode* next = cur;
//    cur->next = tail->next;
//    //从cur的next位置开始插入到prev的后面去，头插
//    for (int i = m; i < n; i++)
//    {
//        //记录next位置后面位置
//        ListNode* temp = next->next;
//        //头插入
//        next->next = prev->next;
//        prev->next = next;
//        next = temp;
//    }
//    return head;
//}
  ListNode* reverseKGroup(ListNode* head, int k)
  {
      int n = 0;//计算链表的长度
      ListNode* cur = head;
      while (cur)
      {
          n++;
          cur = cur->next;
      }
      n = n / k;//算出要翻转多少对长度为k的链表
      ListNode* guard = new ListNode(0), * temp = nullptr, * prev = guard;
      cur = head;
      for (int i = 0; i < n; i++)
      {
          //每次开始翻转k个链表时，需要记录一下第一个结点位置
          temp = cur;
          for (int i = 0; i < k; i++, prev = temp)
          {
              //进行头插，但是要注意插入的位置不是guard而是prev
              ListNode* next = cur->next;//记录cur的下一个结点位置
              cur->next = prev->next;
              prev->next = cur;
              cur = next;
          }
      }
      //翻转n个长度为k的链表后，要将剩下的链表接上，剩下的链表为cur
      //要接在temp后面
      temp->next = cur;
      ListNode* newhead = guard->next;
      delete guard;
      return newhead;
  }
int main()
{
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    reverseKGroup(head,2);

}