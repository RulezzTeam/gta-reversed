_Part 2 of 2_ | [Previous part](pcode.md)

---

| 771 | `0x42bc26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x42bc2e` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (const, 0x42d, 4)` | Integer addition |
| 773 | `0x42bc2e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 774 | `0x42bc2e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 775 | `0x42bc2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 776 | `0x42bc2e` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x42bc2e` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x42bc2e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x42bc2e` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x42bc2e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x42bc2e` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x42bc2e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x42bc2e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x42bc2e` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x42bc2e` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4), (ram, 0x156068c...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x42bc2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x42bc2e` | **CAST** | `(unique, 0x10000493, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 788 | `0x42bc2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x42bc35` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x42bc35` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x42bc35` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x42bc35` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x42bc35` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x42bc35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 795 | `0x42bc3a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x42bc3e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x42bc49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 798 | `0x42bc49` | **COPY** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4)` | Direct copy/assignment of a value |
| 799 | `0x42bc49` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 800 | `0x42bc49` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 801 | `0x42bc49` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 802 | `0x42bc49` | **COPY** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4)` | Direct copy/assignment of a value |
| 803 | `0x42bc49` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |