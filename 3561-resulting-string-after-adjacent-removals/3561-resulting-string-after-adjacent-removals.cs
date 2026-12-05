public class Solution {
    private bool AreConsecutive(char a, char b) {
        int diff = Math.Abs(a - b);
        return diff == 1 || diff == 25;
    }

    public string ResultingString(string s) {
        var sb = new System.Text.StringBuilder(s.Length);
        foreach (char c in s) {
            if (sb.Length > 0 && AreConsecutive(sb[sb.Length - 1], c)) {
                sb.Length--;
            } else {
                sb.Append(c);
            }
        }
        return sb.ToString();
    }
}