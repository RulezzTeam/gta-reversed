# P-code Listing: `FUN_00624ed0`

> **Function:** `FUN_00624ed0` | **Entry:** `0x624ed0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0061eb10` | `0x61eb10` | — | [method.md](../FUN_0061eb10_0x61eb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624ed7` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x624ed7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x624ed7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x624ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x624ede` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x624ee1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x624ee1` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 7 | `0x624ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x624ee1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x624eec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| | | | | | |
| 10 | `0x624ef3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x624ef8` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x624ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x624ef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x624efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x624f00` | **CBRANCH** | `` | `(ram, 0x624f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x624f02` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 17 | `0x624f02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x624f02` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x624f02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x624f02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x624f06` | **CBRANCH** | `` | `(ram, 0x624f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x624f0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61eb10, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x624f12` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 24 | `0x624f12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x624f12` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 26 | `0x624f12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x624f12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x624f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x624f16` | **CBRANCH** | `` | `(ram, 0x624f22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x624f1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61eb10, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 31 | `0x624f22` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 32 | `0x624f22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x624f22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x624f22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x624f26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x624f28` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x624f2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |