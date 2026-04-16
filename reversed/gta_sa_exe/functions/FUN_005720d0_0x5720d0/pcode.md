# P-code Listing: `FUN_005720d0`

> **Function:** `FUN_005720d0` | **Entry:** `0x5720d0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5720d2` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba1dff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5720e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x5720e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x5720e2` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xe5, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x5720e5` | **INT_OR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x5, 1)` | Bitwise OR |
| | | | | | |
| 5 | `0x5720e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x5720ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5720ea` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5720ea` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf, 1)` | Bitwise OR |
| 9 | `0x5720ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x5720ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5720ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 12 | `0x5720f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x5720f5` | **PTRADD** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff1, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 14 | `0x5720f5` | **PTRADD** | `(unique, 0x10000014, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff2, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 15 | `0x5720f5` | **PTRADD** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff3, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 16 | `0x5720f5` | **PTRADD** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 17 | `0x5720f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x5720f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5720f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 20 | `0x5720f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000020, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x5720f7` | **PTRADD** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff5, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 22 | `0x5720f7` | **PTRADD** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff6, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 23 | `0x5720f7` | **PTRADD** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff7, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 24 | `0x5720f7` | **PTRADD** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 25 | `0x5720f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x5720f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5720f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 28 | `0x5720fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000030, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5720fa` | **PTRADD** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffff9, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 30 | `0x5720fa` | **PTRADD** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0xfffffffffffffffa, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 31 | `0x5720fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 32 | `0x5720fe` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x5720fe` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1f, 1)` | Bitwise AND |
| 34 | `0x5720fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x572101` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x572109` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000038, 4), (const, 0xba373b, 4)` | Signed integer less-than (<) |
| 37 | `0x572109` | **CBRANCH** | `` | `(ram, 0x5720e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x572109` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x57210e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |