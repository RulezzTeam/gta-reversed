# P-code Listing: `setSBCS`

> **Function:** `setSBCS` | **Entry:** `0x11633e3` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11633e8` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11633e9` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x11633e9` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11633ee` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x11633ee` | **CBRANCH** | `` | `(ram, 0x11633f0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x11633ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x11633ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x11633ee` | **BRANCH** | `` | `(ram, 0x11633ee, 1)` | Unconditional jump to target address |
| 8 | `0x11633ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x11633ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x11633ee` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x11633ee` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11633f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000025, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x11633f0` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x11633f3` | **COPY** | `(ram, 0x1424424, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11633f8` | **COPY** | `(ram, 0x1424300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11633fd` | **COPY** | `(ram, 0x14242fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1163407` | **COPY** | `(ram, 0x1424430, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1163408` | **COPY** | `(ram, 0x1424434, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1163409` | **COPY** | `(ram, 0x1424438, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x116340b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x116340b` | **COPY** | `(ram, 0x14242fc, 4)` | `(ram, 0x14242fc, 4)` | Direct copy/assignment of a value |
| 22 | `0x116340b` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 23 | `0x116340b` | **COPY** | `(ram, 0x1424424, 4)` | `(ram, 0x1424424, 4)` | Direct copy/assignment of a value |
| 24 | `0x116340b` | **COPY** | `(ram, 0x1424430, 4)` | `(ram, 0x1424430, 4)` | Direct copy/assignment of a value |
| 25 | `0x116340b` | **COPY** | `(ram, 0x1424434, 4)` | `(ram, 0x1424434, 4)` | Direct copy/assignment of a value |
| 26 | `0x116340b` | **COPY** | `(ram, 0x1424438, 4)` | `(ram, 0x1424438, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |