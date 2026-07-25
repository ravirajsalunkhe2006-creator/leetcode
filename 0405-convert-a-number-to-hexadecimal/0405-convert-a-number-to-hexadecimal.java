class Solution {
    public String toHex(int num) {
        // Special case
        if (num == 0) {
            return "0";
        }

        char[] hex = {
            '0', '1', '2', '3', '4', '5', '6', '7',
            '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'
        };

        StringBuilder sb = new StringBuilder();

        // Process 4 bits (1 hex digit) at a time
        while (num != 0) {
            sb.append(hex[num & 15]); // 15 = 0xF
            num >>>= 4;               // Unsigned right shift
        }

        return sb.reverse().toString();
    }
}