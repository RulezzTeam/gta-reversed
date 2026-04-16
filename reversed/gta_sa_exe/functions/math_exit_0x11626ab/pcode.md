# P-code Listing: `__math_exit`

> **Function:** `__math_exit` | **Entry:** `0x11626ab` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `0x11625b7` | — | [method.md](../startOneArgErrorHandling_0x11625b7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11626af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 2), (const, 0x27f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x11626b3` | **CBRANCH** | `` | `(ram, 0x11626d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11626b5` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0x0, 2), (const, 0x20, 2)` | Bitwise AND |
| 3 | `0x11626b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x11626b9` | **CBRANCH** | `` | `(ram, 0x11626d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11626be` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (const, 0x20, 2)` | Bitwise AND |
| 6 | `0x11626be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x11626c2` | **CBRANCH** | `` | `(ram, 0x11626d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11626c9` | **CALL** | `` | `(ram, 0x11625b7, 8)` | Direct function call |
| | | | | | |
| 9 | `0x11626cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x11626d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |