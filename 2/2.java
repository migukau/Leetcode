class Solution {
    public ListNode addTwoNumbers(ListNode l1, ListNode l2) {
        int sum, flag = 0;

        ListNode result = new ListNode(0);
        ListNode temp = result;

        do {
            sum = l1.val + l2.val + flag;

            temp.val = sum % 10;
            flag = sum / 10;

            if (l1.next != null || l2.next != null || flag == 1) {
                ListNode newNode = new ListNode(0);
                temp.next = newNode;
                temp = temp.next;
            } else {
                temp.next = null;
            }

            l1 = l1.next;
            l2 = l2.next;

        } while (l1 != null && l2 != null);

        while (l1 != null) {
            sum = l1.val + flag;

            temp.val = sum % 10;
            flag = sum / 10;

            if (l1.next != null || flag == 1) {
                ListNode newNode = new ListNode(0);
                temp.next = newNode;
                temp = temp.next;
            } else {
                temp.next = null;
            }

            l1 = l1.next;
        }

        while (l2 != null) {
            sum = l2.val + flag;

            temp.val = sum % 10;
            flag = sum / 10;

            if (l2.next != null || flag == 1) {
                ListNode newNode = new ListNode(0);
                temp.next = newNode;
                temp = temp.next;
            } else {
                temp.next = null;
            }

            l2 = l2.next;
        }

        if (flag == 1) {
            temp.val = 1;
            temp.next = null;
        }

        return result;
    }
}
