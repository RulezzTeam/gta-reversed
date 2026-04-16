_Part 2 of 2_ | [Previous part](pcode.md)

---

| 736 | `0x797510` | **CBRANCH** | `` | `(ram, 0x797525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x797512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe...` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x797515` | **CBRANCH** | `` | `(ram, 0x797525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x797517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100003c5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x797519` | **CBRANCH** | `` | `(ram, 0x797525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x79751b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 742 | `0x79751d` | **CBRANCH** | `` | `(ram, 0x797525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x79751f` | **LOAD** | `(unique, 0x10000495, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 744 | `0x79751f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x797523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 746 | `0x797523` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 747 | `0x797523` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x797523` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x797523` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x797523` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x797523` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x797523` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x797523` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 754 | `0x797529` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x797529` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x79752c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 757 | `0x79752c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 758 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x79752f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x797532` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781f55, 8), (stack, 0xc, 4)` | Direct function call |
| 766 | `0x797532` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x797532` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x797532` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x797532` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x797532` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x797532` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x797532` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x797537` | **BRANCH** | `` | `(ram, 0x7974b8, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |