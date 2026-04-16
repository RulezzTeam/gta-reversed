# P-code Listing: `FUN_0075ee60`

> **Function:** `FUN_0075ee60` | **Entry:** `0x75ee60` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fac90` | `0x7fac90` | — | [method.md](../FUN_007fac90_0x7fac90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ee66` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x75ee6a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc94bf8, 4)` | Signed integer less-than (<) |
| 2 | `0x75ee6a` | **CBRANCH** | `` | `(ram, 0x75ee95, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x75ee6d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc92700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x75ee72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x75ee72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x75ee72` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (ram, 0xc926f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (ram, 0xc926fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (ram, 0xc92700, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (ram, 0xc92704, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (ram, 0xc92708, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (ram, 0xc94bf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x75ee72` | **MULTIEQUAL** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4), (ram, 0xc94bfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x75ee74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x75ee76` | **CBRANCH** | `` | `(ram, 0x75ee87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x75ee79` | **CALL** | `` | `(ram, 0x7fac90, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x75ee79` | **INDIRECT** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x75ee79` | **INDIRECT** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x75ee79` | **INDIRECT** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x75ee79` | **INDIRECT** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x75ee79` | **INDIRECT** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x75ee79` | **INDIRECT** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x75ee79` | **INDIRECT** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x75ee81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x75ee81` | **INDIRECT** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x75ee81` | **INDIRECT** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x75ee81` | **INDIRECT** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x75ee81` | **INDIRECT** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x75ee81` | **INDIRECT** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x75ee81` | **INDIRECT** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x75ee81` | **INDIRECT** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (ram, 0xc926f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (ram, 0xc926fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (ram, 0xc92700, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (ram, 0xc92704, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (ram, 0xc92708, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (ram, 0xc94bf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x75ee87` | **MULTIEQUAL** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4), (ram, 0xc94bfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x75ee8c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x75ee8d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x75ee92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xc94bf8, 4)` | Signed integer less-than (<) |
| 42 | `0x75ee92` | **CBRANCH** | `` | `(ram, 0x75ee72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x75ee98` | **COPY** | `(ram, 0xc94bf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x75eea2` | **COPY** | `(ram, 0xc926f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x75eea7` | **PTRSUB** | `(ram, 0xc94bfc, 4)` | `(const, 0x0, 4), (const, 0xc926f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x75eeb1` | **COPY** | `(ram, 0xc926fc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x75eeb7` | **COPY** | `(ram, 0xc92700, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x75eebc` | **COPY** | `(ram, 0xc92704, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x75eec1` | **COPY** | `(ram, 0xc92708, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x75eec6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x75eec6` | **COPY** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4)` | Direct copy/assignment of a value |
| 52 | `0x75eec6` | **COPY** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4)` | Direct copy/assignment of a value |
| 53 | `0x75eec6` | **COPY** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4)` | Direct copy/assignment of a value |
| 54 | `0x75eec6` | **COPY** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4)` | Direct copy/assignment of a value |
| 55 | `0x75eec6` | **COPY** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4)` | Direct copy/assignment of a value |
| 56 | `0x75eec6` | **COPY** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4)` | Direct copy/assignment of a value |
| 57 | `0x75eec6` | **COPY** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |