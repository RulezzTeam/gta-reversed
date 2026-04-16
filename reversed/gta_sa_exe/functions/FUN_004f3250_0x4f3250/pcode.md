# P-code Listing: `FUN_004f3250`

> **Function:** `FUN_004f3250` | **Entry:** `0x4f3250` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3253` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x4f3253` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f3257` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4f325a` | **CBRANCH** | `` | `(ram, 0x4f32ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f3261` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (ram, 0xba67f8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x4f3263` | **CBRANCH** | `` | `(ram, 0x4f32ad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f3267` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xba67f8, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 8 | `0x4f3267` | **CBRANCH** | `` | `(ram, 0x4f3283, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4f3269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67f8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4f326b` | **CBRANCH** | `` | `(ram, 0x4f32ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f3275` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xba67f4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4f3278` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000025, 4)` | Unsigned integer remainder / modulo |
| 13 | `0x4f3278` | **INT_ZEXT** | `(unique, 0x10000025, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x4f327b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f327d` | **COPY** | `(ram, 0xba67f4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4f3282` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4f3282` | **COPY** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4)` | Direct copy/assignment of a value |
| 18 | `0x4f3282` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4f3283` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4f3283` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4f3283` | **MULTIEQUAL** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4), (ram, 0xba67f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4f3283` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4f3286` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x4f328a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 25 | `0x4f328a` | **INDIRECT** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f328a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4f3291` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 28 | `0x4f3291` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4f3291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f329c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 31 | `0x4f329c` | **CBRANCH** | `` | `(ram, 0x4f32a6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f329e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xba67f4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4f32a4` | **CBRANCH** | `` | `(ram, 0x4f3283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4f32a6` | **COPY** | `(ram, 0xba67f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4f32ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x4f32ac` | **COPY** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4)` | Direct copy/assignment of a value |
| 37 | `0x4f32ac` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 38 | `0x4f32ac` | **COPY** | `(ram, 0xba67f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4f32ac` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 40 | `0x4f32ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x4f32ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f32b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x4f32b1` | **COPY** | `(ram, 0xba67f4, 4)` | `(ram, 0xba67f4, 4)` | Direct copy/assignment of a value |
| 44 | `0x4f32b1` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |