_Part 2 of 2_ | [Previous part](pcode.md)

---

| 692 | `0x451b0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001f2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x451b0c` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(unique, 0x100001f7, 4), (ram, 0x972cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 694 | `0x451b1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 695 | `0x451b21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001ed, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 696 | `0x451b21` | **CBRANCH** | `` | `(ram, 0x451b5b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x451b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 698 | `0x451b30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x451b30` | **MULTIEQUAL** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x451b30` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x972cd0, 4)` | Pointer subtraction or struct field offset access |
| 701 | `0x451b30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000184, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x451b3f` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 703 | `0x451b42` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 704 | `0x451b45` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 705 | `0x451b48` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 706 | `0x451b48` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 707 | `0x451b48` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 708 | `0x451b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 709 | `0x451b48` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x451b4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 711 | `0x451b52` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 712 | `0x451b52` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 713 | `0x451b52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7ffe, 2)` | Store value to memory address |
| 714 | `0x451b52` | **INDIRECT** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x451b52` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x451b59` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100001ed, 4)` | Signed integer less-than (<) |
| 717 | `0x451b59` | **CBRANCH** | `` | `(ram, 0x451b30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x451b5b` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x451b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 720 | `0x451b60` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| 721 | `0x451b60` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| 722 | `0x451b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 723 | `0x451b60` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| 724 | `0x451b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 725 | `0x451b60` | **COPY** | `(ram, 0x972cd0, 4)` | `(unique, 0x100001f7, 4)` | Direct copy/assignment of a value |
| 726 | `0x451b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 727 | `0x451b60` | **COPY** | `(ram, 0x972cd0, 4)` | `(ram, 0x972cd0, 4)` | Direct copy/assignment of a value |
| 728 | `0x451b60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |