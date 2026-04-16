# P-code Listing: `FUN_00555698`

> **Function:** `FUN_00555698` | **Entry:** `0x555698` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00555698` | `0x555698` | — | [method.md](../FUN_00555698_0x555698/method.md) | No |
| `FUN_00554eb0` | `0x554eb0` | — | [method.md](../FUN_00554eb0_0x554eb0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401e15` | **CALL** | `` | `(ram, 0x555698, 8)` | Direct function call |
| 1 | `0x401e15` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x401e15` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x401e15` | **COPY** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4)` | Direct copy/assignment of a value |
| 4 | `0x401e15` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x401e15` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x555698` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 7 | `0x555698` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x555698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x555698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x55569c` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x55569c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x55569c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x55569f` | **CBRANCH** | `` | `(ram, 0x5556d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5556a1` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 15 | `0x5556a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 16 | `0x5556a1` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5556a1` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5556a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5556b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x554eb0, 8)` | Direct function call |
| 20 | `0x5556b2` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5556b2` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5556ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5556bc` | **CBRANCH** | `` | `(ram, 0x5556d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5556c4` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x5556c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5556c4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5556c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5556ca` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (ram, 0xb745c4, 4)` | Direct function call |
| 29 | `0x5556ca` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5556ca` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5556d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5556d2` | **MULTIEQUAL** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (ram, 0xb745c4, 4), (ram, 0xb745c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5556d2` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5556d4` | **CBRANCH** | `` | `(ram, 0x555690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5556d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x5556d8` | **COPY** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4)` | Direct copy/assignment of a value |
| 37 | `0x5556d8` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |