# P-code Listing: `FUN_00610ed0`

> **Function:** `FUN_00610ed0` | **Entry:** `0x610ed0` | **Total ops:** 14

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610ed0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x610edb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x610edd` | **CBRANCH** | `` | `(ram, 0x610ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x610edf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x610ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x610ee8` | **CBRANCH** | `` | `(ram, 0x610ef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x610eea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42a00000, 4)` | P-code operation |
| | | | | | |
| 7 | `0x610ef0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 8 | `0x610ef0` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 9 | `0x610ef0` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x610ef1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x443b8000, 4)` | P-code operation |
| | | | | | |
| 11 | `0x610ef7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 12 | `0x610ef7` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 13 | `0x610ef7` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |