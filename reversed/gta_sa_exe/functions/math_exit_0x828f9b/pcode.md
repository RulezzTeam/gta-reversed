# P-code Listing: `__math_exit`

> **Function:** `__math_exit` | **Entry:** `0x828f9b` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `0x828ea7` | — | [method.md](../startOneArgErrorHandling_0x828ea7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828f9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 2), (const, 0x27f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x828fa3` | **CBRANCH** | `` | `(ram, 0x828fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x828fa5` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0x0, 2), (const, 0x20, 2)` | Bitwise AND |
| 3 | `0x828fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x828fa9` | **CBRANCH** | `` | `(ram, 0x828fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x828fae` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a2, 2), (const, 0x20, 2)` | Bitwise AND |
| 6 | `0x828fae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x828fb2` | **CBRANCH** | `` | `(ram, 0x828fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x828fb9` | **CALL** | `` | `(ram, 0x828ea7, 8)` | Direct function call |
| | | | | | |
| 9 | `0x828fbf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x828fc4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |