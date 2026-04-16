# P-code Listing: `FUN_0054f5d0`

> **Function:** `FUN_0054f5d0` | **Entry:** `0x54f5d0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `0x54f3b0` | — | [method.md](../FUN_0054f3b0_0x54f3b0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x54f5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x54f5d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x54f5d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 4 | `0x54f5d8` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x54f5d8` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x863c40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x54f5de` | **CBRANCH** | `` | `(ram, 0x54f5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x54f5e0` | **CALL** | `` | `(ram, 0x54f3b0, 8)` | Direct function call |
| 8 | `0x54f5e0` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x54f5e5` | **INT_ADD** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x54f5eb` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x54f5eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x54f5eb` | **MULTIEQUAL** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (ram, 0xb74238, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x54f5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 14 | `0x54f5f0` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x54f5f0` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xb74240, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x54f5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x54f5f7` | **CBRANCH** | `` | `(ram, 0x54f602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x54f5fa` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x4, 4)` | Direct function call |
| 19 | `0x54f5fa` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x54f5fa` | **INDIRECT** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x54f5fa` | **COPY** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x54f605` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x54f605` | **COPY** | `(ram, 0xb74238, 4)` | `(ram, 0xb74238, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |