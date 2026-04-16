_Part 2 of 2_ | [Previous part](pcode.md)

---

| 790 | `0x115501e` | **COPY** | `(unique, 0x1000041b, 4)` | `(ram, 0x141c746, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x115502a` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 792 | `0x115502a` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Concatenate two values into a larger one |
| 793 | `0x115502a` | **COPY** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4)` | Direct copy/assignment of a value |
| 794 | `0x115502a` | **COPY** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4)` | Direct copy/assignment of a value |
| 795 | `0x115502a` | **COPY** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4)` | Direct copy/assignment of a value |
| 796 | `0x115502a` | **COPY** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4)` | Direct copy/assignment of a value |
| 797 | `0x115502a` | **COPY** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4)` | Direct copy/assignment of a value |
| 798 | `0x115502a` | **COPY** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4)` | Direct copy/assignment of a value |
| 799 | `0x115502a` | **COPY** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4)` | Direct copy/assignment of a value |
| 800 | `0x115502a` | **COPY** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x11555ec` | **CALL** | `` | `(ram, 0x1166ac4, 8), (ram, 0x141c752, 4)` | Direct function call |
| 802 | `0x11555ec` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x11555ec` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x11555ec` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x11555ec` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x11555ec` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x11555ec` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x11555ec` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x11555ec` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x11555f6` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x14, 4), (const, 0xfffffef4, 4)` | Integer addition |
| 811 | `0x11555f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 812 | `0x11555f6` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x11555f6` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x11555f6` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x11555f6` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x11555f6` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x11555f6` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x11555f6` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x11555f6` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x11555f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x11555fc` | **COPY** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |