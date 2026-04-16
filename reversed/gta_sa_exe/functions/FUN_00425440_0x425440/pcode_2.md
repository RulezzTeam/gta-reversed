_Part 2 of 2_ | [Previous part](pcode.md)

---

| 641 | `0x425aef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x425aef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x425aef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x425aef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x425af4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x425af4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x425af4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x425af4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x425af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x425af4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x425af8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x425aff` | **CALL** | `` | `(ram, 0x4ae270, 8)` | Direct function call |
| 653 | `0x425aff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x425aff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x425aff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x425aff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x425aff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x425aff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x425aff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x425b13` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100005e6, 4)` | Direct copy/assignment of a value |
| 661 | `0x425b13` | **COPY** | `(ram, 0xb7cd74, 1)` | `(unique, 0x100005ea, 1)` | Direct copy/assignment of a value |
| 662 | `0x425b13` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005eb, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x425b1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x425b28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 665 | `0x425b28` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 666 | `0x425b28` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 667 | `0x425b28` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 668 | `0x425b28` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |