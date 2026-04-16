# P-code Listing: `FUN_005caf00`

> **Function:** `FUN_005caf00` | **Entry:** `0x5caf00` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5caf00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5caf03` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5caf03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x66, 4)` | Store value to memory address |
| 3 | `0x5caf03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5caf0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5caf0f` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x5caf0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5caf0f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x5caf0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5caf12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x5caf12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5caf18` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x5caf18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5caf18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5caf20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5caf22` | **CBRANCH** | `` | `(ram, 0x5caf35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5caf24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5caf26` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x5caf26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3d, 4)` | Store value to memory address |
| 19 | `0x5caf26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5caf2d` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x5caf2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5caf30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x5caf30` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 24 | `0x5caf35` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0xda, 4)` | Integer addition |
| 25 | `0x5caf35` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 26 | `0x5caf35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5caf3b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5caf42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5caf42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5caf42` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5caf42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5caf45` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x5caf48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5caf48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x5caf4b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5caf4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x5caf4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5caf4d` | **CBRANCH** | `` | `(ram, 0x5caf42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5caf4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x5caf4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x65, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5caf55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5caf55` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5caf5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5caf5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5caf5e` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0x10a, 4)` | Integer addition |
| 46 | `0x5caf5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5caf5e` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 48 | `0x5caf5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5caf64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x5caf64` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5caf64` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5caf6a` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x103, 4)` | Integer addition |
| 53 | `0x5caf6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5caf6a` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 55 | `0x5caf6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5caf70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x5caf70` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5caf70` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5caf76` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x109, 4)` | Integer addition |
| 60 | `0x5caf76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x5caf76` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 62 | `0x5caf76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5caf7c` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x101, 4)` | Integer addition |
| 64 | `0x5caf7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x5caf7c` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 66 | `0x5caf7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5caf83` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (const, 0x102, 4)` | Integer addition |
| 68 | `0x5caf83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x5caf83` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 70 | `0x5caf83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5caf8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (const, 0x1, 2)` | Store value to memory address |
| 72 | `0x5caf8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5caf8a` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5caf93` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0x106, 4)` | Integer addition |
| 75 | `0x5caf93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 76 | `0x5caf93` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 77 | `0x5caf93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5caf9c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x5caf9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x5caf9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5cafa0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x5cafa0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 83 | `0x5cafa0` | **INT_RIGHT** | `(unique, 0x10000044, 4)` | `(unique, 0x100000a4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x5cafa0` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5cafa3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |