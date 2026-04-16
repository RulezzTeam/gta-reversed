# P-code Listing: `FUN_007eaa00`

> **Function:** `FUN_007eaa00` | **Entry:** `0x7eaa00` | **Total ops:** 53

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
| `FUN_007eaab0` | `0x7eaab0` | — | [method.md](../FUN_007eaab0_0x7eaab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eaa0b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7eaa13` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x7eaa13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7eaa13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7eaa17` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x7eaa17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7eaa17` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x13,...` | Indirect (virtual/computed) function call |
| 7 | `0x7eaa17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7eaa17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7eaa1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7eaa21` | **CBRANCH** | `` | `(ram, 0x7eaa2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7eaa24` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7eaa2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x7eaa3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7eaa50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eaab0, 8), (stack, 0x4, 4), (const, 0x13, 4), (c...` | Direct function call |
| 15 | `0x7eaa50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7eaa5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7eaa5d` | **CBRANCH** | `` | `(ram, 0x7eaa79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7eaa5f` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 19 | `0x7eaa5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7eaa5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7eaa64` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x7eaa64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x7eaa64` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x8e20ec, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7eaa64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7eaa6b` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 26 | `0x7eaa6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7eaa6b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 28 | `0x7eaa6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7eaa6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7eaa71` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7eaa78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x7eaa79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7eaa7c` | **CBRANCH** | `` | `(ram, 0x7eaa84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7eaa7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 35 | `0x7eaa7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7eaa82` | **CBRANCH** | `` | `(ram, 0x7eaa90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7eaa84` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x7eaa84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x7eaa84` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x8e20c8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7eaa84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7eaa8b` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7eaa90` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 43 | `0x7eaa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7eaa90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7eaa90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7eaa95` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 47 | `0x7eaa95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7eaa95` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 49 | `0x7eaa95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7eaa95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7eaa9b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7eaaa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |