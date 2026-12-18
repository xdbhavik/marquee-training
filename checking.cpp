/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {

    private:
        int findPeak(MountainArray &marr) {
            int peak = 0;
            while (marr.get(peak) < marr.get(peak+1)) {
                peak++;
                if (peak == marr.length()-1) break;
            }
            return peak;
            
        }

        int searchLeft (MountainArray &marr, int peak, int target) {
            int l = 0, r = peak-1;
            while (l < r) {
                int mid = l + (r-l)/2;
                int midel = marr.get(mid); 
                if (midel == target) return mid;
                else if (target > midel) l = mid + 1;
                else r = mid - 1;
            }
            return -1;
        }

        int searchRight (MountainArray &marr, int peak, int target) {
            int l = 0, r = peak-1;
            while (l < r) {
                int mid = l + (r-l)/2;
                int midel = marr.get(mid);
                if (midel == target) return mid;
                else if (target < midel) l = mid + 1;
                else r = mid - 1; 
            }
            return -1;
        }
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int peak = findPeak(mountainArr);
        if (target > peak) return -1;
        if (target == peak) return peak;

        int l = searchLeft(mountainArr, peak, target);
        int r = searchRight(mountainArr, peak, target);

        if (l != r) {
            return min(l, r);
        } else return -1;
    }

};

int main() {

}