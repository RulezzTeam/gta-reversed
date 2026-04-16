# P-code Listing: `thunk_FUN_0156bbb0`

> **Function:** `thunk_FUN_0156bbb0` | **Entry:** `0x4638d0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156bbb0` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156bbb2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x156bbb2` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x156bbb5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 4 | `0x156bbb5` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x156bbb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x156bbb5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x156bbb5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156bbb9` | **CBRANCH** | `` | `(ram, 0x156bbc5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156bbbb` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 10 | `0x156bbbc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x156bbc0` | **CBRANCH** | `` | `(ram, 0x156bbb2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156bbc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x156bbc5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x156bbc9` | **CBRANCH** | `` | `(ram, 0x156bbde, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x156bbcb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x156bbce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x156bbce` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x156bbce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156bbd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x156bbd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x156bbd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156bbde` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |