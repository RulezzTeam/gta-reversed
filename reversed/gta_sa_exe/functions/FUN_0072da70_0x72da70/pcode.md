# P-code Listing: `FUN_0072da70`

> **Function:** `FUN_0072da70` | **Entry:** `0x72da70` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072d850` | `0x72d850` | — | [method.md](../FUN_0072d850_0x72d850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72da70` | **COPY** | `(unique, 0x1000002a, 4)` | `(ram, 0xc87ac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72da7a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x72da7e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87ac4, 4)` | Signed integer less-than (<) |
| 3 | `0x72da7e` | **CBRANCH** | `` | `(ram, 0x72dab8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x72da90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x72da90` | **MULTIEQUAL** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (ram, 0xc87ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x72daa7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72d850, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 7 | `0x72daa7` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x72daac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x72daae` | **CBRANCH** | `` | `(ram, 0x72dabf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x72dab0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x72dab6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000002a, 4)` | Signed integer less-than (<) |
| 12 | `0x72dab6` | **CBRANCH** | `` | `(ram, 0x72da90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x72dab8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x72dab8` | **MULTIEQUAL** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (ram, 0xc87ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x72dabe` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x72dabe` | **COPY** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x72dac5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer multiplication |
| 18 | `0x72dac5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000026, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x72dac5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x72dac5` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc815c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x72dacd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x72dacd` | **COPY** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |