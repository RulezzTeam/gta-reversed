# P-code Listing: `FUN_005d3390`

> **Function:** `FUN_005d3390` | **Entry:** `0x5d3390` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d9f0` | `0x470a20` | — | [method.md](../thunk_FUN_0156d9f0_0x470a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3391` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d3393` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4), (register, 0x18, 4)` | Integer addition |
| 2 | `0x5d3393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5d3393` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5d3393` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xa44800, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d3393` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| 6 | `0x5d3393` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d3399` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5d339c` | **CBRANCH** | `` | `(ram, 0x5d33b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5d339e` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4), (register, 0x18, 4)` | Integer addition |
| 10 | `0x5d339e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5d339e` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xa44804, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d339e` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| 13 | `0x5d339e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5d33a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5d33a7` | **CBRANCH** | `` | `(ram, 0x5d33b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d33ab` | **CALL** | `` | `(ram, 0x470a20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 17 | `0x5d33b3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5d33b6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x50, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x5d33b9` | **CBRANCH** | `` | `(ram, 0x5d3393, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5d33bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |