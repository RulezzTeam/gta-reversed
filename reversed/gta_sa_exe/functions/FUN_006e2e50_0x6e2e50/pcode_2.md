_Part 2 of 2_ | [Previous part](pcode.md)

---

| 811 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003e4, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003e8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6e3241` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003ec, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x6e3245` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100003ac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 815 | `0x6e3252` | **COPY** | `(ram, 0x8d34ec, 4)` | `(unique, 0x100003b0, 4)` | Direct copy/assignment of a value |
| 816 | `0x6e3252` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003b4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x6e3257` | **COPY** | `(ram, 0xc1cd70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x6e325c` | **COPY** | `(ram, 0xc1cd68, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x6e3262` | **COPY** | `(ram, 0xc1cd64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x6e3267` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003d0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 821 | `0x6e326f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 822 | `0x6e326f` | **COPY** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4)` | Direct copy/assignment of a value |
| 823 | `0x6e326f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 824 | `0x6e326f` | **COPY** | `(ram, 0xc1cd64, 4)` | `(ram, 0xc1cd64, 4)` | Direct copy/assignment of a value |
| 825 | `0x6e326f` | **COPY** | `(ram, 0xc1cd68, 2)` | `(ram, 0xc1cd68, 2)` | Direct copy/assignment of a value |
| 826 | `0x6e326f` | **COPY** | `(ram, 0xc1cd70, 4)` | `(ram, 0xc1cd70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |