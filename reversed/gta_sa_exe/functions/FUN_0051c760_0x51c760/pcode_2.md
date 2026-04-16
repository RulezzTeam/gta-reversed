_Part 2 of 2_ | [Previous part](pcode.md)

---

| 806 | `0x51cc27` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 807 | `0x51cc27` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 808 | `0x51cc27` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 809 | `0x51cc27` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 810 | `0x51cc27` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 811 | `0x51cc27` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 812 | `0x51cc27` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 813 | `0x51cc27` | **COPY** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1)` | Direct copy/assignment of a value |
| 814 | `0x51cc27` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 815 | `0x51cc27` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 816 | `0x51cc27` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 817 | `0x51cc27` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 818 | `0x51cc27` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 819 | `0x51cc27` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 820 | `0x51cc27` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |