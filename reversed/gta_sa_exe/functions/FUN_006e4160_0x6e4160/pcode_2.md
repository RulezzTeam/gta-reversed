_Part 2 of 2_ | [Previous part](pcode.md)

---

| 789 | `0x6e44d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6e44d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6e44d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6e44d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x6e44dc` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 794 | `0x6e44dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x6e44dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x6e44e0` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 797 | `0x6e44e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6e44e0` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6e44e0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6e44e0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6e44e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6e44e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6e44e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6e44e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6e44e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x6e44e8` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 812 | `0x6e44ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x6e44f1` | **BRANCH** | `` | `(ram, 0x6e44f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x6e44f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6e44f5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6e44f5` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6e44f5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6e44f5` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6e44f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6e44f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x6e44fd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x6e4507` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 823 | `0x6e4507` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 824 | `0x6e4507` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 825 | `0x6e4507` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 826 | `0x6e4507` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 827 | `0x6e4507` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 828 | `0x6e4507` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 829 | `0x6e4507` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 830 | `0x6e4507` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 831 | `0x6e4507` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 832 | `0x6e4507` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 833 | `0x6e4507` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |