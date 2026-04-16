# P-code Listing: `FUN_0056e580`

> **Function:** `FUN_0056e580` | **Entry:** `0x56e580` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0043dc10` | `0x43dc10` | — | [method.md](../FUN_0043dc10_0x43dc10/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_004464c0` | `0x4464c0` | — | [method.md](../FUN_004464c0_0x4464c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e580` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 1 | `0x56e580` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x56e580` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56e586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x56e588` | **CBRANCH** | `` | `(ram, 0x56e5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56e58a` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x56e58a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x56e58a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x56e591` | **CALL** | `` | `(ram, 0x43dc10, 8)` | Direct function call |
| | | | | | |
| 9 | `0x56e5a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000004a, 4)` | Direct function call |
| 10 | `0x56e5a0` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x865020, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x56e5ad` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4), (const, 0xfa0, 4)...` | Direct function call |
| | | | | | |
| 12 | `0x56e5bc` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x87, 4), (const, 0x3f800000, 4)` | Direct function call |
| | | | | | |
| 13 | `0x56e5c3` | **CALL** | `` | `(ram, 0x4464c0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x56e5cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |