# P-code Listing: `FUN_0071acd0`

> **Function:** `FUN_0071acd0` | **Entry:** `0x71acd0` | **Total ops:** 11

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
| 0 | `0x71acd5` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xc71bd8, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x71acd8` | **CBRANCH** | `` | `(ram, 0x71aceb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71acde` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc71bd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x71acde` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000001, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x71acde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000005, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x71acde` | **PTRSUB** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4), (const, 0xc71b58, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x71acde` | **CAST** | `(unique, 0x10000005, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x71ace5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc71bd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x71aceb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x71aceb` | **COPY** | `(ram, 0xc71bd8, 4)` | `(ram, 0xc71bd8, 4)` | Direct copy/assignment of a value |
| 10 | `0x71aceb` | **MULTIEQUAL** | `(ram, 0xc71bd8, 4)` | `(ram, 0xc71bd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |