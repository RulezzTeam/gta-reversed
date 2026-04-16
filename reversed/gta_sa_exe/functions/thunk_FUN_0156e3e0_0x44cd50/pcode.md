# P-code Listing: `thunk_FUN_0156e3e0`

> **Function:** `thunk_FUN_0156e3e0` | **Entry:** `0x44cd50` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e3e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1 | `0x156e3e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x156e3e7` | **CBRANCH** | `` | `(ram, 0x156e3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156e3f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x156e3fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x156e404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x156e406` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (const, 0x39, 4)` | Integer addition |
| 7 | `0x156e406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 8 | `0x156e406` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x156e406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x156e409` | **CBRANCH** | `` | `(ram, 0x156e41d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156e40e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x156e412` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x10000041, 4), (stack, 0x8,...` | Direct function call |
| 13 | `0x156e412` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156e41a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x156e41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x156e41d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x156e41d` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156e421` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |