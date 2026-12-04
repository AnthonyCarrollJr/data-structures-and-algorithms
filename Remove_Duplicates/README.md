# Remove Duplicates from a Sorted List

A solution to the classic problem of removing duplicate values from a sorted singly linked list, so that each value appears only once.

## How it works

The solution walks the list once. When the current node has the same value as the next node, it skips the next node. Otherwise it moves forward. This runs in O(n) time and O(1) extra space.

## Tech used

- C++

## How to run

This file holds the `Solution` class only, in the format used by LeetCode problem 83, so it has no `main()`. You can paste the `Solution` class into LeetCode, or add a `main()` that builds a list and calls `deleteDuplicates`.
