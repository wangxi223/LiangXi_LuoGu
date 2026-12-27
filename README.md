# 洛谷刷题记录 · LiangXi_LuoGu

按自学笔记的课号整理 C++17 练习。**102 份源码，97 道题**（91 道 P 题、6 道 B 题）。同题的多种写法只计一道，统计包含超时和待修版本。

[自学笔记](https://blog.elysia2233.de5.net/study/) · [刷题清单](https://blog.elysia2233.de5.net/study/reference/problem-list.html) · [算法速查](https://blog.elysia2233.de5.net/study/reference/algorithms-summary.html) · [文件名英中对照表](docs/filename-glossary.md) · [Git 工作流](docs/git-workflow.md)

## 怎么找题

- **按题号找**　在本页搜索 `P4779`，或在 GitHub 仓库首页按 `t` 后输入题号。
- **按课程复习**　下表点课号打开对应笔记，点题号打开源码。比如 `0411_Dijkstra_P4779.cpp` 属于第 0411 课，用 Dijkstra 解 P4779。
- **比较写法**　同一题的不同实现保留版本后缀。98 份源码已加课号，另有 4 份保留原名，列在索引末尾。

## 课程索引

课号指向主笔记，文件名中的算法按实际写法标注。P1059 是 0002 的配套题，代码用 `std::set`，可对照 [0008 关联容器](https://blog.elysia2233.de5.net/study/lessons/0008-stl-algorithms.html)。P1095 先计算闪烁和回蓝能走的距离，再逐秒和跑步方案比较，可结合 [0419 线性 DP](https://blog.elysia2233.de5.net/study/lessons/0419-dp-linear.html) 复习。

### C++ 基础 · 23 份

| 笔记 | 专题 | 源码 |
|---|---|---|
| [0002](https://blog.elysia2233.de5.net/study/lessons/0002-sort-and-string.html) | 排序与去重 | [P1059 · std::set](0002_Set_P1059.cpp) |
| [0003](https://blog.elysia2233.de5.net/study/lessons/0003-variables-branches-functions.html) | 基础输出与分支 | [B2025 · 输出字符菱形](0003_Diamond_B2025.cpp)、[B2036 · 输出绝对值](0003_AbsoluteValue_B2036.cpp) |
| [0004](https://blog.elysia2233.de5.net/study/lessons/0004-loops-and-arrays.html) | 循环与枚举 | [P1008](0004_Enumeration_P1008.cpp)、[B2064 · 斐波那契数列](0004_Fibonacci_B2064.cpp) |
| [0005](https://blog.elysia2233.de5.net/study/lessons/0005-string-and-vector.html) | 字符串、向量与高精度 | [P1009 · Boost](0005_BigInteger_P1009_1.cpp)、[P1009 · 手写](0005_BigInteger_P1009_2_gaojingdu.cpp)、[P1042](0005_String_P1042.cpp)、[P1303](0005_BigInteger_P1303.cpp)、[P1591](0005_BigInteger_P1591.cpp)、[P1781](0005_String_P1781.cpp)、[P5734](0005_String_P5734.cpp) |
| [0006](https://blog.elysia2233.de5.net/study/lessons/0006-nested-loops.html) | 嵌套循环 | [B2005 · 字符三角形](0006_Triangle_B2005.cpp)、[B2092 · 开关灯（待修）](0006_ToggleLights_B2092.cpp) |
| [0009](https://blog.elysia2233.de5.net/study/lessons/0009-struct-and-class.html) | 结构体与自定义排序 | [P1068](0009_StructSort_P1068.cpp)、[P1093](0009_StructSort_P1093.cpp)、[P5740](0009_StructSort_P5740.cpp) |
| [0010](https://blog.elysia2233.de5.net/study/lessons/0010-recursion.html) | 递归与回溯 | [P1157](0010_Backtracking_P1157.cpp)、[P1706](0010_Backtracking_P1706.cpp)、[B2146 · Hermite 多项式](0010_Hermite_B2146.cpp) |
| [0011](https://blog.elysia2233.de5.net/study/lessons/0011-stack-queue-pq.html) | 栈与括号匹配 | [P1739](0011_Stack_P1739.cpp) |
| [0012](https://blog.elysia2233.de5.net/study/lessons/0012-complexity.html) | 记忆化与组合枚举 | [P1028 · 数的计算](0012_Memoization_P1028.cpp)、[P1036 · 选数](0012_PrimeSum_P1036.cpp) |

### 数据结构与算法 · 56 份

| 笔记 | 专题 | 源码 |
|---|---|---|
| [0403](https://blog.elysia2233.de5.net/study/lessons/0403-linked-list-advanced.html) | 链表 | [P1160 · 数组](0403_LinkedList_P1160_2.cpp)、[P1996](0403_LinkedList_P1996.cpp) |
| [0404](https://blog.elysia2233.de5.net/study/lessons/0404-tree-binary-basics.html) | 二叉树遍历 | [P1305](0404_BinaryTree_P1305.cpp) |
| [0405](https://blog.elysia2233.de5.net/study/lessons/0405-binary-search-tree.html) | 二叉搜索树 | [P5076](0405_BST_P5076.cpp) |
| [0406](https://blog.elysia2233.de5.net/study/lessons/0406-heap-priority-queue.html) | 堆与优先队列 | [P1090](0406_Heap_P1090.cpp)、[P1168](0406_Heap_P1168.cpp)、[P3378](0406_Heap_P3378.cpp) |
| [0407](https://blog.elysia2233.de5.net/study/lessons/0407-sorting-algorithms.html) | 排序与逆序对 | [P1177 · std::sort](0407_Sort_P1177_1.cpp)、[P1177 · 手写快排](0407_Sort_P1177_2.cpp)、[P1908](0407_MergeSort_P1908.cpp)、[P1923](0407_QuickSort_P1923.cpp) |
| [0408](https://blog.elysia2233.de5.net/study/lessons/0408-graph-traversal.html) | DFS、BFS 与二分图染色 | [P1330](0408_Bipartite_P1330.cpp)、[P1364](0408_BFS_P1364.cpp)、[P1443](0408_BFS_P1443.cpp)、[P1605](0408_DFS_P1605.cpp)、[P5318](0408_GraphTraversal_P5318.cpp) |
| [0409](https://blog.elysia2233.de5.net/study/lessons/0409-connectivity-topological-sort.html) | 拓扑排序与 DAG | [P1113](0409_TopoSort_P1113.cpp)、[P1347](0409_TopoSort_P1347.cpp)、[P1807](0409_TopoSort_P1807.cpp)、[P4017](0409_TopoSort_P4017.cpp) |
| [0410](https://blog.elysia2233.de5.net/study/lessons/0410-union-find.html) | 并查集 | [P1551](0410_DSU_P1551.cpp)、[P3367](0410_DSU_P3367.cpp)、[P3958](0410_DSU_P3958.cpp) |
| [0411](https://blog.elysia2233.de5.net/study/lessons/0411-shortest-path-dijkstra.html) | Dijkstra 与二分答案 | [P1462](0411_BinarySearchDijkstra_P1462.cpp)、[P3371](0411_Dijkstra_P3371.cpp)、[P4779](0411_Dijkstra_P4779.cpp) |
| [0412](https://blog.elysia2233.de5.net/study/lessons/0412-shortest-path-ii.html) | SPFA 判负环 | [P3385](0412_SPFA_P3385.cpp) |
| [0413](https://blog.elysia2233.de5.net/study/lessons/0413-mst.html) | Kruskal 最小生成树 | [P1195](0413_Kruskal_P1195.cpp)、[P1396](0413_Kruskal_P1396.cpp)、[P3366](0413_Kruskal_P3366.cpp) |
| [0414](https://blog.elysia2233.de5.net/study/lessons/0414-binary-search.html) | 二分查找与二分答案 | [P1083](0414_BinarySearchDiff_P1083.cpp)、[P2678](0414_BinarySearch_P2678.cpp) |
| [0415](https://blog.elysia2233.de5.net/study/lessons/0415-prefix-diff-monotonic-stack.html) | 前缀和、差分与单调栈 | [P2367](0415_DifferenceArray_P2367.cpp)、[P3131](0415_PrefixSum_P3131.cpp)、[P3406](0415_DifferenceArray_P3406.cpp)、[P5788](0415_MonotonicStack_P5788.cpp) |
| [0416](https://blog.elysia2233.de5.net/study/lessons/0416-hash-table.html) | 哈希表 | [P1102](0416_HashTable_P1102.cpp)、[P1918](0416_HashTable_P1918.cpp)、[P3613](0416_HashTable_P3613.cpp) |
| [0417](https://blog.elysia2233.de5.net/study/lessons/0417-kmp.html) | KMP 字符串匹配 | [P3375](0417_KMP_P3375.cpp) |
| [0418](https://blog.elysia2233.de5.net/study/lessons/0418-greedy.html) | 贪心 | [P1095 · 贪心与 DP](0418_GreedyDP_P1095.cpp)、[P1223](0418_Greedy_P1223.cpp)、[P2676](0418_Greedy_P2676.cpp)、[P4995 · 跳跳！](0418_Greedy_P4995.cpp) |
| [0419](https://blog.elysia2233.de5.net/study/lessons/0419-dp-linear.html) | 线性 DP 与 LIS | [P1020](0419_LIS_P1020.cpp)、[P1115](0419_LinearDP_P1115.cpp)、[P1216](0419_LinearDP_P1216.cpp)、[P1439](0419_LIS_P1439.cpp) |
| [0420](https://blog.elysia2233.de5.net/study/lessons/0420-knapsack.html) | 背包 DP | [P1048](0420_Knapsack_P1048.cpp)、[P1049](0420_Knapsack_P1049.cpp)、[P1164](0420_Knapsack_P1164.cpp)、[P1507](0420_Knapsack_P1507.cpp)、[P1616](0420_Knapsack_P1616.cpp)、[P2347](0420_Knapsack_P2347.cpp) |
| [0421](https://blog.elysia2233.de5.net/study/lessons/0421-interval-tree-dp.html) | 区间 DP 与树形 DP | [P1352](0421_TreeDP_P1352.cpp)、[P1880](0421_IntervalDP_P1880.cpp) |

### 进阶算法 · 19 份

| 笔记 | 专题 | 源码 |
|---|---|---|
| [0501](https://blog.elysia2233.de5.net/study/lessons/0501-binary-indexed-tree.html) | 树状数组 | [P3368](0501_FenwickTree_P3368.cpp)、[P3374](0501_FenwickTree_P3374.cpp) |
| [0502](https://blog.elysia2233.de5.net/study/lessons/0502-segment-tree.html) | 线段树 I · 区间加 | [P3372](0502_SegmentTree_P3372.cpp) |
| [0503](https://blog.elysia2233.de5.net/study/lessons/0503-segment-tree-ii.html) | 线段树 II · 区间乘加 | [P3373](0503_SegmentTree_P3373.cpp) |
| [0504](https://blog.elysia2233.de5.net/study/lessons/0504-st-table.html) | ST 表与 RMQ | [P3865](0504_SparseTable_P3865.cpp) |
| [0505](https://blog.elysia2233.de5.net/study/lessons/0505-trie.html) | Trie 字典树 | [P8306](0505_Trie_P8306.cpp) |
| [0506](https://blog.elysia2233.de5.net/study/lessons/0506-ac-automaton.html) | AC 自动机 | [P3808](0506_ACAutomaton_P3808.cpp) |
| [0507](https://blog.elysia2233.de5.net/study/lessons/0507-number-theory.html) | 线性筛与快速幂 | [P1226](0507_QuickPow_P1226.cpp)、[P3383](0507_LinearSieve_P3383.cpp) |
| [0508](https://blog.elysia2233.de5.net/study/lessons/0508-number-theory-ii.html) | 扩展欧几里得与乘法逆元 | [P1082](0508_ExGCD_P1082.cpp)、[P3811](0508_ModInverse_P3811.cpp) |
| [0509](https://blog.elysia2233.de5.net/study/lessons/0509-dp-optimization.html) | 单调队列、多重背包与状压 DP | [P1725](0509_MonotonicQueue_P1725.cpp)、[P1776 · 二进制拆分](0509_MultipleKnapsack_P1776_1.cpp)、[P1776 · 单调队列](0509_MultipleKnapsack_P1776_2.cpp)、[P1886](0509_MonotonicQueue_P1886.cpp)、[P1896](0509_BitmaskDP_P1896.cpp) |
| [0510](https://blog.elysia2233.de5.net/study/lessons/0510-lca-tarjan.html) | LCA、树上差分与 Tarjan | [P3128](0510_TreeDiff_P3128.cpp)、[P3379](0510_LCA_P3379.cpp)、[P3387](0510_Tarjan_P3387.cpp) |

### 保留原名的 4 份源码

| 笔记 | 源码 | 状态 | 复习要点 |
|---|---|---|---|
| [0419](https://blog.elysia2233.de5.net/study/lessons/0419-dp-linear.html) | [P1020_TLE.cpp](P1020_TLE.cpp) | 超时版本 | 对照 [LIS 二分写法](0419_LIS_P1020.cpp) 比较复杂度。 |
| [0403](https://blog.elysia2233.de5.net/study/lessons/0403-linked-list-advanced.html) | [P1160_1.cpp](P1160_1.cpp) | 指针版超时 | 对照 [数组模拟链表](0403_LinkedList_P1160_2.cpp) 看如何定位节点。 |
| [0414](https://blog.elysia2233.de5.net/study/lessons/0414-binary-search.html) | [P1182.cpp](P1182.cpp) | 待修 | `check` 里的累加器 `x` 使用 `int`，大数据下可能溢出。 |
| [0414](https://blog.elysia2233.de5.net/study/lessons/0414-binary-search.html) | [P2249.cpp](P2249.cpp) | 待修 | 只有一个元素且查找失败时，递归区间不再缩小。 |

## 本地编译

在仓库根目录打开 PowerShell，确保 `g++` 已加入 `PATH`。本地环境为 Windows、MSYS2 UCRT64、GCC 16.2.0。每个文件单独编译。

```powershell
g++ -O2 -std=c++17 -Wall -Wextra 0413_Kruskal_P3366.cpp -o P3366.exe
"3 3`n1 2 2`n2 3 3`n1 3 7" | .\P3366.exe
# 预期输出 5
```

如果深递归需要更大的栈，可以在 MinGW 下把链接参数作为一个完整的字符串传给编译器。

```powershell
g++ -O2 -std=c++17 -Wall -Wextra "-Wl,--stack,268435456" 0408_DFS_P1605.cpp -o P1605.exe
```

`P1009` 的 Boost 版本需要 `boost/multiprecision/cpp_int.hpp`。本地 VS Code 父工作区可用 `Ctrl+Shift+B` 编译当前文件，生成的 `.exe` 由 `.gitignore` 排除。

## 维护记录

- [B2092 开关灯](https://www.luogu.com.cn/problem/B2092) 有边界问题。输入 `9` 时，应输出 `1 4 9`，当前程序输出 `1 4`。
- P3371 和 P3366 的循环边界仍有符号类型比较警告。P3371 已启用快速输入，P4779 可补充快速输入。
- 新题按题号和算法写提交信息，文档与源码分开提交。追溯改名前的历史可用 `git log --follow -- 0411_Dijkstra_P4779.cpp`。
