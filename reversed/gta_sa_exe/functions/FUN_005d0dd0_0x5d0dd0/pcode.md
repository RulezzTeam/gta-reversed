# P-code Listing: `FUN_005d0dd0`

> **Function:** `FUN_005d0dd0` | **Entry:** `0x5d0dd0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0dda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538900, 8), (unique, 0x10000037, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5d0dda` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d0dda` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d0dda` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d0dda` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d0dda` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d0dda` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x860adc, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d0dda` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xc16db8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5d0de4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5d0de6` | **COPY** | `(ram, 0xc16ef0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5d0deb` | **CBRANCH** | `` | `(ram, 0x5d0dfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d0ded` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5d0df7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5d0df9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x5d0df9` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 15 | `0x5d0df9` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d0df9` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5d0df9` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 18 | `0x5d0df9` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d0dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5d0e00` | **COPY** | `(ram, 0xc16ef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d0e06` | **COPY** | `(ram, 0xc16eec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5d0e0c` | **CBRANCH** | `` | `(ram, 0x5d0e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d0e13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0xc801, 4)` | Direct function call |
| 24 | `0x5d0e13` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d0e13` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d0e13` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d0e13` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d0e13` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5d0e20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(register, 0x0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5d0e22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x5d0e22` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 37 | `0x5d0e22` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 38 | `0x5d0e22` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5d0e22` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 40 | `0x5d0e22` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |