_Part 13 of 13_ | [Previous part](pcode_12.md)

---

| 10512 | `0x44c7ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10513 | `0x44c7ce` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 10514 | `0x44c7ce` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 10515 | `0x44c7ce` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 10516 | `0x44c7ce` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 10517 | `0x44c7ce` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 10518 | `0x44c7ce` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 10519 | `0x44c7ce` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 10520 | `0x44c7ce` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 10521 | `0x44c7ce` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 10522 | `0x44c7ce` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 10523 | `0x44c7ce` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 10524 | `0x44c7ce` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 10525 | `0x44c7ce` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 10526 | `0x44c7ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |