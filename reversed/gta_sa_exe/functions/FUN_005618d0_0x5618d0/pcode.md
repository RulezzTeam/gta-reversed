# P-code Listing: `FUN_005618d0`

> **Function:** `FUN_005618d0` | **Entry:** `0x5618d0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561902` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x561902` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x561902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x561902` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x561907` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| | | | | | |
| 12 | `0x56190d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x561914` | **FLOAT2FLOAT** | `(ram, 0xb7cb58, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x56191a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 15 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x56191a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x56191a` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x561924` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x12c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 25 | `0x561924` | **CBRANCH** | `` | `(ram, 0x56192b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x561926` | **COPY** | `(register, 0x0, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x56192b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x561937` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb58, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x56193d` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 30 | `0x56193f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x56194a` | **CBRANCH** | `` | `(ram, 0x561971, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x561951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x561953` | **CBRANCH** | `` | `(ram, 0x561971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56195a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x56195c` | **CBRANCH** | `` | `(ram, 0x561971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x561963` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c714, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x561965` | **CBRANCH** | `` | `(ram, 0x561971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x561967` | **COPY** | `(ram, 0xb7cb58, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x561971` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x56197d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0xb7cb58, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 41 | `0x561983` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x56198e` | **CBRANCH** | `` | `(ram, 0x561998, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x56198e` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x561998` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 45 | `0x561998` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x56199e` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5619a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 48 | `0x5619a2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000040, 4), (const, 0x3727c5ac, 4)` | Floating-point equality comparison |
| | | | | | |
| 49 | `0x5619aa` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x5619ad` | **CBRANCH** | `` | `(ram, 0x5619bb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5619af` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5619ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x5619ba` | **COPY** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4)` | Direct copy/assignment of a value |
| 54 | `0x5619ba` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 55 | `0x5619ba` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 56 | `0x5619ba` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 57 | `0x5619ba` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 58 | `0x5619ba` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 59 | `0x5619ba` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 60 | `0x5619ba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 61 | `0x5619ba` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5619bf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5619c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x5619c5` | **COPY** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4)` | Direct copy/assignment of a value |
| 65 | `0x5619c5` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 66 | `0x5619c5` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 67 | `0x5619c5` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 68 | `0x5619c5` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 69 | `0x5619c5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 70 | `0x5619c5` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 71 | `0x5619c5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 72 | `0x5619c5` | **COPY** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |