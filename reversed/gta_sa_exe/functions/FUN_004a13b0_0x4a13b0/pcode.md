# P-code Listing: `FUN_004a13b0`

> **Function:** `FUN_004a13b0` | **Entry:** `0x4a13b0` | **Total ops:** 53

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
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a13b0` | **COPY** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a13bd` | **COPY** | `(ram, 0xa9ae68, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4a13c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4a13c9` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4a13ce` | **COPY** | `(ram, 0xa9ae58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4a13da` | **COPY** | `(ram, 0xa9ae64, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4a13e0` | **COPY** | `(ram, 0xa9ae60, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4a13e6` | **PTRSUB** | `(ram, 0xa9ae6c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x4a13f0` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 9 | `0x4a13f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4a13f0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a13f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a13f0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a13f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a13f0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a13f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4a13fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000002f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4a13fc` | **CBRANCH** | `` | `(ram, 0x4a140d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4a1407` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x4a1407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4a1407` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x1000002...` | Indirect (virtual/computed) function call |
| 27 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4a1407` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4a1407` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a1407` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a1407` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a1407` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4a1407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (ram, 0xa9ae58, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (ram, 0xa9ae5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (ram, 0xa9ae64, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (ram, 0xa9ae6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4a140d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4a140e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x4a140e` | **COPY** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4)` | Direct copy/assignment of a value |
| 47 | `0x4a140e` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4)` | Direct copy/assignment of a value |
| 48 | `0x4a140e` | **COPY** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4)` | Direct copy/assignment of a value |
| 49 | `0x4a140e` | **COPY** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4)` | Direct copy/assignment of a value |
| 50 | `0x4a140e` | **COPY** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4)` | Direct copy/assignment of a value |
| 51 | `0x4a140e` | **COPY** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4)` | Direct copy/assignment of a value |
| 52 | `0x4a140e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |