# P-code Listing: `thunk_FUN_004a92a0`

> **Function:** `thunk_FUN_004a92a0` | **Entry:** `0x49e655` | **Total ops:** 53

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
| `FUN_004aa160` | `0x4aa160` | — | [method.md](../FUN_004aa160_0x4aa160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a92a8` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4a92b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x4a92b0` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a92b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a92b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a92b0` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4a92bc` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x4a92c6` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x4a92d0` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x4a92d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4a92d0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x4a92d0` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a92d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4a92d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4a92dd` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x4a92dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4a92dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x4a92dd` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a92dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a92dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4a92ea` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x4a92ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4a92ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x4a92ea` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a92ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4a92ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4a92ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x4a92f2` | **INT_NOTEQUAL** | `(unique, 0x100000a3, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4a92f4` | **CBRANCH** | `` | `(ram, 0x4a9319, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4a92f4` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4a92f4` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4a92f4` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4a930a` | **CALL** | `` | `(ram, 0x4aa160, 8), (stack, 0x4, 4), (unique, 0x1000008a,...` | Direct function call |
| 33 | `0x4a930a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(unique, 0x100000a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a930a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4a930f` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000009f, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4a930f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4a930f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4a9322` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000a8, 4), (const, 0x20, 4)` | Integer addition |
| 39 | `0x4a9322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4a9322` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x4a9322` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(unique, 0x100000a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4a9322` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4a9322` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4a932f` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x4a932f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4a932f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x4a932f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a932f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a932f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4a9337` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x4a9337` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x4a9337` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |