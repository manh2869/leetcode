package JAVA;

import java.util.*;
// import java..*;

public class leetcode142 {
    public static void main(String[] arg) {
        ListNode head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, null))));
        detectCycle(head);
    }

    // use turtle and rabbit

    public static ListNode detectCycle(ListNode head) {
        Vector<ListNode> v = new Vector<>();
        ListNode t = head;
        while (t != null) {
            v.add(t.next);

            if (v.indexOf(t.next) != -1)
                return t.next;
            t = t.next;
        }
        return null;
    }
}

class ListNode {
    int val;
    ListNode next;

    ListNode(int val, ListNode next) {
        this.val = val;
        this.next = next;
    }
}
