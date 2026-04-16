# P-code Listing: `thunk_FUN_0156d8d0`

> **Function:** `thunk_FUN_0156d8d0` | **Entry:** `0x448550` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00447e40` | `0x447e40` | — | [method.md](../FUN_00447e40_0x447e40/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d8d6` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 1 | `0x156d8d6` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x156d8dc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x156d8dc` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156d8e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x156d8e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x156d8e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000044, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156d8e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x156d8e5` | **CBRANCH** | `` | `(ram, 0x156d910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156d8ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x447e40, 8)` | Direct function call |
| | | | | | |
| 10 | `0x156d8ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x156d8f1` | **CBRANCH** | `` | `(ram, 0x156d910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156d8f3` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x42d, 4)` | Integer addition |
| 13 | `0x156d8f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x156d8f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156d8f9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x156d8fd` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x42d, 4)` | Integer addition |
| 17 | `0x156d8fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 18 | `0x156d8fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156d903` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x156d90b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 21 | `0x156d910` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156d913` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x156d913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x156d914` | **CBRANCH** | `` | `(ram, 0x156d8e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156d91a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156d91f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x156d91f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x156d91f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156d91f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x156d923` | **CBRANCH** | `` | `(ram, 0x156d933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x156d925` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x156d926` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x156d92c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000054, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 34 | `0x156d92c` | **CBRANCH** | `` | `(ram, 0x156d91f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x156d92c` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x156d92e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x156d92e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 38 | `0x156d92e` | **INT_RIGHT** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x156d930` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x156d933` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x156d935` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |