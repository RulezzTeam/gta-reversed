# P-code Listing: `FUN_0148631c`

> **Function:** `FUN_0148631c` | **Entry:** `0x148631c` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100111b8, 4)` | — | — | Yes |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x148632d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x148632d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1486334` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1486334` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1486337` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x7400, 4)` | Signed integer less-than-or-equal (<=) |
| 6 | `0x1486337` | **CBRANCH** | `` | `(ram, 0x1486387, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1486339` | **MULTIEQUAL** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (ram, 0x100111b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x148633c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1486341` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x1486341` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1486348` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1486348` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x148634b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x7400, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x148634b` | **CBRANCH** | `` | `(ram, 0x148635d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1486350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1486350` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x1486353` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 18 | `0x1486358` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 19 | `0x1486358` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1486358` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x148635b` | **BRANCH** | `` | `(ram, 0x1486339, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x1486360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1486360` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x1486367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x1486367` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x148636b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100111b8, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 27 | `0x148636b` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1486374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1486378` | **CBRANCH** | `` | `(ram, 0x148637e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1486384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x1486384` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1486384` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1486387` | **MULTIEQUAL** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (ram, 0x100111b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1486392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x1486392` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x1486398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 37 | `0x1486398` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 38 | `0x148639b` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 39 | `0x148639b` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14863a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x14863a8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x14863ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 43 | `0x14863ae` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x14863b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x14863b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x14863b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x14863bb` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x14863bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x14863bb` | **INDIRECT** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14863bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14863c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x14863c4` | **COPY** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4)` | Direct copy/assignment of a value |
| 53 | `0x14863c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14863c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x14863c7` | **COPY** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4)` | Direct copy/assignment of a value |
| 56 | `0x14863c7` | **COPY** | `(ram, 0x100111b8, 4)` | `(ram, 0x100111b8, 4)` | Direct copy/assignment of a value |
| 57 | `0x14863c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |