_Part 2 of 2_ | [Previous part](pcode.md)

---

| 770 | `0x7127f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 771 | `0x7127f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 772 | `0x7127f0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7127f0` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7127f0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7127f0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7127f0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7127f0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7127f0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7127f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7127f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7127f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7127f0` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7127f0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7127f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x7127f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x7127f3` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x7127f3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x7127fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000044b, 4), (const, 0xc6aa5c, 4)` | Signed integer less-than (<) |
| 800 | `0x7127fc` | **CBRANCH** | `` | `(ram, 0x7126a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 801 | `0x7127fc` | **CAST** | `(unique, 0x1000044b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x712809` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 803 | `0x712809` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 804 | `0x712809` | **COPY** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4)` | Direct copy/assignment of a value |
| 805 | `0x712809` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 806 | `0x712809` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 807 | `0x712809` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 808 | `0x712809` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 809 | `0x712809` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 810 | `0x712809` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 811 | `0x712809` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 812 | `0x712809` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 813 | `0x712809` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |
| 814 | `0x712809` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |