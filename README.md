# Data Structures and Algorithms (DSA) Implementation in C

A comprehensive collection of classic Data Structures and Algorithms implemented in C, designed for learning, reference, and practical application.

## Table of Contents

- [How to Use](#how-to-use)
- [Data Structures & Algorithms Included](#data-structures--algorithms-included)
- [Uses and Applications](#uses-and-applications)
- [Prerequisites & Setup](#prerequisites--setup)
- [Project Structure](#project-structure)
- [Learning Resources](#learning-resources)
- [Contributing Guidelines](#contributing-guidelines)
- [Important Notes](#important-notes)

---

## How to Use

### For Students
1. **Study the Theory** - Review algorithm/data structure fundamentals
2. **Review Implementation** - Examine the C code in the corresponding folder
3. **Understand Complexity** - Analyze time and space complexity
4. **Trace Examples** - Walk through test cases step-by-step
5. **Experiment** - Modify and test code variations
6. **Practice** - Solve related problems using the implementations

### For Reference
- Browse the relevant folder for your needed algorithm
- Copy the implementation into your project
- Adapt the code to your specific requirements
- Check comments for complexity analysis and edge cases
- Use as a quick lookup during development

### For Competitive Programming
- Use as quick reference implementations during contests
- Copy optimized, battle-tested code for time-constrained problems
- Combine multiple algorithms for complex problem-solving
- Reference for debugging algorithmic issues
- Template code for rapid development

---

## Data Structures & Algorithms Included

### Currently Implemented ✅
- **Stack**
  - Tower of Hanoi - Classic recursive problem
  - Basic Stack Operations (Push, Pop, Peek)

### Future Implementations 📋
- **Queues** - FIFO, Priority Queues, Circular Queues
- **Linked Lists** - Singly, Doubly, Circular
- **Trees** - Binary Search Trees, AVL Trees, Red-Black Trees, Heaps
- **Graphs** - DFS, BFS, Dijkstra, Floyd-Warshall, MST algorithms
- **Sorting Algorithms** - Bubble, Quick, Merge, Heap, Counting sorts
- **Searching Algorithms** - Binary Search, Linear Search
- **Dynamic Programming** - Fibonacci, Knapsack, LCS problems
- **String Algorithms** - Pattern matching, KMP, Trie
- **Hash Tables** - Hash functions, collision handling
- **Advanced Structures** - Segment Trees, Fenwick Trees, Trie

---

## Uses and Applications

### 1. **Software Development** 🖥️
- Memory management and call stack frames
- Browser history and navigation (Stack)
- Undo/Redo functionality in editors
- Expression evaluation and parsing
- Function call tracking

### 2. **System Programming** ⚙️
- Operating system task scheduling
- Interrupt handling and context switching
- Memory allocation and management
- Process synchronization
- File system implementation

### 3. **Embedded Systems** 🔌
- Limited resource optimization
- Real-time processing with strict deadlines
- Hardware-level operations and control
- Power-efficient algorithms
- Microcontroller programming

### 4. **Competitive Programming** 🏆
- Algorithm contests (ICPC, Codeforces, CodeChef)
- Technical job interviews
- Problem-solving optimization
- Algorithm analysis practice
- Performance-critical solutions

### 5. **Educational Purpose** 📚
- Understanding fundamental CS concepts
- Building strong programming foundations
- Algorithm analysis and design principles
- Computer science course projects
- Interview preparation

### 6. **Game Development** 🎮
- Pathfinding algorithms (A*, Dijkstra)
- Tree structures for game logic and AI
- State management and decision trees
- Physics simulations with graphs
- Performance optimization

### 7. **Database Systems** 🗄️
- Indexing structures (B-trees, Hash indexes)
- Query optimization
- Data organization and retrieval
- Transaction management
- Cache optimization

### 8. **Network & Communication** 🌐
- Packet routing and queuing algorithms
- Protocol implementation (TCP/IP)
- Load balancing and traffic management
- Data compression algorithms
- Network topology analysis

---

## Prerequisites & Setup

### Required
- **C Compiler** - GCC, Clang, or MSVC
- **C Knowledge** - Basic syntax and concepts
- **DSA Basics** - Understanding of fundamental structures

### Recommended
- **C Standards** - C99 or C11 support
- **Operating System** - Linux/Unix, Windows with MinGW, or macOS
- **IDE/Editor** - VS Code, Code::Blocks, CLion, Dev-C++

### Installation Steps

#### On Linux (Ubuntu/Debian)
```bash
sudo apt-get install gcc build-essential
```

#### On Windows
- Download MinGW from https://mingw-w64.org/
- Or use Windows Subsystem for Linux (WSL)
- Or use Code::Blocks with integrated compiler

#### On macOS
```bash
xcode-select --install
```

### Compilation Commands

#### Basic Compilation
```bash
gcc -o output_file source_file.c
```

#### With Warnings and Optimizations
```bash
gcc -Wall -Wextra -pedantic -O2 -o output_file source_file.c
```

#### Using C99 Standard
```bash
gcc -std=c99 -Wall -Wextra -o output_file source_file.c
```

### Example: Compile and Run Tower of Hanoi
```bash
cd Stack
gcc -Wall -Wextra -o hanoi TowerOfHanoi.c
./hanoi
```

---

## Project Structure

```
DSA_with_C/
├── README.md                  # This file - Documentation and guide
├── .gitignore                 # Git ignore rules
│
├── Stack/                     # Stack implementations
│   ├── TowerOfHanoi.c        # Tower of Hanoi solution
│   ├── StackBasics.c         # Basic push, pop, peek operations
│   └── README.md             # Stack-specific documentation
│
├── Queue/                     # Queue implementations (planned)
│   ├── SimpleQueue.c
│   ├── PriorityQueue.c
│   └── CircularQueue.c
│
├── LinkedList/                # Linked list structures (planned)
│   ├── SingleLinkedList.c
│   ├── DoubleLinkedList.c
│   └── CircularLinkedList.c
│
├── Trees/                     # Tree structures (planned)
│   ├── BinarySearchTree.c
│   ├── AVLTree.c
│   └── Heap.c
│
├── Graphs/                    # Graph algorithms (planned)
│   ├── DFS.c
│   ├── BFS.c
│   ├── Dijkstra.c
│   └── MST.c
│
├── Sorting/                   # Sorting algorithms (planned)
│   ├── QuickSort.c
│   ├── MergeSort.c
│   ├── HeapSort.c
│   └── BubbleSort.c
│
├── Searching/                 # Search algorithms (planned)
│   ├── LinearSearch.c
│   └── BinarySearch.c
│
├── DynamicProgramming/        # DP solutions (planned)
│   ├── Fibonacci.c
│   ├── Knapsack.c
│   └── LongestCommonSubsequence.c
│
└── Utilities/                 # Helper functions (planned)
    └── CommonFunctions.c
```

---

## Learning Resources

### Time Complexity Big-O Notation

| Notation | Name | Example |
|----------|------|---------|
| O(1) | Constant | Array indexing, Hash lookup |
| O(log n) | Logarithmic | Binary search |
| O(n) | Linear | Simple loop, Linear search |
| O(n log n) | Linearithmic | Quick sort, Merge sort |
| O(n²) | Quadratic | Nested loops, Bubble sort |
| O(n³) | Cubic | Triple nested loops |
| O(2^n) | Exponential | Tower of Hanoi, Recursive fibonacci |
| O(n!) | Factorial | Permutations, Combinations |

### Space Complexity Considerations
- **Stack Space** - Function call overhead
- **Heap Allocation** - Dynamic memory usage
- **Auxiliary Space** - Extra data structures
- **In-place vs. Extra** - Space trade-offs

### Algorithm Analysis Tips
1. Count basic operations (assignments, comparisons, arithmetic)
2. Identify loops and their iterations
3. Consider best, average, and worst cases
4. Use Big-O for asymptotic analysis
5. Profile code to verify theoretical complexity

### Study Approach
1. Understand the problem domain
2. Learn the conceptual approach
3. Study the C implementation
4. Trace through examples
5. Implement variations
6. Practice with problems

---

## Contributing Guidelines

### How to Add New Algorithms

1. **Choose a Category**
   - Use existing folder or create new one
   - Ensure clear categorization

2. **Write Clean Code**
   ```c
   /*
    * Function: algorithmName
    * Purpose: Brief description
    * Input: Parameter descriptions
    * Output: Return value description
    * Time Complexity: O(?)
    * Space Complexity: O(?)
    */
   ```

3. **Include Documentation**
   - Purpose and use case
   - Time and space complexity
   - Edge cases and limitations
   - Example test cases
   - Comments for complex logic

4. **Code Style Guidelines**
   - Use meaningful variable names
   - Proper indentation (4 spaces)
   - Comments for non-obvious logic
   - Handle error cases
   - No memory leaks

5. **Testing**
   - Include main() function with test cases
   - Test edge cases (empty, single element, large input)
   - Verify memory management
   - Use Valgrind for memory leak detection

### Submission Process
- Fork the repository
- Create a feature branch
- Add your implementation with tests
- Ensure code compiles without warnings
- Submit a pull request with description

---

## Important Notes

### Code Quality Standards ✅
- All implementations are tested and verified
- Comments explain complex logic clearly
- Edge cases are handled appropriately
- Memory is properly allocated and freed
- No compiler warnings with `-Wall -Wextra -pedantic`

### Performance Considerations ⚡
- Each implementation is optimized for efficiency
- Trade-offs between time and space are documented
- Algorithm selection guide provided for alternatives
- Benchmarking included where relevant

### Memory Management 🧠
- Proper dynamic memory allocation with `malloc()`
- Corresponding `free()` calls for cleanup
- No memory leaks (verified with Valgrind)
- Efficient use of stack vs. heap memory
- Buffer overflow prevention

### Compiler Best Practices 🔧
Always compile with warning flags:
```bash
gcc -Wall -Wextra -pedantic -std=c99 program.c
```

- `-Wall` - Enables all common warnings
- `-Wextra` - Additional warnings
- `-pedantic` - Strict standard compliance
- `-std=c99` - Use C99 standard

### Memory Leak Detection
```bash
valgrind --leak-check=full ./program
```

### Running on Different Platforms

**Linux/macOS:**
```bash
gcc -o program program.c
./program
```

**Windows (MinGW):**
```bash
gcc -o program.exe program.c
program.exe
```

### Common Issues & Solutions

| Issue | Cause | Solution |
|-------|-------|----------|
| Compilation Error | Missing header or syntax | Check #include, brackets |
| Segmentation Fault | Invalid memory access | Check pointer initialization |
| Memory Leak | Unfreed malloc | Use free() or valgrind |
| Wrong Output | Algorithm error | Trace through examples |
| Timeout | Inefficient algorithm | Optimize or use better algo |

---

## Important Reminders

- ⚠️ **Test Thoroughly** - Verify in your environment before production use
- 🔍 **Understand First** - Comprehend the algorithm before using it
- 🎯 **Consider Context** - Evaluate your specific use case requirements
- 🛡️ **Handle Edge Cases** - Account for empty inputs, single elements, large data
- 📊 **Benchmark** - Profile code performance for your data size
- 💾 **Memory Check** - Use Valgrind or similar tools regularly

---

## Roadmap 🗺️

- [ ] Complete Stack implementations
- [ ] Queue data structures
- [ ] Linked List operations
- [ ] Tree structures and balancing
- [ ] Graph algorithms (DFS, BFS, Dijkstra)
- [ ] Advanced sorting algorithms
- [ ] String matching algorithms
- [ ] Dynamic programming solutions
- [ ] Bit manipulation techniques
- [ ] Number theory algorithms
- [ ] Performance benchmarking suite
- [ ] Interactive visualization tools

---

## License 📄

Free to use for educational purposes. Attribution appreciated.

---

## Quick Start Examples

### Running Tower of Hanoi
```bash
cd Stack
gcc -Wall -o hanoi TowerOfHanoi.c
./hanoi
```

### Creating Your Own Program
```bash
# Create a new C file
cat > myprogram.c << 'EOF'
#include <stdio.h>

int main() {
    printf("Learning DSA with C!\n");
    return 0;
}
EOF

# Compile and run
gcc -Wall -o myprogram myprogram.c
./myprogram
```

---

**Last Updated:** January 2026  
**Version:** 1.0  
**Status:** Active Development

For questions, suggestions, or contributions, please review the implementations and feel free to experiment with the code!

Happy Learning! 🚀
