# This Explains the array questions solved. This is just the basic idea of the questions for revision.

## Question Index

- #### [0001_Two_Sum](#0001_two_sum-1)
- #### [0041_First_Missing_Positive](#0041_first_missing_positive-1)
- #### [4144_Sum_of_Subarray_Extremum_Ratios_I](#4144_sum_of_subarray_extremum_ratios_i-1)
- #### [2104_Sum_of_Subarray_Ranges](#2104_sum_of_subarray_ranges-1)

## 0001_Two_Sum

``` 
Hashing used

In this question we have to find the target by finding the summation of any two numbers present in the array. If the target is found we return the index of the two numbers.

First we create an unordered map (mpp) of <int , int> to store the remainder of the target after we subtract each index from the target.

We initiate a for loop till the end of the array.

A int variable as remainder is initialised to store target - nums[i].

If remainder if found in the unorderd ma we return {i , mpp[remainder]}

Else we add that nums[i] to the unordered map.

The loop repeats this process till the end of the aray, if till then the target sum is not reached it returns {} after the end of the loop.
```
---

## 0041_First_Missing_Positive

```
Hashing used

In this question we have to find the first missing positive number in the array.

First we create an unordered map (mpp) of <int , int> to store the elements of the array in it for later checking.

Then we create a for loop from i = 1 till array.size() + 1. Then we check if i is present int the map. Whenever we get mpp.find() == mpp.end() we return that value of i;

Note : We traverse till array.size() + 1 because if the array contains all numbers form 1 till array.size(), the first missing number is array.size() + 1.
```
---

## 4144_Sum_of_Subarray_Extremum_Ratios_I

```
Brute force approach used

In this question we have to find the sum of the division of the max and min element in each subarray of the given array. We have to return the answer in double data type.

First we declare a double data type variable to store the output value and for returning it as an answer.

Then we create an i loop which traverses from 0 to end of array (outer loop). Then we create two variables mi (minimum value in subarray) and mx (maximum value in subarray).

Then we initialize the j loop (inner loop) which runs from i to end if array. After one complete run of the j loop till end of array we have the sum of all the subarrays (mx/mi in this question) from i to end of array. 

We then return the final answer in the double data type variable made in the beginning of the question.

```
---

## 2104_Sum_of_Subarray_Ranges

```
Brute force approach used

In this question we have to find the sum of the difference between the max and min element in the subarrays of a given array.

First we declare a long long data type variable to return the output (long long because int was giving out of range error).

Then we initialize for loop i (outer loop) from 0 to last index of array. We then initialize two variables mi and mx to store the minimum and maximum values of the subarray.

Then we initialize the for loop j (inner loop) from i to the last index of the array. This way all the subarrays of the array are considered. We then find the min and max of the subarray at each iteration then subtract them and store it in an int variable named range. 
We then add the range variable to the output long long variable.

```
---