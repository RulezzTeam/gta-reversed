_Part 2 of 2_ | [Previous part](pcode.md)

---

| 671 | `0x7876f2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point equality comparison |
| 672 | `0x7876f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 673 | `0x7876f2` | **CAST** | `(unique, 0x100005df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x7876fa` | **CBRANCH** | `` | `(ram, 0x787704, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x7876ff` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 676 | `0x7876ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 677 | `0x7876ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x787702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 679 | `0x787704` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x100005e7, 4), (const, 0x1, 4)` | Integer addition |
| 680 | `0x787704` | **CAST** | `(unique, 0x100005e7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 681 | `0x787704` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x787707` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 683 | `0x78770b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 684 | `0x78770e` | **CBRANCH** | `` | `(ram, 0x7876a9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x787713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 686 | `0x787715` | **CBRANCH** | `` | `(ram, 0x787722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x787717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4), (const, 0x240...` | Store value to memory address |
| | | | | | |
| 688 | `0x78771d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 689 | `0x78771d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x787720` | **BRANCH** | `` | `(ram, 0x78772f, 1)` | Unconditional jump to target address |
| | | | | | |
| 691 | `0x787722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4), (const, 0x100...` | Store value to memory address |
| | | | | | |
| 692 | `0x787728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 693 | `0x787728` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x78772f` | **COPY** | `(unique, 0x1000030f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x787736` | **MULTIEQUAL** | `(unique, 0x1000030c, 1)` | `(unique, 0x10000310, 1), (unique, 0x10000310, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x787738` | **BOOL_NEGATE** | `(unique, 0x1000030e, 1)` | `(unique, 0x1000030c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 697 | `0x78773f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 698 | `0x78773f` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000030e, 1)` | Direct copy/assignment of a value |
| 699 | `0x78773f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 700 | `0x78773f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 701 | `0x78773f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x787742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 703 | `0x787742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 704 | `0x787742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 705 | `0x787742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 706 | `0x787742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |