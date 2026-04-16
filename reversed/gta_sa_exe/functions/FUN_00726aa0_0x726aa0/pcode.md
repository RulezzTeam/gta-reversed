# P-code Listing: `FUN_00726aa0`

> **Function:** `FUN_00726aa0` | **Entry:** `0x726aa0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00721ee0` | `0x721ee0` | — | [method.md](../FUN_00721ee0_0x721ee0/method.md) | No |
| `FUN_00723fb0` | `0x723fb0` | — | [method.md](../FUN_00723fb0_0x723fb0/method.md) | No |
| `FUN_007229c0` | `0x7229c0` | — | [method.md](../FUN_007229c0_0x7229c0/method.md) | No |
| `FUN_007227b0` | `0x7227b0` | — | [method.md](../FUN_007227b0_0x7227b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726aa1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7ca08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x726aa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x726aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x726aa6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x726aa9` | **CBRANCH** | `` | `(ram, 0x726ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x726aad` | **CALL** | `` | `(ram, 0x721ee0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x726ab2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x726abb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000031, 4), (const, 0xc7cb58, 4)` | Signed integer less-than (<) |
| 8 | `0x726abb` | **CBRANCH** | `` | `(ram, 0x726aa6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x726abb` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x726abd` | **CALL** | `` | `(ram, 0x723fb0, 8)` | Direct function call |
| | | | | | |
| 11 | `0x726ac2` | **CALL** | `` | `(ram, 0x7229c0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x726ac8` | **CALL** | `` | `(ram, 0x7227b0, 8)` | Direct function call |
| 13 | `0x726ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |