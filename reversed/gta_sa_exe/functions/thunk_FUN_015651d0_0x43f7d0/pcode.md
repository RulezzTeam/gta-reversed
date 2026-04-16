# P-code Listing: `thunk_FUN_015651d0`

> **Function:** `thunk_FUN_015651d0` | **Entry:** `0x43f7d0` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15651d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x15651d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x15651d4` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x15651d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x15651d7` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x15651d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x15651da` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x15651dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x15651df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 9 | `0x15651df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x15651e2` | **CBRANCH** | `` | `(ram, 0x15651f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x15651e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x15651e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x15651ed` | **CBRANCH** | `` | `(ram, 0x1565232, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x15651ef` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x15651f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x15651f1` | **MULTIEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (unique, 0x10000024, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x15651f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x15651f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x15651f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x15651f7` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x15651f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x15651f7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 23 | `0x15651f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x15651f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x15651fb` | **CBRANCH** | `` | `(ram, 0x15651d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1565202` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x1565202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x1565202` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1565205` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 30 | `0x1565205` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1565207` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x156520a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x156520c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x156520c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x156520f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x156520f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1565212` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x1565212` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x1565212` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1565215` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x1565215` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1565217` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x1565219` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 44 | `0x156521b` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x156521d` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 46 | `0x1565220` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 47 | `0x1565222` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x1565224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x1565224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x1565227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x1565229` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x156522e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 53 | `0x1565231` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x1565233` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1565236` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |