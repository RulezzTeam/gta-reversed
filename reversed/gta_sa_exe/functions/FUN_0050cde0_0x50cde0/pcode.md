# P-code Listing: `FUN_0050cde0`

> **Function:** `FUN_0050cde0` | **Entry:** `0x50cde0` | **Total ops:** 63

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cdeb` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1 | `0x50cdeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50cdeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x50cdee` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x50cdee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x50cdee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x50cdf1` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 7 | `0x50cdf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x50cdf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50cdf6` | **FLOAT_MULT** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x50cdfa` | **FLOAT_MULT** | `(unique, 0x10000027, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x50cdfc` | **FLOAT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000001f, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x50ce00` | **FLOAT_MULT** | `(unique, 0x10000007, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x50ce02` | **FLOAT_ADD** | `(unique, 0x1000000b, 4)` | `(unique, 0x10000007, 4), (unique, 0x1000001b, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x50ce0a` | **FLOAT_MULT** | `(unique, 0x1000000f, 4)` | `(ram, 0x8ccc88, 4), (ram, 0x8ccc88, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x50ce10` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000b, 4), (unique, 0x1000000f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x50ce1d` | **CBRANCH** | `` | `(ram, 0x50ce40, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 17 | `0x50ce1d` | **CAST** | `(unique, 0x1000003e, 1)` | `(unique, 0x52e00, 1)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x50ce1f` | **COPY** | `(ram, 0x8a5b18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x50ce3e` | **BRANCH** | `` | `(ram, 0x50ce5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x50ce42` | **COPY** | `(ram, 0x8a5b18, 4)` | `(const, 0x3c23d70b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x50ce5b` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x4c8, 4)` | Integer addition |
| 22 | `0x50ce5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x50ce5b` | **COPY** | `(ram, 0x8a5b14, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x50ce5b` | **MULTIEQUAL** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (ram, 0x8a5b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x50ce5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50ce61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x50ce63` | **CBRANCH** | `` | `(ram, 0x50ce78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x50ce63` | **COPY** | `(unique, 0x10000031, 1)` | `(unique, 0x52e00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x50ce65` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0xc48, 4)` | Integer addition |
| 30 | `0x50ce65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x50ce65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x50ce6b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc4c, 4)` | Integer addition |
| 33 | `0x50ce6b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x50ce6b` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 35 | `0x50ce6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x50ce6b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x50ce6b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(unique, 0x52e00, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x50ce6b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(unique, 0x10000031, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x50ce6b` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x50ce6b` | **INDIRECT** | `(ram, 0x8ccc88, 4)` | `(ram, 0x8ccc88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50ce6b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x50ce72` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xc48, 4)` | Integer addition |
| 43 | `0x50ce72` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x50ce72` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x50ce72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 46 | `0x50ce72` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x50ce72` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x50ce72` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50ce72` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50ce72` | **INDIRECT** | `(ram, 0x8ccc88, 4)` | `(ram, 0x8ccc88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50ce72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x50ce78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x50ce78` | **COPY** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1)` | Direct copy/assignment of a value |
| 54 | `0x50ce78` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x50ce78` | **COPY** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1)` | Direct copy/assignment of a value |
| 56 | `0x50ce78` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(unique, 0x52e00, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x50ce78` | **COPY** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1)` | Direct copy/assignment of a value |
| 58 | `0x50ce78` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(unique, 0x10000031, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x50ce78` | **COPY** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4)` | Direct copy/assignment of a value |
| 60 | `0x50ce78` | **MULTIEQUAL** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (ram, 0x8a5b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x50ce78` | **COPY** | `(ram, 0x8ccc88, 4)` | `(ram, 0x8ccc88, 4)` | Direct copy/assignment of a value |
| 62 | `0x50ce78` | **MULTIEQUAL** | `(ram, 0x8ccc88, 4)` | `(ram, 0x8ccc88, 4), (ram, 0x8ccc88, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |