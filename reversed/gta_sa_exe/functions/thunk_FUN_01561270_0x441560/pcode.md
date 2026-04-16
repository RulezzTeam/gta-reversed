# P-code Listing: `thunk_FUN_01561270`

> **Function:** `thunk_FUN_01561270` | **Entry:** `0x441560` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156127b` | **CBRANCH** | `` | `(ram, 0x1561282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156127d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1561280` | **CBRANCH** | `` | `(ram, 0x15612d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1561282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1561285` | **CBRANCH** | `` | `(ram, 0x15612ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156128f` | **INT_NEGATE** | `(register, 0x14, 4)` | `(ram, 0x1560470, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 7 | `0x1561291` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfc97b2e9, 4)` | Bitwise exclusive OR |
| | | | | | |
| 8 | `0x1561298` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 9 | `0x1561298` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x15612a4` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 11 | `0x15612a4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x15612a4` | **INDIRECT** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x15612b5` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f000000, 4), (const, 0x1, 4)` | Direct function call |
| 14 | `0x15612b5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x15612b5` | **INDIRECT** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x15612ba` | **MULTIEQUAL** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (ram, 0x1560470, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x15612bc` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x15612c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 19 | `0x15612c6` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15612c6` | **INDIRECT** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x15612ce` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Integer addition |
| 22 | `0x15612ce` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x15612ce` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 24 | `0x15612ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 25 | `0x15612ce` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15612ce` | **INDIRECT** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x15612ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x15612d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x15612d5` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x15612d5` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x15612d5` | **COPY** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4)` | Direct copy/assignment of a value |
| 32 | `0x15612d5` | **MULTIEQUAL** | `(ram, 0x1560470, 4)` | `(ram, 0x1560470, 4), (ram, 0x1560470, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |