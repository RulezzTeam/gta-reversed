# P-code Listing: `xtoa`

> **Function:** `xtoa` | **Entry:** `0x1472f6f` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1472f6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1472f74` | **CBRANCH** | `` | `(ram, 0x1472f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1472f74` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1472f76` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2d, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x1472f79` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1472f7a` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 6 | `0x1472f7a` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1472f7f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1472f7f` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1472f7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1472f7f` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1472f81` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x1472f81` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x1472f81` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer division |
| 14 | `0x1472f81` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (unique, 0x6f300, 8)` | Unsigned integer remainder / modulo |
| 15 | `0x1472f81` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x1472f88` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 17 | `0x1472f88` | **CBRANCH** | `` | `(ram, 0x1472f8f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x1472f88` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x1472f8a` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x57, 1)` | Integer addition |
| | | | | | |
| 20 | `0x1472f8d` | **BRANCH** | `` | `(ram, 0x1472f92, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1472f8f` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 22 | `0x1472f92` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| 23 | `0x1472f92` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1472f94` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x1472f95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x1472f97` | **CBRANCH** | `` | `(ram, 0x1472f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x1472f97` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1472f99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x1472f9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x1472f9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1472f9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1472f9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1472fa1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x1472fa3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1472fa4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x1472fa6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1472fa7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x1472fa9` | **CBRANCH** | `` | `(ram, 0x1472f9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1472fac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |