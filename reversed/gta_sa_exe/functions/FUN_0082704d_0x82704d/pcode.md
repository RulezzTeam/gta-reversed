# P-code Listing: `FUN_0082704d`

> **Function:** `FUN_0082704d` | **Entry:** `0x82704d` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82704d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 1 | `0x827052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x827052` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x827059` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000023, 4)` | Signed integer less-than (<) |
| 4 | `0x827059` | **CBRANCH** | `` | `(ram, 0x827067, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x827059` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82705b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 7 | `0x827060` | **PTRSUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x827065` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x827065` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000027, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x827065` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 11 | `0x827065` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 12 | `0x827065` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x827067` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |