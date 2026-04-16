# P-code Listing: `FUN_006269e0`

> **Function:** `FUN_006269e0` | **Entry:** `0x6269e0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b2190` | `0x4b2190` | — | [method.md](../FUN_004b2190_0x4b2190/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b2210` | `0x4b2210` | — | [method.md](../FUN_004b2210_0x4b2210/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0040a0f8` | `0x625e70` | — | [method.md](../thunk_FUN_0040a0f8_0x625e70/method.md) | No |
| `FUN_0065e9a0` | `0x65e9a0` | — | [method.md](../FUN_0065e9a0_0x65e9a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6269e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6269e2` | **CBRANCH** | `` | `(ram, 0x626a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6269e4` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x14, 4), (const, 0x584, 4)` | Integer addition |
| 3 | `0x6269e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6269e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6269ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6269ec` | **CBRANCH** | `` | `(ram, 0x626a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6269ee` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4), (const, 0x2f, 4)` | Integer addition |
| 8 | `0x6269ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6269ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6269f1` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 11 | `0x6269f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6269f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 13 | `0x6269f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6269f4` | **CBRANCH** | `` | `(ram, 0x626a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6269fb` | **CALL** | `` | `(ram, 0x4b2190, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x6269fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6269fb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6269fb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x626a08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x626a10` | **COPY** | `(stack, 0x28, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x626a18` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 22 | `0x626a18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x626a18` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x626a18` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x626a21` | **COPY** | `(stack, 0x28, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x626a29` | **CALL** | `` | `(ram, 0x4b2210, 8)` | Direct function call |
| 27 | `0x626a29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x626a29` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x626a29` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x626a2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 31 | `0x626a2e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x626a2e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x626a2e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x626a34` | **CBRANCH** | `` | `(ram, 0x626a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x626a36` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x626a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x626a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x626a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x626a40` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x626a40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x626a40` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x626a40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x626a40` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x626a40` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x626a40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x626a43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x626a45` | **CBRANCH** | `` | `(ram, 0x626a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x626a4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x625e70, 8)` | Direct function call |
| 49 | `0x626a4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x626a4b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x626a4b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x626a52` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x626a52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x626a52` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x626a52` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x626a52` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x626a52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x626a55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x626a57` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x626a5b` | **CALL** | `` | `(ram, 0x65e9a0, 8)` | Direct function call |
| 61 | `0x626a5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x626a5b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x626a5b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x626a63` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x626a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x626a63` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x626a63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 69 | `0x626a66` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x626a6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 73 | `0x626a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 74 | `0x626a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |