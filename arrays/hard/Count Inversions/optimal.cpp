    #include <bits/stdc++.h>
    using namespace std;


    long long merge(vector<int>& nums, int low, int mid, int high){
        int n = nums.size();
        long long cnt = 0;
        vector<int> temp;

        int left = low;

        int right = mid+1;


        while(left <= mid && right <= high){


            if(nums[left] <= nums[right]){


                temp.push_back(nums[left]);

                left ++;

            }

            else  {

                temp.push_back(nums[right]);
                cnt += mid - left + 1;
                right++;

            }
        }

        while(left <= mid){


            temp.push_back(nums[left]);


            left++;


        }

        while(right <= high){


            temp.push_back(nums[right]);


            right++;
        }

        for(int i=low; i<=high; i++){
            nums[i] = temp[i-low];
        }
        return cnt;
    }
    long long  mergeSort(vector<int>& nums, int low, int high){

        if(low < high) {

            long long cnt = 0;

            int mid = low + (high - low)/2;

            cnt += mergeSort(nums, low, mid);

            cnt += mergeSort(nums, mid+1, high);

            cnt += merge(nums, low, mid, high);

            return cnt;
        }
        return 0;
    }

    int main(){
        vector<int> nums = {2, 3, 7, 1, 3, 5};
        long long ans = mergeSort(nums, 0, 5);
        cout<<ans<<endl;
        
    }