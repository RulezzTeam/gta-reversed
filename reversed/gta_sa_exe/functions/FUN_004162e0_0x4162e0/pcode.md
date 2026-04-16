# P-code Listing: `FUN_004162e0`

> **Function:** `FUN_004162e0` | **Entry:** `0x4162e0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040f6a0` | `0x40f6a0` | — | [method.md](../FUN_0040f6a0_0x40f6a0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4162e7` | **INT_NOTEQUAL** | `(unique, 0x10000027, 1)` | `(unique, 0x10000028, 4), (unique, 0x10000040, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4162e7` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x96592c, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4162e7` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4162ed` | **CBRANCH** | `` | `(ram, 0x416306, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4162ed` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x1000003c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4162ed` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(ram, 0x96593c, 4), (ram, 0x96593c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4162ed` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(ram, 0x96595c, 4), (ram, 0x96595c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4162ed` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4162f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x4162f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4162f4` | **CBRANCH** | `` | `(ram, 0x4162fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4162f6` | **CALL** | `` | `(ram, 0x40f6a0, 8)` | Direct function call |
| 12 | `0x4162f6` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(unique, 0x1000002c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4162f6` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(unique, 0x10000030, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4162fb` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4162fb` | **MULTIEQUAL** | `(ram, 0x96593c, 4)` | `(unique, 0x1000002c, 4), (ram, 0x96593c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4162fb` | **MULTIEQUAL** | `(ram, 0x96595c, 4)` | `(unique, 0x10000030, 4), (ram, 0x96595c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4162fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4162fb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x41630c` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x10000030, 4)` | Direct function call |
| 20 | `0x41630c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 21 | `0x41630c` | **INDIRECT** | `(ram, 0x96593c, 4)` | `(unique, 0x1000002c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x41630c` | **COPY** | `(ram, 0x96593c, 4)` | `(ram, 0x96593c, 4)` | Direct copy/assignment of a value |
| 23 | `0x41630c` | **INDIRECT** | `(ram, 0x96595c, 4)` | `(unique, 0x10000030, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x41630c` | **COPY** | `(ram, 0x96595c, 4)` | `(ram, 0x96595c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |