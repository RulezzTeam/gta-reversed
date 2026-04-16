# P-code Listing: `FUN_004aba50`

> **Function:** `FUN_004aba50` | **Entry:** `0x4aba50` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aba55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9af6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4aba57` | **CBRANCH** | `` | `(ram, 0x4aba9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4aba5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x4c, 4)` | Direct function call |
| 3 | `0x4aba5b` | **INDIRECT** | `(ram, 0xa9af6c, 4)` | `(ram, 0xa9af6c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4aba65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4aba67` | **CBRANCH** | `` | `(ram, 0x4aba93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4aba6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4aba6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4aba74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x4aba74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4aba7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4aba7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4aba7b` | **COPY** | `(unique, 0x10000033, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4aba82` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4aba82` | **CBRANCH** | `` | `(ram, 0x4aba84, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4aba82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x4aba82` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x4aba82` | **BRANCH** | `` | `(ram, 0x4aba82, 1)` | Unconditional jump to target address |
| 18 | `0x4aba82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4aba82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4aba82` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4aba82` | **COPY** | `(unique, 0x10000037, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4aba86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000001...` | Store value to memory address |
| 23 | `0x4aba86` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0x85aab4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4aba8d` | **COPY** | `(ram, 0xa9af6c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4aba92` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x4aba92` | **COPY** | `(ram, 0xa9af6c, 4)` | `(ram, 0xa9af6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4aba97` | **COPY** | `(ram, 0xa9af6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4aba9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x4aba9c` | **COPY** | `(ram, 0xa9af6c, 4)` | `(ram, 0xa9af6c, 4)` | Direct copy/assignment of a value |
| 30 | `0x4aba9c` | **MULTIEQUAL** | `(ram, 0xa9af6c, 4)` | `(ram, 0xa9af6c, 4), (ram, 0xa9af6c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |