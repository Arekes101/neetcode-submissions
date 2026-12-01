class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        nums=[[i,n] for i,n in enumerate(nums)]
        nums.sort(key=lambda x:x[1])
        i=0
        j=len(nums)-1
        while i<j:
            s = nums[i][1] + nums[j][1]
            if(s<target):
                i+=1
            
            elif(s>target):
                j-=1
            
            else:
                return  sorted([nums[i][0],nums[j][0]])
        
        

        