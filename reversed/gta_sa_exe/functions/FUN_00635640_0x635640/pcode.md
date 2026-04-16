# P-code Listing: `FUN_00635640`

> **Function:** `FUN_00635640` | **Entry:** `0x635640` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0062f370` | `0x62f370` | — | [method.md](../FUN_0062f370_0x62f370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635640` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x635640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x635640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x635643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x635645` | **CBRANCH** | `` | `(ram, 0x63564c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x635647` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x635647` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x635649` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x635649` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 9 | `0x635649` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 10 | `0x635649` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x635652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x635654` | **CBRANCH** | `` | `(ram, 0x63566e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x63565a` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 14 | `0x63565a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x63565a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x635660` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x635660` | **INT_AND** | `(unique, 0x1000000a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x635663` | **CBRANCH** | `` | `(ram, 0x63568e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x635669` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f370, 8)` | Direct function call |
| 20 | `0x635669` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 21 | `0x635669` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x635669` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x63566e` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 24 | `0x63566e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x63566e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x635675` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 27 | `0x635675` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x635675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 29 | `0x635675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x635678` | **CBRANCH** | `` | `(ram, 0x635647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x63567a` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 32 | `0x63567a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x63567a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x635680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x635680` | **INT_AND** | `(unique, 0x1000000f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x635683` | **CBRANCH** | `` | `(ram, 0x63568e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x635689` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f370, 8)` | Direct function call |
| 38 | `0x635689` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 39 | `0x635689` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x635689` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x63568e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x635690` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x635690` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |