# P-code Listing: `FUN_006175d0`

> **Function:** `FUN_006175d0` | **Entry:** `0x6175d0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00617080` | `0x617080` | — | [method.md](../FUN_00617080_0x617080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6175d5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6175d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6175dd` | **CBRANCH** | `` | `(ram, 0x61763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6175e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 4 | `0x6175e8` | **CALL** | `` | `(ram, 0x617080, 8), (unique, 0x6600, 4), (register, 0x10, 4)` | Direct function call |
| 5 | `0x6175e8` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6175e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6175e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6175e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6175f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x6175f6` | **CBRANCH** | `` | `(ram, 0x617607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6175fe` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 12 | `0x6175fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 13 | `0x6175fe` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6175fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x617604` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 16 | `0x617604` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 17 | `0x617604` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x617604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x617607` | **MULTIEQUAL** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (ram, 0x8d2bd1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x61760b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x61760d` | **CBRANCH** | `` | `(ram, 0x617621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x617615` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 23 | `0x617615` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 24 | `0x617615` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x617615` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x61761b` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 27 | `0x61761b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 28 | `0x61761b` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61761b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x617621` | **MULTIEQUAL** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (ram, 0x8d2bd1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x617625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x617627` | **CBRANCH** | `` | `(ram, 0x61763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x61762f` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 34 | `0x61762f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 35 | `0x61762f` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x61762f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x617635` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 38 | `0x617635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 39 | `0x617635` | **INDIRECT** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x617635` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x61763b` | **MULTIEQUAL** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1), (ram, 0x8d2bd1, 1), (ram, 0x8d2bd1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x61763f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x61763f` | **COPY** | `(ram, 0x8d2bd1, 1)` | `(ram, 0x8d2bd1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |