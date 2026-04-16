# P-code Listing: `FUN_00694640`

> **Function:** `FUN_00694640` | **Entry:** `0x694640` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_00694390` | `0x694390` | — | [method.md](../FUN_00694390_0x694390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694643` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x694643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x694643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x694646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x69464d` | **CBRANCH** | `` | `(ram, 0x694677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x69464f` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x69464f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x69464f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x69465f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 9 | `0x69466f` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x69466f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x69466f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x694672` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000040, 4), (register, 0...` | Direct function call |
| 13 | `0x694672` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x692550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x69467a` | **CALL** | `` | `(ram, 0x694390, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x694681` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |