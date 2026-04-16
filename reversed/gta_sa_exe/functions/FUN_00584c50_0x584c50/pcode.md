# P-code Listing: `FUN_00584c50`

> **Function:** `FUN_00584c50` | **Entry:** `0x584c50` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584c57` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x584c5b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x584c60` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x584c60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x584c60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x584c62` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x584c64` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x584c66` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x584c66` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000094, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x584c66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x584c6a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 11 | `0x584c6f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 12 | `0x584c6f` | **CBRANCH** | `` | `(ram, 0x584cd5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x584c71` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x584c74` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 15 | `0x584c74` | **CBRANCH** | `` | `(ram, 0x584cd5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x584c7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x584c7f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 18 | `0x584c7f` | **CBRANCH** | `` | `(ram, 0x584cd5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x584c81` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x584c84` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 21 | `0x584c84` | **CBRANCH** | `` | `(ram, 0x584cd5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x584c86` | **COPY** | `(unique, 0x10000072, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x584c90` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100000a0, 4), (const, 0xba8478, 4)` | Signed integer less-than (<) |
| 24 | `0x584c90` | **CBRANCH** | `` | `(ram, 0x584c96, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 25 | `0x584c90` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x584c92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x584c94` | **BRANCH** | `` | `(ram, 0x584ca3, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x584c9c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xba84a4, 4), (unique, 0x100000a4, 4)` | Signed integer less-than (<) |
| 29 | `0x584c9c` | **CBRANCH** | `` | `(ram, 0x584ca5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x584c9c` | **COPY** | `(unique, 0x10000090, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 31 | `0x584c9c` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x584c9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x584ca3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x584ca3` | **COPY** | `(unique, 0x10000073, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x584ca3` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x584ca5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 37 | `0x584ca5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x584ca5` | **MULTIEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000073, 1), (unique, 0x10000072, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x584ca7` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x584caf` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x85, 4)` | Signed integer less-than (<) |
| 41 | `0x584caf` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x584cb3` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 43 | `0x584cb3` | **BOOL_NEGATE** | `(unique, 0x10000074, 1)` | `(unique, 0x10000071, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 44 | `0x584cb5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 45 | `0x584cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 46 | `0x584cb7` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x584cb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x584cbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x584cc1` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x584cc3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 51 | `0x584ccb` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 52 | `0x584cd3` | **BRANCH** | `` | `(ram, 0x584d07, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x584cdb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xba8477, 4), (unique, 0x10000098, 4)` | Signed integer less-than (<) |
| 54 | `0x584cdb` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x584cdb` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x584ce3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000009c, 4), (const, 0xba84a5, 4)` | Signed integer less-than (<) |
| 57 | `0x584ce3` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x584ce3` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x584ce5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 60 | `0x584ce7` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x584cef` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x85, 4)` | Signed integer less-than (<) |
| 62 | `0x584cef` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x584cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x584cf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x584cf7` | **CBRANCH** | `` | `(ram, 0x584d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x584cf9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 67 | `0x584cff` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 68 | `0x584d0b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 69 | `0x584d0e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x584d0f` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x584d18` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x90, 4)` | Signed integer less-than (<) |
| 72 | `0x584d18` | **CBRANCH** | `` | `(ram, 0x584c66, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x584d1e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x584d1f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x584d2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xba84a7, 4), (unique, 0x100000a8, 4)` | Signed integer less-than (<) |
| 76 | `0x584d2c` | **CBRANCH** | `` | `(ram, 0x584c60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 77 | `0x584d2c` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x584d37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |