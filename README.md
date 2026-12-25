# Rural Road Connectivity Using Graphs

Module 5, Q1 | SDG 11: Sustainable Cities and Communities

## Complexity analysis
| | Adjacency matrix | Adjacency list |
|---|---|---|
| Space | O(V^2) | O(V + E) |
| Check one road | O(1) | O(degree) |
| List neighbours | O(V) | O(degree) |

Program: time O(V^2 + E), space O(V^2 + E).

## Memory for 2,000 villages and 5,000 roads
- Matrix: 16,000,000 bytes (about 16 MB)
- List: 88,000 bytes (about 88 KB)

The adjacency list is used because road networks are sparse.
