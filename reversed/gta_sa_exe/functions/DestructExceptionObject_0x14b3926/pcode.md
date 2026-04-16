# P-code Listing: `___DestructExceptionObject`

> **Function:** `___DestructExceptionObject` | **Entry:** `0x14b3926` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:_CallMemberFunction1` | `0x14b09a3` | — | [method.md](../FID_conflict_CallMemberFunction1_0x14b09a3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14b3937` | **CBRANCH** | `` | `(ram, 0x14b3954, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b3939` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x14b3939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x14b3939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b393c` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x14b393c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x14b393c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b393f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x14b3941` | **CBRANCH** | `` | `(ram, 0x14b3954, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14b3948` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x14b3948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x14b3948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b394b` | **CALL** | `` | `(ram, 0x14b09a3, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| | | | | | |
| 14 | `0x14b3959` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |