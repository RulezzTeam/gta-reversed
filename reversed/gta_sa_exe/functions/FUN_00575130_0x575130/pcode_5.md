_Part 5 of 5_ | [Previous part](pcode_4.md)

---

| 3304 | `0x576307` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x576307` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x576307` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3307 | `0x576307` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x576307` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3309 | `0x576307` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x576307` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3311 | `0x576307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3312 | `0x576312` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3313 | `0x576312` | **COPY** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1)` | Direct copy/assignment of a value |
| 3314 | `0x576312` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 3315 | `0x576312` | **COPY** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2)` | Direct copy/assignment of a value |
| 3316 | `0x576312` | **COPY** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2)` | Direct copy/assignment of a value |
| 3317 | `0x576312` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 3318 | `0x576312` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 3319 | `0x576312` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 3320 | `0x576312` | **COPY** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1)` | Direct copy/assignment of a value |
| 3321 | `0x576312` | **COPY** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4)` | Direct copy/assignment of a value |
| 3322 | `0x576312` | **COPY** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2)` | Direct copy/assignment of a value |
| 3323 | `0x576312` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 3324 | `0x576312` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SDIV** | Signed integer division |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |