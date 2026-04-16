# P-code Listing: `FUN_00721ee0`

> **Function:** `FUN_00721ee0` | **Entry:** `0x721ee0` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721eec` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x721eee` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x52, 4)` | Integer addition |
| 2 | `0x721eee` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x721eee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x721ef2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x721ef5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x721efd` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x721f00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x721f00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x721f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x721f00` | **MULTIEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000021, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x721f00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x721f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x721f09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x721f0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x721f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x721f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x721f0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x721f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x721f11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x721f14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x721f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x721f17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x721f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x721f1c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x721f21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x721f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x721f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x721f26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x721f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x721f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x721f29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x721f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x721f2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x721f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x721f2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x721f32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x721f34` | **CBRANCH** | `` | `(ram, 0x721f3a, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x721f36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x721f38` | **CBRANCH** | `` | `(ram, 0x721f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x721f3a` | **COPY** | `(unique, 0x10000022, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x721f3c` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000020, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x721f40` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x721f41` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x721f41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x721f48` | **CBRANCH** | `` | `(ram, 0x721f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x721f48` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x721f53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x721f53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x721f53` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x721f58` | **CBRANCH** | `` | `(ram, 0x721f60, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| 51 | `0x721f58` | **BOOL_NEGATE** | `(unique, 0x10000025, 1)` | `(unique, 0x10000021, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 52 | `0x721f5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 53 | `0x721f63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |