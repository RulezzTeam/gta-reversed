# P-code Listing: `FUN_006825b0`

> **Function:** `FUN_006825b0` | **Entry:** `0x6825b0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040142c` | `0x65e7f0` | — | [method.md](../thunk_FUN_0040142c_0x65e7f0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6825b3` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x6e, 4)` | Integer addition |
| 1 | `0x6825b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6825b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6825b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6825b8` | **CBRANCH** | `` | `(ram, 0x682600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6825ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x65e7f0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x6825bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6825c1` | **CBRANCH** | `` | `(ram, 0x68261f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6825c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| | | | | | |
| 9 | `0x6825c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6825ce` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x6825d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6825d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6825d1` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6825da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x6825dd` | **CBRANCH** | `` | `(ram, 0x6825f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6825df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 17 | `0x6825e7` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| | | | | | |
| 18 | `0x6825f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x6825f2` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x6825fa` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x6e, 4)` | Integer addition |
| 21 | `0x6825fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x6825fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6825ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x682600` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x65e7f0, 8)` | Direct function call |
| | | | | | |
| 25 | `0x682605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x682607` | **CBRANCH** | `` | `(ram, 0x68261f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x682609` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| | | | | | |
| 28 | `0x68260d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 29 | `0x682613` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x682618` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0x6e, 4)` | Integer addition |
| 31 | `0x682618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x682618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x682620` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |