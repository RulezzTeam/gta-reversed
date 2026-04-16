# P-code Listing: `FUN_005fb8c0`

> **Function:** `FUN_005fb8c0` | **Entry:** `0x5fb8c0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `0x5f80d0` | — | [method.md](../FUN_005f80d0_0x5f80d0/method.md) | No |
| `FUN_005f7350` | `0x5f7350` | — | [method.md](../FUN_005f7350_0x5f7350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb8c4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fb8c6` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc09928, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5fb8c6` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fb8cb` | **BRANCH** | `` | `(ram, 0x5fb8d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5fb8d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5fb8d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5fb8d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5fb8d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5fb8d0` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5fb8d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5fb8d8` | **CBRANCH** | `` | `(ram, 0x5fb90c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5fb8da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5fb8da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x5fb8da` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5fb8e1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5fb8e3` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5fb8e3` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5fb8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 18 | `0x5fb8e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5fb8e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5fb8e6` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(unique, 0x10000054, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5fb8ea` | **CBRANCH** | `` | `(ram, 0x5fb8f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5fb8ef` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5fb8f4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5fb8fb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 25 | `0x5fb8fb` | **CBRANCH** | `` | `(ram, 0x5fb8e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5fb900` | **CALL** | `` | `(ram, 0x5f7350, 8)` | Direct function call |
| | | | | | |
| 27 | `0x5fb905` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5fb905` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xb2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5fb905` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5fb90c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 31 | `0x5fb90c` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5fb90c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (register, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5fb916` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5fb91c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5fb923` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000060, 4), (const, 0xc0afc8, 4)` | Signed integer less-than (<) |
| 36 | `0x5fb923` | **CBRANCH** | `` | `(ram, 0x5fb8d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5fb923` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5fb929` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |