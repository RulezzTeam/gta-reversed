_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2701 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (ram, 0xc4030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (ram, 0xc40310, 4)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x70206e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2707 | `0x702071` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2708 | `0x702071` | **COPY** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4)` | Direct copy/assignment of a value |
| 2709 | `0x702071` | **COPY** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4)` | Direct copy/assignment of a value |
| 2710 | `0x702071` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2711 | `0x702071` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2712 | `0x702071` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 2713 | `0x702071` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 2714 | `0x702071` | **COPY** | `(ram, 0xc402bb, 1)` | `(ram, 0xc402bb, 1)` | Direct copy/assignment of a value |
| 2715 | `0x702071` | **COPY** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4)` | Direct copy/assignment of a value |
| 2716 | `0x702071` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 2717 | `0x702071` | **COPY** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4)` | Direct copy/assignment of a value |
| 2718 | `0x702071` | **COPY** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4)` | Direct copy/assignment of a value |
| 2719 | `0x702071` | **COPY** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4)` | Direct copy/assignment of a value |
| 2720 | `0x702071` | **COPY** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4)` | Direct copy/assignment of a value |
| 2721 | `0x702071` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 2722 | `0x702071` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 2723 | `0x702071` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |