# P-code Listing: `FUN_004cb560`

> **Function:** `FUN_004cb560` | **Entry:** `0x4cb560` | **Total ops:** 53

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb566` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cb568` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4cb56c` | **CBRANCH** | `` | `(ram, 0x4cb5ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4cb56c` | **COPY** | `(unique, 0x10000031, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4cb570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x4cb570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4cb570` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000031, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4cb570` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000039, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4cb570` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000035, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4cb572` | **CBRANCH** | `` | `(ram, 0x4cb57e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4cb576` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4cb576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cb576` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4cb579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4cb57b` | **CBRANCH** | `` | `(ram, 0x4cb570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4cb57b` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x4cb57b` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4cb57d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x4cb57d` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 19 | `0x4cb57d` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 20 | `0x4cb57d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4cb57e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4cb580` | **CBRANCH** | `` | `(ram, 0x4cb58a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4cb582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4cb582` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4cb585` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x4cb585` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4cb585` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4cb585` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4cb585` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4cb588` | **BRANCH** | `` | `(ram, 0x4cb597, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4cb58a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9fc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4cb58c` | **CBRANCH** | `` | `(ram, 0x4cb597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4cb58e` | **LOAD** | `(unique, 0x10000041, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4cb58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4cb58e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4cb597` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4cb597` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4cb597` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4cb5a4` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 40 | `0x4cb5a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4cb5a4` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4ea00, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x4cb5a4` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cb5a4` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4cb5a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4cb5a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4cb5ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x4cb5ad` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 48 | `0x4cb5ad` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4cb5ad` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 50 | `0x4cb5ad` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4cb5ad` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 52 | `0x4cb5ad` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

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
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |