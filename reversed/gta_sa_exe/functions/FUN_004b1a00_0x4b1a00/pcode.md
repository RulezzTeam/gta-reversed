# P-code Listing: `FUN_004b1a00`

> **Function:** `FUN_004b1a00` | **Entry:** `0x4b1a00` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1a0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4b1a0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x4b1a0f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4b1a11` | **CBRANCH** | `` | `(ram, 0x4b1a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4b1a13` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x4b1a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4b1a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b1a16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4b1a18` | **CBRANCH** | `` | `(ram, 0x4b1a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4b1a18` | **COPY** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4b1a1a` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 11 | `0x4b1a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4b1a1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4b1a20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4b1a20` | **INT_AND** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4b1a23` | **CBRANCH** | `` | `(ram, 0x4b1a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4b1a25` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 17 | `0x4b1a25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4b1a25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4b1a2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4b1a2d` | **CBRANCH** | `` | `(ram, 0x4b1a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b1a30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x4b1a35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4b1a37` | **CBRANCH** | `` | `(ram, 0x4b1a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4b1a39` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 25 | `0x4b1a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4b1a39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4b1a3f` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 28 | `0x4b1a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4b1a3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4b1a45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4b1a47` | **CBRANCH** | `` | `(ram, 0x4b1a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4b1a49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000036, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4b1a4a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x4b1a4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x4b1a50` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x4b1a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4b1a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4b1a53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4b1a55` | **CBRANCH** | `` | `(ram, 0x4b1a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4b1a57` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 41 | `0x4b1a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4b1a57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 43 | `0x4b1a57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4b1a5d` | **CBRANCH** | `` | `(ram, 0x4b1a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4b1a60` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4b1a66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x4b1a6a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4b1a6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |