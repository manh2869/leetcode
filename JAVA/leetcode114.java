public class leetcode114 {
    public static void main(String[] arg) {
        TreeNode root = new TreeNode(1);

        root.left = new TreeNode(2);
        root.right = new TreeNode(5);

        root.left.left = new TreeNode(3);
        root.left.right = new TreeNode(4);

        root.right.left = null;
        root.right.right = new TreeNode(7);
        root.right.left = new TreeNode(6);
        flatten(root);
    }

    public static void flatten(TreeNode root) {
        if (root == null)
            return;
        TreeNode t = new TreeNode();
        t = root.right;
        System.out.println(root.val);
        flatten(root.right);
        flatten(root.left);
    }
}

class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;

    TreeNode() {
    }

    TreeNode(int val) {
        this.val = val;
    }

    TreeNode(int val, TreeNode left, TreeNode right) {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}