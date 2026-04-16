_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1645 | `0x514851` | **COPY** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4)` | Direct copy/assignment of a value |
| 1646 | `0x514851` | **COPY** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4)` | Direct copy/assignment of a value |
| 1647 | `0x514851` | **COPY** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4)` | Direct copy/assignment of a value |
| 1648 | `0x514851` | **COPY** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4)` | Direct copy/assignment of a value |
| 1649 | `0x514851` | **COPY** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4)` | Direct copy/assignment of a value |
| 1650 | `0x514851` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1651 | `0x514851` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |