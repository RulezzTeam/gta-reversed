# P-code Listing: `FUN_007f1170`

> **Function:** `FUN_007f1170` | **Entry:** `0x7f1170` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007f1930` | `0x7f1920` | — | [method.md](../thunk_FUN_007f1930_0x7f1920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1175` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7f117a` | **CALL** | `` | `(ram, 0x7f1920, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x7f117a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7f117f` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 4 | `0x7f117f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f117f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f118a` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 7 | `0x7f118a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7f118a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7f118d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 10 | `0x7f118d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7f118f` | **CBRANCH** | `` | `(ram, 0x7f11e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f1197` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 13 | `0x7f1197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7f1197` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f119d` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x7f119d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x7f119d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f119d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f11a6` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 20 | `0x7f11a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7f11a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f11ac` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 23 | `0x7f11b2` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x7f11b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 25 | `0x7f11b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f11b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f11bb` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 28 | `0x7f11bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7f11bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f11c1` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 31 | `0x7f11c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7f11c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7f11c7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x7f11ca` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7f11ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 36 | `0x7f11ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f11ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7f11cd` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 39 | `0x7f11cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7f11cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f11d9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7f11dc` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 43 | `0x7f11dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 44 | `0x7f11dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f11dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f11e2` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 47 | `0x7f11e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x7f11e2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7f11e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f11e8` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 51 | `0x7f11ea` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 52 | `0x7f11ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 53 | `0x7f11ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f11ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f11ed` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 56 | `0x7f11ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7f11ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7f11f0` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 59 | `0x7f11f2` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 60 | `0x7f11f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 61 | `0x7f11f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f11f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7f11f5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7f11f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x7f11f8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |