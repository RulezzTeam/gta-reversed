_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 790 | `0x5214a9` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 791 | `0x5214a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x5214a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x5214ac` | **FLOAT_MULT** | `(unique, 0x100003c9, 4)` | `(unique, 0xa900, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| | | | | | |
| 794 | `0x5214b2` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 795 | `0x5214b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x5214b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x5214b5` | **FLOAT_MULT** | `(unique, 0x100003f1, 4)` | `(unique, 0xa900, 4), (const, 0x3fb9999a, 4)` | Floating-point multiplication |
| | | | | | |
| 798 | `0x5214bf` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 799 | `0x5214bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 800 | `0x5214bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x5214c5` | **FLOAT_SUB** | `(unique, 0x100003b9, 4)` | `(unique, 0xa900, 4), (unique, 0x100003a5, 4)` | Floating-point subtraction |
| | | | | | |
| 802 | `0x5214c7` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 803 | `0x5214c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 804 | `0x5214c7` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5214c7` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5214c7` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5214c7` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5214c7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5214c7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5214c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5214c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x5214cd` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 813 | `0x5214cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 814 | `0x5214cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x5214d3` | **FLOAT_SUB** | `(unique, 0x100003e1, 4)` | `(unique, 0xa900, 4), (unique, 0x100003c9, 4)` | Floating-point subtraction |
| | | | | | |
| 816 | `0x5214d5` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 817 | `0x5214d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 818 | `0x5214d5` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5214d5` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5214d5` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5214d5` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5214d5` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5214d5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5214d5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5214d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x5214df` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 827 | `0x5214df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 828 | `0x5214df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x5214e5` | **FLOAT_SUB** | `(unique, 0x100003fd, 4)` | `(unique, 0xa900, 4), (unique, 0x100003f1, 4)` | Floating-point subtraction |
| | | | | | |
| 830 | `0x5214e9` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 831 | `0x5214e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 832 | `0x5214e9` | **INDIRECT** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5214e9` | **INDIRECT** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5214e9` | **INDIRECT** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5214e9` | **INDIRECT** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5214e9` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5214e9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5214e9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5214e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4), (ram, 0x8cc494, 4), (ram, 0x8cc494, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4), (ram, 0x8cc498, 4), (ram, 0x8cc498, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4), (ram, 0x8cc49c, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4), (ram, 0x8cce50, 4), (ram, 0x8cce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5214ef` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 847 | `0x5214f2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x5214f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 849 | `0x5214f8` | **COPY** | `(ram, 0x8cc494, 4)` | `(ram, 0x8cc494, 4)` | Direct copy/assignment of a value |
| 850 | `0x5214f8` | **COPY** | `(ram, 0x8cc498, 4)` | `(ram, 0x8cc498, 4)` | Direct copy/assignment of a value |
| 851 | `0x5214f8` | **COPY** | `(ram, 0x8cc49c, 4)` | `(ram, 0x8cc49c, 4)` | Direct copy/assignment of a value |
| 852 | `0x5214f8` | **COPY** | `(ram, 0x8cce50, 4)` | `(ram, 0x8cce50, 4)` | Direct copy/assignment of a value |
| 853 | `0x5214f8` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 854 | `0x5214f8` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 855 | `0x5214f8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |