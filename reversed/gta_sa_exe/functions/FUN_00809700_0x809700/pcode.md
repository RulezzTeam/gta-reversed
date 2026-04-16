# P-code Listing: `FUN_00809700`

> **Function:** `FUN_00809700` | **Entry:** `0x809700` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00809700` | `0x809700` | — | [method.md](../FUN_00809700_0x809700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809705` | **INT_NOTEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x809707` | **CBRANCH** | `` | `(ram, 0x809778, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 2 | `0x809707` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x809712` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x809712` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x809712` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x809712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x809715` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x809717` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x809717` | **INT_AND** | `(unique, 0x1000001f, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x80971a` | **CBRANCH** | `` | `(ram, 0x809733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x80971c` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000064, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x80971c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x80971c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x80971f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 15 | `0x809722` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 16 | `0x809725` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 17 | `0x80972b` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 18 | `0x809733` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000064, 4), (const, 0x90, 4)` | Integer addition |
| 19 | `0x809733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x809733` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x809739` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000064, 4), (const, 0x90, 4)` | Integer addition |
| 22 | `0x809739` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x80973f` | **INT_NOTEQUAL** | `(unique, 0x10000056, 1)` | `(unique, 0x10000052, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x809741` | **CBRANCH** | `` | `(ram, 0x809753, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 25 | `0x809741` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x809743` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x809747` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x809747` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x809747` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x809747` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x80974a` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| 32 | `0x80974a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x809753` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x10000064, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x809753` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x809753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x809757` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf3, 1)` | Bitwise AND |
| | | | | | |
| 37 | `0x809759` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000064, 4), (const, 0x3, 4)` | Integer addition |
| 38 | `0x809759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 39 | `0x809759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x80975c` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000064, 4), (const, 0x98, 4)` | Integer addition |
| 41 | `0x80975c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x80975c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x809763` | **CALL** | `` | `(ram, 0x809700, 8), (unique, 0x17200, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 44 | `0x809768` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000064, 4), (const, 0x9c, 4)` | Integer addition |
| 45 | `0x809768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x809768` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x809779` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |