# P-code Listing: `FUN_005bd360`

> **Function:** `FUN_005bd360` | **Entry:** `0x5bd360` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd364` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5bd366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x48, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5bd368` | **CBRANCH** | `` | `(ram, 0x5bd36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5bd36a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5bd36c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 5 | `0x5bd36d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5bd36f` | **CBRANCH** | `` | `(ram, 0x5bd374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5bd371` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5bd373` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 9 | `0x5bd374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x47, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5bd376` | **CBRANCH** | `` | `(ram, 0x5bd37b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5bd378` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5bd37a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 13 | `0x5bd37b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x42, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5bd37d` | **CBRANCH** | `` | `(ram, 0x5bd382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5bd37f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bd381` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 17 | `0x5bd382` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x5bd385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x484c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5bd38a` | **CBRANCH** | `` | `(ram, 0x5bd38f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5bd38c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5bd38e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 22 | `0x5bd38f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5bd394` | **CBRANCH** | `` | `(ram, 0x5bd399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5bd396` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5bd398` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 26 | `0x5bd399` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x474c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5bd3a1` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x6, 1)` | Integer addition |
| 28 | `0x5bd3a1` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5bd3a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |