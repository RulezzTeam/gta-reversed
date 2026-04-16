# P-code Listing: `FUN_00507e30`

> **Function:** `FUN_00507e30` | **Entry:** `0x507e30` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e8350` | `0x4e8350` | — | [method.md](../FUN_004e8350_0x4e8350/method.md) | No |
| `thunk_FUN_00405ff5` | `0x4e83f0` | — | [method.md](../thunk_FUN_00405ff5_0x4e83f0/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004eb9a0` | `0x4eb9a0` | — | [method.md](../FUN_004eb9a0_0x4eb9a0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |
| `FUN_004dc0e0` | `0x4dc0e0` | — | [method.md](../FUN_004dc0e0_0x4dc0e0/method.md) | No |
| `FUN_004d6cf0` | `0x4d6cf0` | — | [method.md](../FUN_004d6cf0_0x4d6cf0/method.md) | No |
| `FUN_00507220` | `0x507220` | — | [method.md](../FUN_00507220_0x507220/method.md) | No |
| `FUN_004dbeb0` | `0x4dbeb0` | — | [method.md](../FUN_004dbeb0_0x4dbeb0/method.md) | No |
| `FUN_004dbe80` | `0x4dbe80` | — | [method.md](../FUN_004dbe80_0x4dbe80/method.md) | No |
| `FUN_004dbfb0` | `0x4dbfb0` | — | [method.md](../FUN_004dbfb0_0x4dbfb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507e38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507e3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x507e3f` | **CBRANCH** | `` | `(ram, 0x507ebe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x507e46` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e83f0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x507e4d` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 5 | `0x507e4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 6 | `0x507e4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x507e50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 8 | `0x507e5b` | **CALL** | `` | `(ram, 0x4e9820, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x507e6f` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 10 | `0x507e79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 11 | `0x507e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x507e80` | **CBRANCH** | `` | `(ram, 0x507f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x507e8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 14 | `0x507e96` | **CALL** | `` | `(ram, 0x4eb9a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x507ea0` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 16 | `0x507eaa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 17 | `0x507eaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x507eb1` | **CBRANCH** | `` | `(ram, 0x507e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x507eb9` | **CALL** | `` | `(ram, 0x4dc0e0, 8)` | Direct function call |
| 20 | `0x507eb9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 21 | `0x507ec3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| | | | | | |
| 22 | `0x507ec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x507eca` | **CBRANCH** | `` | `(ram, 0x507ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x507ed0` | **CALL** | `` | `(ram, 0x507220, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 25 | `0x507edb` | **CALL** | `` | `(ram, 0x4dc0e0, 8)` | Direct function call |
| 26 | `0x507edb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 27 | `0x507ee5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 28 | `0x507eea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x507eec` | **CBRANCH** | `` | `(ram, 0x507ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x507ef3` | **CALL** | `` | `(ram, 0x4dbe80, 8)` | Direct function call |
| | | | | | |
| 31 | `0x507efd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 32 | `0x507f02` | **INT_NOTEQUAL** | `(unique, 0x100000e2, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x507f04` | **CBRANCH** | `` | `(ram, 0x507f33, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 34 | `0x507f04` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x507f0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 36 | `0x507f16` | **CALL** | `` | `(ram, 0x4dbfb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 37 | `0x507f20` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 38 | `0x507f2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 39 | `0x507f39` | **CALL** | `` | `(ram, 0x4dc0e0, 8)` | Direct function call |
| 40 | `0x507f39` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |