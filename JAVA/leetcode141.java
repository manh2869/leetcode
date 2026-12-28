package JAVA;

import java.util.*;

public class leetcode141 {
    public static void main() {
        ListNode head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, null))));
        Vector<Integer> v = new Vector<>();
        while (head != null) {
            v.add(head.val);
            head = head.next;
        }
        ListNode l = new ListNode();
        ListNode t = l;
        Collections.sort(v);

        for (int i = 0; i < v.size(); i++) {
            l.next = new ListNode(v.get(i));
            l = l.next;
        }
        while (t != null) {
            System.out.println(t.val);
            t = t.next;
        }
    }
}

class ListNode {
    int val;
    ListNode next;

    ListNode() {
    }

    ListNode(int val) {
        this.val = val;
    }

    ListNode(int val, ListNode next) {
        this.val = val;
        this.next = next;
    }
}