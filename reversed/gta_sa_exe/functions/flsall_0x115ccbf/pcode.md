# P-code Listing: `flsall`

> **Function:** `flsall` | **Entry:** `0x115ccbf` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_fflush` | `0x115cc84` | — | [method.md](../fflush_0x115cc84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ccc2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115ccc4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115ccc6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115ccce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 4 | `0x115ccce` | **CBRANCH** | `` | `(ram, 0x115cd1d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115ccd0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x115ccd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x115ccd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x115ccd0` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x115ccd0` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x115ccd5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x115ccd5` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x115ccd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x115ccd5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x115ccd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x115ccda` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x115ccdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x115ccdc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x115ccdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x115ccdf` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x115cce2` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x115cce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x115cce9` | **CBRANCH** | `` | `(ram, 0x115ccfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x115ccec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cc84, 8), (unique, 0x17200, 4)` | Direct function call |
| 24 | `0x115ccec` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115ccec` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x115ccf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x115ccf5` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115ccf7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x115ccf8` | **BRANCH** | `` | `(ram, 0x115cd14, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x115ccfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x115ccff` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x115cd01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x115cd01` | **INT_AND** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x115cd04` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x115cd07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cc84, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x115cd07` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115cd07` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x115cd0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x115cd10` | **CBRANCH** | `` | `(ram, 0x115cd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115cd12` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x115cd14` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x115cd14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115cd14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x115cd14` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4), (ram, 0x1424684...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x115cd14` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4), (ram, 0x14256a0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x115cd1b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 47 | `0x115cd1b` | **CBRANCH** | `` | `(ram, 0x115ccd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x115cd1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 49 | `0x115cd1d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x115cd1d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115cd1d` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115cd1d` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x115cd24` | **CBRANCH** | `` | `(ram, 0x115cd28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x115cd24` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x115cd26` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x115cd28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x115cd2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x115cd2b` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 59 | `0x115cd2b` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |