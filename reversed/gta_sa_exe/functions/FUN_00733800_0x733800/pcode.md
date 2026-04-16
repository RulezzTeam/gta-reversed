# P-code Listing: `FUN_00733800`

> **Function:** `FUN_00733800` | **Entry:** `0x733800` | **Total ops:** 83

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
| `FUN_00735d30` | `0x735d30` | — | [method.md](../FUN_00735d30_0x735d30/method.md) | No |
| `thunk_FUN_00405bcf` | `0x735c70` | — | [method.md](../thunk_FUN_00405bcf_0x735c70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73380a` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x73380a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x73380a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x73380a` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73380a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73380a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x733817` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x733817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x733817` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x733817` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x733817` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x733817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x733824` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x733824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x733824` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x733824` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x733824` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x733824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x733830` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x733830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x733830` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x733830` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x733830` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x733830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x73383d` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x73383d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x73383d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x73383d` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73383d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73383d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x73384a` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x73384a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x73384a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x73384a` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73384a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73384a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x733856` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x733856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x733856` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x733856` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x733856` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x733856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x733863` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x733863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x733863` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x733863` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x733863` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x733863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x733869` | **CALL** | `` | `(ram, 0x735d30, 8)` | Direct function call |
| 49 | `0x733869` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x733869` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x73386e` | **CALL** | `` | `(ram, 0x735c70, 8)` | Direct function call |
| 52 | `0x73386e` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73386e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x733879` | **INT_NOTEQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000ca, 4), (unique, 0x1000013e, 4)` | Integer inequality comparison (!=) |
| 55 | `0x733879` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc881d0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x733879` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x73387f` | **CBRANCH** | `` | `(ram, 0x733899, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 58 | `0x73387f` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(unique, 0x1000011a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x73387f` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(ram, 0xc881f0, 4), (ram, 0xc881f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x73387f` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x73387f` | **COPY** | `(unique, 0x1000011a, 4)` | `(ram, 0xc881f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x733881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x733881` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x733884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ca, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x733888` | **LOAD** | `(unique, 0x10000142, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x733888` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 67 | `0x733888` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(unique, 0x100000ce, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x733888` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000d2, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x733888` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x733888` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x73388b` | **LOAD** | `(unique, 0x10000146, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x73388b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x73388b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7338a3` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x100000d2, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x7338a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7338a3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x7338a3` | **INDIRECT** | `(ram, 0xc881f0, 4)` | `(unique, 0x100000ce, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7338a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000d2, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7338a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7338aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x7338aa` | **COPY** | `(ram, 0xc881f0, 4)` | `(ram, 0xc881f0, 4)` | Direct copy/assignment of a value |
| 82 | `0x7338aa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |