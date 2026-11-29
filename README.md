# Reverse Exchange Sort (RES)

**A right-to-left implementation of the Exchange Sort algorithm, written in C.**

## Overview

Reverse Exchange Sort is an experimental sorting implementation based on the Exchange Sort technique.

Unlike the conventional left-to-right approach, RES processes the array from right to left, progressively placing the largest remaining element in its correct position.

## How It Works

1. Start with the last element of the array as the reference element.
2. Compare it with every element preceding it.
3. If a preceding element is greater than the reference element, immediately swap the two elements.
4. Once the pass is complete, the largest element in the unsorted portion is placed at the end.
5. Move the reference position one step to the left and repeat until the array is sorted.

## Example

**Input:**
```text
[5, 2, 8, 1, 4]
```

**Output:**
```text
[1, 2, 4, 5, 8]
```

## Complexity Analysis

| Case | Time Complexity |
|---|---|
| Best Case | Θ(n²) |
| Average Case | Θ(n²) |
| Worst Case | Θ(n²) |

- **Space Complexity:** O(1)
- **In-place:** Yes
- **Stable:** No

The algorithm performs exactly:

\[
\frac{n(n-1)}{2}
\]

element comparisons.

## Implementation

- Language: C
- Sorting order: Ascending
- Supports: Negative integers and duplicate values
- Additional memory: Constant

## Background

This implementation was independently developed as an exploration of exchange-based sorting techniques.

It is closely related to Exchange Sort and should be considered a right-to-left variant rather than a claim of a fundamentally new sorting algorithm.

## Purpose

This project was created to explore algorithm design, sorting strategies, C programming, and time-complexity analysis.

## Project Information

- **Version:** 1.0.0
- **Release date:** November 29, 2026
- **Language:** C
- **Author:** WeLove.Addy

