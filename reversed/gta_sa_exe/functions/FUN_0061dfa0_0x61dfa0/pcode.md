# P-code Listing: `FUN_0061dfa0`

> **Function:** `FUN_0061dfa0` | **Entry:** `0x61dfa0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006182b0` | `0x6182b0` | — | [method.md](../FUN_006182b0_0x6182b0/method.md) | No |
| `FUN_006182f0` | `0x6182f0` | — | [method.md](../FUN_006182f0_0x6182f0/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61dfa8` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 1 | `0x61dfa8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61dfa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61dfab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x61dfad` | **CBRANCH** | `` | `(ram, 0x61dff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61dfb7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6182b0, 8), (const, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x61dfbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x61dfbe` | **CBRANCH** | `` | `(ram, 0x61dfd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x61dfcd` | **CALL** | `` | `(ram, 0x6182f0, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 9 | `0x61dfda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6182b0, 8), (const, 0x1, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x61dfdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x61dfe1` | **CBRANCH** | `` | `(ram, 0x61dff5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x61dff0` | **CALL** | `` | `(ram, 0x6182f0, 8), (const, 0x1, 4), (stack, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 13 | `0x61dff5` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 14 | `0x61dff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x61dff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x61dff9` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 17 | `0x61dff9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x61dff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x61dffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x61dffe` | **CBRANCH** | `` | `(ram, 0x61e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x61e006` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x61e00b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x61e00d` | **CBRANCH** | `` | `(ram, 0x61e01f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x61e01a` | **CALL** | `` | `(ram, 0x618280, 8), (stack, 0x4, 4), (const, 0xfa, 4)` | Direct function call |
| | | | | | |
| 25 | `0x61e01f` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 26 | `0x61e01f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x61e01f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61e023` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 29 | `0x61e023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x61e023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61e029` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x61e02d` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 33 | `0x61e02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x61e02d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x61e034` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |