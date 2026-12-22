# This Explains the string questions solved. This is just the basic idea of the questions for revision.

## Question Index

- #### [3545_Minimum_Deletions_for_at_Most_K_Distinct_Characters](#3545_minimum_deletions_for_at_most_k_distinct_characters-1)


---

## 3545_Minimum_Deletions_for_at_Most_K_Distinct_Characters

```
Approach used :- Hashing/Hash Table , Sorting

In this question we have to delete the minimum number of elements to have at-most k distinct characters in the string.

First we create a vector of size 26 to store the frequencies of the 26 lowercase alphabets that can be present in the string. Then we traverse the string and store the frequencies of every character in the vector. 

Then we sort the vector in descending order to get the maximum frequencies at the beginning. Then we initialise an int vraiable i = k (this is so we skip the first k maximum frequency chracters). Then we add the sum of the frequencies to the output variable.

We return the output variable as the return type was int.

```
---

