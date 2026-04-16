# P-code Listing: `FUN_00410c00`

> **Function:** `FUN_00410c00` | **Entry:** `0x410c00` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf50` | `0x4104e0` | — | [method.md](../thunk_FUN_0156cf50_0x4104e0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410c11` | **CALL** | `` | `(ram, 0x4104e0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x410c11` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x410c1e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x410c23` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x410c28` | **BRANCH** | `` | `(ram, 0x410c30, 1)` | Unconditional jump to target address |
| 5 | `0x410c28` | **COPY** | `(unique, 0x100000f6, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x410c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x410c30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x410c30` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x410c30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x410c30` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x410c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x410c33` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 13 | `0x410c33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x410c33` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x410c33` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x410c37` | **CBRANCH** | `` | `(ram, 0x410cc0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 17 | `0x410c37` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x410c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x410c3f` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 20 | `0x410c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x410c3f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x410c41` | **CBRANCH** | `` | `(ram, 0x410cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x410c41` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x410c43` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x29, 4)` | Integer addition |
| 25 | `0x410c43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x410c43` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 27 | `0x410c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x410c46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x410c48` | **CBRANCH** | `` | `(ram, 0x410cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x410c48` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x410c4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x410c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x410c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x410c4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x410c55` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (const, 0xc2dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x410c5d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x410c64` | **CBRANCH** | `` | `(ram, 0x410cb5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x410c66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x410c66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x410c69` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (const, 0x42dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x410c75` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000053, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 42 | `0x410c78` | **CBRANCH** | `` | `(ram, 0x410cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x410c7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x410c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x410c7d` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (const, 0xc2dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x410c89` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x410c8c` | **CBRANCH** | `` | `(ram, 0x410cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x410c8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x410c8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x410c91` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (const, 0x42dc0000, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x410c97` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000008f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x410ca0` | **CBRANCH** | `` | `(ram, 0x410cb7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x410ca2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x410cab` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 55 | `0x410cab` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x410cb3` | **BRANCH** | `` | `(ram, 0x410cb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x410cb7` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x29, 4)` | Integer addition |
| 58 | `0x410cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x410cb7` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x410cb7` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x410cb7` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 62 | `0x410cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x410cbb` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x410cc0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 65 | `0x410cc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x410cc0` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x410cc3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x410cca` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2bd4, 4)` | Signed integer less-than (<) |
| 69 | `0x410cca` | **CBRANCH** | `` | `(ram, 0x410c30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x410cd7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x410cd7` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |