# P-code Listing: `FUN_00601390`

> **Function:** `FUN_00601390` | **Entry:** `0x601390` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_0061e190` | `0x61e190` | — | [method.md](../FUN_0061e190_0x61e190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60139b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6013a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6013a2` | **CBRANCH** | `` | `(ram, 0x601419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6013a8` | **CALL** | `(unique, 0x10000092, 4)` | `(ram, 0x681810, 8), (const, 0x1, 4)` | Direct function call |
| 4 | `0x6013a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6013ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x6013af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x6013b8` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x6013b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6013b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 10 | `0x6013b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6013bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x6013bd` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 13 | `0x6013bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6013bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6013c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6013c5` | **CBRANCH** | `` | `(ram, 0x6013d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6013c7` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x6013c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x6013c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6013ce` | **BRANCH** | `` | `(ram, 0x6013d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x6013d2` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0x6013db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x6013e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6013e2` | **CBRANCH** | `` | `(ram, 0x601419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6013e8` | **CALL** | `(unique, 0x100000a2, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x6013e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6013ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x6013f1` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x6013f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6013f1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x6013f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6013f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x6013f9` | **CBRANCH** | `` | `(ram, 0x601419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6013ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0x601404` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x601406` | **CBRANCH** | `` | `(ram, 0x601419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x601408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x60140d` | **CALL** | `` | `(ram, 0x600f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 39 | `0x60140d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x601414` | **CALL** | `` | `(ram, 0x61e190, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| | | | | | |
| 41 | `0x60141b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |