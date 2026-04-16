_Part 2 of 2_ | [Previous part](pcode.md)

---

| 656 | `0x785ed5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 657 | `0x785ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x785ed9` | **CBRANCH** | `` | `(ram, 0x785efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x785edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x785edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x785ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x785ee1` | **CBRANCH** | `` | `(ram, 0x785ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x785ee9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855f9, 8)` | Direct function call |
| | | | | | |
| 664 | `0x785eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 665 | `0x785ef0` | **CBRANCH** | `` | `(ram, 0x785efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x785ef2` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 667 | `0x785ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x785ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x785ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 670 | `0x785ef7` | **COPY** | `(unique, 0x10000111, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x785efe` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 672 | `0x785efe` | **MULTIEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000112, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x785eff` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 674 | `0x785eff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x785eff` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 676 | `0x785eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x785f02` | **CBRANCH** | `` | `(ram, 0x785eb6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x785f04` | **MULTIEQUAL** | `(unique, 0x1000010e, 1)` | `(unique, 0x10000113, 1), (unique, 0x10000110, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x785f06` | **BOOL_NEGATE** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000010e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 680 | `0x785f0b` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000010f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x785f10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_XOR** | Bitwise exclusive OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |