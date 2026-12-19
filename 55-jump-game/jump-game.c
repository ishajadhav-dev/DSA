bool canJump(int* nums, int numsSize) {

      // maxReach represents the maximum index we can reach so far.
        int maxReach = 0;

        for(int i = 0; i < numsSize; i++)
        {
            // If current index is unreachable
            if( i > maxReach)
            {
                return false;
            }

            // update maximum reachable index
            if(i + nums[i] > maxReach)
            {
                maxReach = i + nums[i];
            }

            // If last index is reachable
            if(maxReach >= numsSize - 1)
            {
                return true;
            }
        }
        return true;
        
    
}