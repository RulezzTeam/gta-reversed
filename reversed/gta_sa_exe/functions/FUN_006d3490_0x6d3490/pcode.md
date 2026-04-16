# P-code Listing: `FUN_006d3490`

> **Function:** `FUN_006d3490` | **Entry:** `0x6d3490` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732370` | `0x732370` | — | [method.md](../FUN_00732370_0x732370/method.md) | No |
| `FUN_00732250` | `0x732250` | — | [method.md](../FUN_00732250_0x732250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3495` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6d3495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6d3498` | **CBRANCH** | `` | `(ram, 0x6d34c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6d349b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732370, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6d34a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x6d34a3` | **INT_AND** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x6d34a6` | **CBRANCH** | `` | `(ram, 0x6d34c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d34a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732250, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x6d34b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6d34b4` | **CBRANCH** | `` | `(ram, 0x6d34c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6d34ba` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x6d34ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 12 | `0x6d34ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d34bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6d34c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x6d34c1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6d34c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |