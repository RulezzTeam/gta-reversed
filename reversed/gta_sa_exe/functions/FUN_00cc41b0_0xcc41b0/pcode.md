# P-code Listing: `FUN_00cc41b0`

> **Function:** `FUN_00cc41b0` | **Entry:** `0xcc41b0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc41b6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc41c0` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 2 | `0xcc41c3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0xcc41c6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 4 | `0xcc41d0` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x6eb, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 5 | `0xcc41d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0xcc41d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcc41d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0xcc41d9` | **CBRANCH** | `` | `(ram, 0xcc422a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0xcc41e4` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000003d, 4), (const, 0x6eb, 4)` | Signed integer remainder / modulo |
| 10 | `0xcc41e4` | **CAST** | `(unique, 0x1000003d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xcc41e6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0xcc41e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0xcc41e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000041, 4)` | Load value from memory address |
| 14 | `0xcc41e6` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0xcc41e6` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xcc41ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0xcc41f0` | **CBRANCH** | `` | `(ram, 0xcc4207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcc41fb` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000045, 4), (const, 0x6eb, 4)` | Signed integer remainder / modulo |
| 19 | `0xcc41fb` | **CAST** | `(unique, 0x10000045, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcc41fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 21 | `0xcc41fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0xcc41fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| 23 | `0xcc41fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0xcc41fd` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0xcc41fd` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0xcc4205` | **CBRANCH** | `` | `(ram, 0xcc4216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0xcc4210` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000004d, 4), (const, 0x6eb, 4)` | Signed integer remainder / modulo |
| 28 | `0xcc4210` | **CAST** | `(unique, 0x1000004d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0xcc4219` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0xcc4222` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0xcc4228` | **BRANCH** | `` | `(ram, 0xcc41d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0xcc422d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0xcc422d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0xcc4230` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0xcc4230` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_REM** | Unsigned integer remainder / modulo |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SREM** | Signed integer remainder / modulo |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |