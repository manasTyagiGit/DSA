| Container | Insert / Push | Find / Search | Delete / Pop |
| --- | --- | --- | --- |
| **`std::vector`** | O(1) amortized at back; O(n) in middle/front | O(n) linear; O(log n) if sorted | O(1) at back; O(n) in middle/front |
| **`std::deque`** | O(1) at front and back; O(n) in middle | O(n) linear search | O(1) at front and back; O(n) in middle |
| **`std::list`** | O(1) at ends or known iterator | O(n) linear search | O(1) at ends or known iterator |
| **`std::map` / `multimap`** | O(log n) | O(log n) | O(log n) by key; O(1) amortized by iterator |
| **`std::set` / `multiset`** | O(log n) | O(log n) | O(log n) by key; O(1) amortized by iterator |
| **`std::unordered_map` /`_multimap`** | O(1) average; O(n) worst case | O(1) average; O(n) worst case | O(1) average; O(n) worst case |
| **`std::unordered_set` / `_multiset`** | O(1) average; O(n) worst case | O(1) average; O(n) worst case | O(1) average; O(n) worst case |
| **`std::stack`** *(Adapter)* | O(1) push to top | N/A (O(1) to inspect `.top()`) | O(1) pop from top |
| **`std::queue`** *(Adapter)* | O(1) push to back | N/A (O(1) to inspect `.front()`/`.back()`) | O(1) pop from front |
| **`std::priority_queue`** *(Adapter)* | O(log n) push | N/A (O(1) to inspect `.top()`) | O(log n) pop top element |