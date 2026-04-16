# P-code Listing: `FUN_005da640`

> **Function:** `FUN_005da640` | **Entry:** `0x5da640` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9ff0` | `0x7f9ff0` | — | [method.md](../FUN_007f9ff0_0x7f9ff0/method.md) | No |
| `FUN_007f9fb0` | `0x7f9fb0` | — | [method.md](../FUN_007f9fb0_0x7f9fb0/method.md) | No |
| `FUN_007fa320` | `0x7fa320` | — | [method.md](../FUN_007fa320_0x7fa320/method.md) | No |
| `FUN_007fa360` | `0x7fa360` | — | [method.md](../FUN_007fa360_0x7fa360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da643` | **CALL** | `` | `(ram, 0x7f9ff0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5da64c` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x5da64c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5da64c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5da650` | **CALL** | `` | `(ram, 0x7f9fb0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x5da659` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x5da659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5da659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5da65c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x5da65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5da65c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5da662` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5da664` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x5da664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5da664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5da668` | **CBRANCH** | `` | `(ram, 0x5da683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5da66a` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 17 | `0x5da66a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5da66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5da66d` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x5da66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5da66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5da671` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x5da671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5da671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5da679` | **CALL** | `` | `(ram, 0x7fa320, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 26 | `0x5da682` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x5da683` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5da683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5da683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5da688` | **CALL** | `` | `(ram, 0x7fa360, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 31 | `0x5da691` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |