# P-code Listing: `FUN_00551950`

> **Function:** `FUN_00551950` | **Entry:** `0x551950` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x551950` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x551958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x551958` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x55195b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x55195d` | **CBRANCH** | `` | `(ram, 0x5519e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x551967` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x551970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x551970` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x551970` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x551970` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x551970` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x551973` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x551973` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x551973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x551973` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x551977` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 16 | `0x551978` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 17 | `0x55197e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x551980` | **CBRANCH** | `` | `(ram, 0x5519da, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x551982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x551984` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 21 | `0x551984` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x551986` | **CBRANCH** | `` | `(ram, 0x5519da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x551988` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4), (const, 0x13c, 4)` | Integer addition |
| 24 | `0x551988` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x551988` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 26 | `0x551988` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x55198f` | **CBRANCH** | `` | `(ram, 0x5519da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x551991` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x551991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x551991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x551994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x551996` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 33 | `0x551999` | **CBRANCH** | `` | `(ram, 0x5519aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x55199b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 35 | `0x55199e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5519a5` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x5519a5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5519a8` | **BRANCH** | `` | `(ram, 0x5519b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x5519aa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5519af` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x5519af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5519b2` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x10000063, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x5519b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5519b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5519b2` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5519b2` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5519b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5519b8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 49 | `0x5519bc` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x1000005f, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x5519bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5519bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5519bf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 53 | `0x5519c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x5519c5` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 55 | `0x5519c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5519c5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5519c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5519c9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 59 | `0x5519d2` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x1000006f, 4), (register, 0...` | Direct function call |
| 60 | `0x5519d2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5519d2` | **COPY** | `(unique, 0x1000006f, 4)` | `(const, 0x863d3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5519da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5519da` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5519dc` | **CBRANCH** | `` | `(ram, 0x551970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5519e0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5519e5` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x1000006b, 4)` | Direct function call |
| 67 | `0x5519e5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5519e5` | **COPY** | `(unique, 0x1000006b, 4)` | `(const, 0x863d20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5519ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x5519ef` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |