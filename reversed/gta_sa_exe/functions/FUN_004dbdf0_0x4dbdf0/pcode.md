# P-code Listing: `FUN_004dbdf0`

> **Function:** `FUN_004dbdf0` | **Entry:** `0x4dbdf0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004db7c0` | `0x4db7c0` | — | [method.md](../FUN_004db7c0_0x4db7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbdfc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x1b, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4dbe01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4dbe03` | **CBRANCH** | `` | `(ram, 0x4dbe44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4dbe09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4dbe0b` | **CBRANCH** | `` | `(ram, 0x4dbe2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4dbe0d` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x4dbe0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4dbe0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4dbe10` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x4dbe13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4dbe16` | **CBRANCH** | `` | `(ram, 0x4dbe2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4dbe18` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 12 | `0x4dbe18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4dbe18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 14 | `0x4dbe18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4dbe22` | **INT_SUB** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 16 | `0x4dbe24` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x83, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x4dbe27` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xbc, 1)` | Integer addition |
| | | | | | |
| 18 | `0x4dbe2e` | **MULTIEQUAL** | `(stack, 0x0, 1)` | `(stack, 0x0, 1), (stack, 0x0, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4dbe3f` | **CALL** | `` | `(ram, 0x4db7c0, 8), (stack, 0x0, 1), (stack, 0x4, 4), (st...` | Direct function call |
| | | | | | |
| 20 | `0x4dbe45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |