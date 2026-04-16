# P-code Listing: `FUN_00559a50`

> **Function:** `FUN_00559a50` | **Entry:** `0x559a50` | **Total ops:** 32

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559a5e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb79480, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x559a69` | **CBRANCH** | `` | `(ram, 0x559a6f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x559a6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x559a6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x559a6e` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x559a73` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb79480, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x559a7e` | **CBRANCH** | `` | `(ram, 0x559a87, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x559a80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x559a86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x559a86` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x559a8b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb79480, 4), (const, 0x43200000, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x559a96` | **CBRANCH** | `` | `(ram, 0x559a9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x559a98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x559a9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x559a9e` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x559aa3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb79480, 4), (const, 0x43a50000, 4)` | Floating-point less-than |
| | | | | | |
| 16 | `0x559aae` | **CBRANCH** | `` | `(ram, 0x559ab7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x559ab0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x559ab6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x559ab6` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x559abb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb79480, 4), (const, 0x44070000, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x559ac6` | **CBRANCH** | `` | `(ram, 0x559acf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x559ac8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x559ace` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x559ace` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x559ad3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44480000, 4), (ram, 0xb79480, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 26 | `0x559ade` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x559ae3` | **CBRANCH** | `` | `(ram, 0x559aea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x559ae5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x559aea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x559aeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x559aeb` | **COPY** | `(ram, 0xb79480, 4)` | `(ram, 0xb79480, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |