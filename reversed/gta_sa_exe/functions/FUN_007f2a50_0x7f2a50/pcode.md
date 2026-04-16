# P-code Listing: `FUN_007f2a50`

> **Function:** `FUN_007f2a50` | **Entry:** `0x7f2a50` | **Total ops:** 68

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2a60` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1 | `0x7f2a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x7f2a60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f2a64` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 4 | `0x7f2a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f2a64` | **CALLIND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 6 | `0x7f2a64` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f2a64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f2a64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 9 | `0x7f2a64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f2a6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7f2a71` | **CBRANCH** | `` | `(ram, 0x7f2aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f2a78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7f2a78` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f2a78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f2a78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7f2a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 17 | `0x7f2a7b` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f2a7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f2a7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7f2a7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 21 | `0x7f2a7e` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f2a7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f2a7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7f2a81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3f800000...` | Store value to memory address |
| 25 | `0x7f2a81` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f2a81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7f2a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7f2a83` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f2a83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f2a83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7f2a86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7f2a86` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f2a86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f2a86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7f2a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x7f2a89` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f2a89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f2a89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7f2a8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x7f2a8c` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f2a8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f2a8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7f2a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x7f2a8f` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f2a8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f2a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7f2a92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7f2a92` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f2a92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f2a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7f2a95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x7f2a95` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f2a95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f2a95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7f2a98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x7f2a98` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f2a98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f2a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7f2a9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20003, 4)` | Store value to memory address |
| 60 | `0x7f2a9b` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f2a9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f2a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7f2aa2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x7f2aa2` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 65 | `0x7f2aa2` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f2aa2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 67 | `0x7f2aa2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |