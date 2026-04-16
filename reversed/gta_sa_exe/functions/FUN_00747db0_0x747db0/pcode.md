# P-code Listing: `FUN_00747db0`

> **Function:** `FUN_00747db0` | **Entry:** `0x747db0` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `0x7f9d50` | — | [method.md](../FUN_007f9d50_0x7f9d50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747dc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x747dc3` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x747dd0` | **CBRANCH** | `` | `(ram, 0x747ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x747dd0` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0xc92140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x747dde` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000003d, 4), (ram, 0xc9213c, 4)` | Floating-point inequality comparison |
| | | | | | |
| 5 | `0x747dee` | **CBRANCH** | `` | `(ram, 0x747ea8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x747dee` | **COPY** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x747dfe` | **CALL** | `(unique, 0x10000123, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 8 | `0x747dfe` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x747dfe` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x747dfe` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(unique, 0x10000113, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x747dfe` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(unique, 0x1000011f, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x747dfe` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 13 | `0x747dfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x747e05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x747e07` | **CBRANCH** | `` | `(ram, 0x747ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x747e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x747e1a` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000003d, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x747e1e` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x747e28` | **CBRANCH** | `` | `(ram, 0x747e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x747e2a` | **COPY** | `(ram, 0xc920c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x747e31` | **CALL** | `(unique, 0x10000127, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 22 | `0x747e31` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x747e31` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x747e31` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x747e31` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x747e31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x747e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x747e40` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 29 | `0x747e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x747e40` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x747e40` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x747e40` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x747e40` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x747e40` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x747e40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x747e43` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x747e43` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x747e43` | **MULTIEQUAL** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (ram, 0xc92134, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x747e43` | **MULTIEQUAL** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (ram, 0xc9213c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x747e43` | **MULTIEQUAL** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (ram, 0xc92140, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x747e43` | **COPY** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x747e45` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x747e45` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x747e45` | **MULTIEQUAL** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (ram, 0xc92134, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x747e45` | **MULTIEQUAL** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (ram, 0xc9213c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x747e45` | **MULTIEQUAL** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (ram, 0xc92140, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x747e4c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000005d, 4)` | P-code operation |
| | | | | | |
| 48 | `0x747e50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x747e57` | **INT2FLOAT** | `(unique, 0x1000008d, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 50 | `0x747e5b` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x1000008d, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x747e61` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000089, 4)` | P-code operation |
| | | | | | |
| 52 | `0x747e64` | **CALL** | `` | `(ram, 0x8220f0, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| 53 | `0x747e64` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x747e64` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x747e64` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x747e64` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x747e72` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x747e72` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x747e72` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x747e72` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x747e72` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x747e77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 63 | `0x747e77` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x747e77` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x747e77` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x747e77` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x747e77` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0xc8dec8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x747e77` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x747e7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 70 | `0x747e7f` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x747e7f` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x747e7f` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x747e7f` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x747e7f` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xc8dcc8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x747e7f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x747e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 77 | `0x747e87` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x747e87` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x747e87` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x747e87` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x747e87` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xc8dac8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x747e87` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ef, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x747e97` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 84 | `0x747e97` | **CBRANCH** | `` | `(ram, 0x747e45, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 85 | `0x747e97` | **COPY** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x747e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x747ea5` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 88 | `0x747ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x747ea5` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 90 | `0x747ea5` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x747ea5` | **INDIRECT** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x747ea5` | **INDIRECT** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x747ea5` | **INDIRECT** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x747ea5` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xc8dac8, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x747ea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x747ea8` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1), (ram, 0xc920c8, 1...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x747ea8` | **MULTIEQUAL** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4), (ram, 0xc92134, 4), (ram, 0xc92134, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x747ea8` | **MULTIEQUAL** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4), (ram, 0xc9213c, 4), (ram, 0xc9213c, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x747ea8` | **MULTIEQUAL** | `(ram, 0xc92140, 4)` | `(unique, 0x1000011b, 4), (unique, 0x1000011f, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x747eae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 101 | `0x747eae` | **COPY** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1)` | Direct copy/assignment of a value |
| 102 | `0x747eae` | **COPY** | `(ram, 0xc92134, 4)` | `(ram, 0xc92134, 4)` | Direct copy/assignment of a value |
| 103 | `0x747eae` | **COPY** | `(ram, 0xc9213c, 4)` | `(ram, 0xc9213c, 4)` | Direct copy/assignment of a value |
| 104 | `0x747eae` | **COPY** | `(ram, 0xc92140, 4)` | `(ram, 0xc92140, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |