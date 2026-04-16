_Part 2 of 2_ | [Previous part](pcode.md)

---

| 665 | `0x68a880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x68a883` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc28a0000, 4)` | Floating-point less-than |
| | | | | | |
| 667 | `0x68a88e` | **CBRANCH** | `` | `(ram, 0x68a8be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x68a890` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x68a892` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 670 | `0x68a895` | **CBRANCH** | `` | `(ram, 0x68a89a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x68a897` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009b5, 4), (const, 0x4, 4)` | Integer addition |
| 672 | `0x68a897` | **CAST** | `(unique, 0x100009b5, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x68a89a` | **INT_ADD** | `(unique, 0x100009b9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 674 | `0x68a89a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc28a000...` | Store value to memory address |
| 675 | `0x68a89a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x68a89a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x68a89a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x68a8a1` | **INT_ADD** | `(unique, 0x100009c1, 4)` | `(unique, 0x100009bd, 4), (const, 0x4c, 4)` | Integer addition |
| 679 | `0x68a8a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x68a8a1` | **CAST** | `(unique, 0x100009bd, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 681 | `0x68a8a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x68a8ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 683 | `0x68a8b1` | **CBRANCH** | `` | `(ram, 0x68a8bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x68a8b5` | **COPY** | `(unique, 0x100004cf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x68a8bb` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(unique, 0x100009c5, 4), (const, 0x4c, 4)` | Integer addition |
| 686 | `0x68a8bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 687 | `0x68a8bb` | **MULTIEQUAL** | `(unique, 0x100004cb, 4)` | `(unique, 0xa900, 4), (unique, 0x100004cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x68a8bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x68a8bb` | **CAST** | `(unique, 0x100009c5, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 690 | `0x68a8bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x68a8be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 692 | `0x68a8c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 693 | `0x68a8c3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 694 | `0x68a8c3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 695 | `0x68a8c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 696 | `0x68a8c3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 697 | `0x68a8c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 698 | `0x68a8c3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 699 | `0x68a8c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |