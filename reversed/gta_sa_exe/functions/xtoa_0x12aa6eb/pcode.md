# P-code Listing: `xtoa`

> **Function:** `xtoa` | **Entry:** `0x12aa6eb` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulonglong | ulonglong | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa6eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x12aa6f0` | **CBRANCH** | `` | `(ram, 0x12aa6f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x12aa6f0` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12aa6f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2d, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x12aa6f5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x12aa6f6` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 6 | `0x12aa6f6` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12aa6fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12aa6fb` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12aa6fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12aa6fb` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12aa6fd` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x12aa6fd` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x12aa6fd` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer division |
| 14 | `0x12aa6fd` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (unique, 0x6f300, 8)` | Unsigned integer remainder / modulo |
| 15 | `0x12aa6fd` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x12aa704` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 17 | `0x12aa704` | **CBRANCH** | `` | `(ram, 0x12aa70b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x12aa704` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x12aa706` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x57, 1)` | Integer addition |
| | | | | | |
| 20 | `0x12aa709` | **BRANCH** | `` | `(ram, 0x12aa70e, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x12aa70b` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 22 | `0x12aa70e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| 23 | `0x12aa70e` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x12aa710` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x12aa711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x12aa713` | **CBRANCH** | `` | `(ram, 0x12aa6fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x12aa713` | **COPY** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12aa715` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x12aa719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x12aa719` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12aa719` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x12aa71b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x12aa71d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x12aa71f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x12aa720` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 36 | `0x12aa722` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x12aa723` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x12aa725` | **CBRANCH** | `` | `(ram, 0x12aa719, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12aa728` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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