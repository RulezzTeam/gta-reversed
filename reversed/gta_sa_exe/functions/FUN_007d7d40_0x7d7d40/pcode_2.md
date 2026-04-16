_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 623 | `0x7d8431` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 624 | `0x7d8433` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x7d8434` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001d6, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x7d8435` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001c9, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 627 | `0x7d843a` | **COPY** | `(unique, 0x10000297, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 628 | `0x7d843a` | **COPY** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x7d843c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000205, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 630 | `0x7d8441` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x100003d7, 4), (const, 0xa, 4)` | Integer addition |
| 631 | `0x7d8441` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x7d8441` | **CAST** | `(unique, 0x100003d7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 633 | `0x7d8441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x7d8444` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003df, 4)` | Load value from memory address |
| 635 | `0x7d8444` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7d8444` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7d8447` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Integer addition |
| | | | | | |
| 638 | `0x7d8449` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 639 | `0x7d844c` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (const, 0xa, 4)` | Integer addition |
| 640 | `0x7d844c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 641 | `0x7d844c` | **CAST** | `(unique, 0x100003e3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 642 | `0x7d844c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x7d8451` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003eb, 4), (const, 0x9, 4)` | Integer addition |
| 644 | `0x7d8451` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x7d8451` | **CAST** | `(unique, 0x100003eb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 646 | `0x7d8451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7d8454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4), (register, 0x...` | Store value to memory address |
| 648 | `0x7d8454` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 649 | `0x7d8454` | **CAST** | `(unique, 0x100003f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7d8457` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer multiplication |
| | | | | | |
| 651 | `0x7d8459` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f7, 4), (const, 0xb, 4)` | Integer addition |
| 652 | `0x7d8459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 653 | `0x7d8459` | **CAST** | `(unique, 0x100003f7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 654 | `0x7d8459` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7d845c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 656 | `0x7d8461` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 657 | `0x7d8466` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 658 | `0x7d846a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 659 | `0x7d846d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 660 | `0x7d846d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x7d8470` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x7d8479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 663 | `0x7d847b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x7d8481` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |