# P-code Listing: `FUN_005591e0`

> **Function:** `FUN_005591e0` | **Entry:** `0x5591e0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5591e6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb79384, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1 | `0x5591f1` | **CBRANCH** | `` | `(ram, 0x5591fa, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5591f3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 3 | `0x5591f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 4 | `0x5591f9` | **COPY** | `(ram, 0xb79380, 4)` | `(ram, 0xb79380, 4)` | Direct copy/assignment of a value |
| 5 | `0x5591f9` | **COPY** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5591fa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb79380, 4)` | P-code operation |
| | | | | | |
| 7 | `0x559200` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0xb79384, 4)` | P-code operation |
| 8 | `0x559200` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 9 | `0x559206` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 10 | `0x559206` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x55920c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| | | | | | |
| 12 | `0x559212` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 13 | `0x559219` | **CBRANCH** | `` | `(ram, 0x559223, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x55921d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| | | | | | |
| 15 | `0x559223` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 16 | `0x559223` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x559223` | **COPY** | `(ram, 0xb79380, 4)` | `(ram, 0xb79380, 4)` | Direct copy/assignment of a value |
| 18 | `0x559223` | **COPY** | `(ram, 0xb79384, 4)` | `(ram, 0xb79384, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |