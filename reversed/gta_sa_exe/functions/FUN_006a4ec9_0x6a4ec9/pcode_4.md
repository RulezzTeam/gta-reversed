_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| | | | | | |
| 2131 | `0x6a600d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2132 | `0x6a600d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |