import java.util.*;

class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        Vector<Boolean> on = new Vector<>(Collections.nCopies(101, false));
        Vector<Integer> ans = new Vector<>();

        for (int bulb : bulbs) {
            on.set(bulb, !on.get(bulb));
        }

        for (int i = 1; i <= 100; i++) {
            if (on.get(i)) {
                ans.add(i);
            }
        }

        return ans;
    }
}