_Part 2 of 2_ | [Previous part](pcode.md)

---

| 771 | `0x608239` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x608239` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x608239` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x608239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x608239` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x608239` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x608239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x608239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x608239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x608241` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x608241` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x608241` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x608241` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x608241` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 785 | `0x608246` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x608250` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 787 | `0x608250` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 788 | `0x608250` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |
| 789 | `0x608250` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 790 | `0x608250` | **COPY** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4)` | Direct copy/assignment of a value |
| 791 | `0x608250` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 792 | `0x608250` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 793 | `0x608250` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |
| 794 | `0x608250` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 795 | `0x608250` | **COPY** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4)` | Direct copy/assignment of a value |
| 796 | `0x608250` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 797 | `0x608250` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |