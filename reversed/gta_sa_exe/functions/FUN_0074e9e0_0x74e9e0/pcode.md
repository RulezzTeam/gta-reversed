# P-code Listing: `FUN_0074e9e0`

> **Function:** `FUN_0074e9e0` | **Entry:** `0x74e9e0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e9e6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74e9e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92520, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x74e9ed` | **CBRANCH** | `` | `(ram, 0x74ea33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x74e9ed` | **COPY** | `(unique, 0x10000034, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74e9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x74e9f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 6 | `0x74e9f3` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x74e9f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x74e9f3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x74e9f5` | **CBRANCH** | `` | `(ram, 0x74ea02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x74e9f9` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x74e9f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74e9f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x74e9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x74e9fe` | **CBRANCH** | `` | `(ram, 0x74e9f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74e9fe` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x74e9fe` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x74ea01` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x74ea01` | **COPY** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| 19 | `0x74ea01` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 20 | `0x74ea01` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x74ea02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc92520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x74ea04` | **CBRANCH** | `` | `(ram, 0x74ea11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x74ea06` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x74ea06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x74ea06` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x74ea0f` | **BRANCH** | `` | `(ram, 0x74ea17, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x74ea11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x74ea11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x74ea14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x74ea14` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74ea14` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74ea14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74ea14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x74ea17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x74ea17` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74ea17` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(unique, 0x17200, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x74ea17` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74ea17` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x74ea17` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74ea17` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x74ea2a` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 42 | `0x74ea2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x74ea2a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc92524, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x74ea2a` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74ea2a` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74ea2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74ea2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x74ea33` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x74ea33` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x74ea33` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x74ea34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x74ea34` | **COPY** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| 53 | `0x74ea34` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 54 | `0x74ea34` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |