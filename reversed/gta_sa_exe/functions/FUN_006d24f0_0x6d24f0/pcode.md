# P-code Listing: `FUN_006d24f0`

> **Function:** `FUN_006d24f0` | **Entry:** `0x6d24f0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d24f3` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 1 | `0x6d24f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d24f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d24fb` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x6d24fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6d2501` | **CBRANCH** | `` | `(ram, 0x6d253b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d2503` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x6d2505` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x6d2509` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 9 | `0x6d2509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x6d2509` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6d250f` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x4de, 4)` | Integer addition |
| 12 | `0x6d250f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1b58, 2)` | Store value to memory address |
| 13 | `0x6d250f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6d2518` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 15 | `0x6d252b` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x4e0, 4)` | Integer addition |
| 16 | `0x6d252b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x6d252b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6d2531` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x10000047, 4), (const, 0xff...` | Direct function call |
| 19 | `0x6d2531` | **COPY** | `(unique, 0x10000047, 4)` | `(const, 0x87126c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6d253a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x6d253b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x6d253e` | **CBRANCH** | `` | `(ram, 0x6d2560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d2547` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x6d2549` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Bitwise OR |
| | | | | | |
| 25 | `0x6d2552` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 26 | `0x6d2552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x6d2552` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d2558` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x1000004b, 4), (const, 0xff...` | Direct function call |
| 29 | `0x6d2558` | **COPY** | `(unique, 0x1000004b, 4)` | `(const, 0x87126c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6d2561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |