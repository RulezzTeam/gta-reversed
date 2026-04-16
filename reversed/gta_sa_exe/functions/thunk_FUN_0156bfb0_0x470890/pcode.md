# P-code Listing: `thunk_FUN_0156bfb0`

> **Function:** `thunk_FUN_0156bfb0` | **Entry:** `0x470890` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156a2a0` | `0x464c20` | — | [method.md](../thunk_FUN_0156a2a0_0x464c20/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156bfb7` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156bfbb` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 2 | `0x156bfbb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156bfbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x156bfc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156bfc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x156bfc5` | **CBRANCH** | `` | `(ram, 0x156bff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156bfc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464c20, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x156bfd0` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x156bfd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x156bfd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156bfd3` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0xc7, 4)` | Integer addition |
| 12 | `0x156bfd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x156bfd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156bfda` | **LOAD** | `(unique, 0x10000033, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x156bfda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x156bfda` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x156bfdd` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 18 | `0x156bfdf` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 19 | `0x156bfe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000043, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x156bfe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x156bfe6` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156bfe9` | **CALL** | `` | `(ram, 0x409c90, 8), (register, 0x14, 4)` | Direct function call |
| | | | | | |
| 23 | `0x156bff4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x156bff7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |