# P-code Listing: `FUN_005e01c0`

> **Function:** `FUN_005e01c0` | **Entry:** `0x5e01c0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e01ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5e01cc` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 2 | `0x5e01cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5e01cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e01d3` | **CBRANCH** | `` | `(ram, 0x5e0225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e01da` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| 6 | `0x5e01da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5e01dc` | **CBRANCH** | `` | `(ram, 0x5e01e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5e01de` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| | | | | | |
| 9 | `0x5e01e3` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 10 | `0x5e01e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5e01e3` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x400, 4)` | Bitwise OR |
| 12 | `0x5e01e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 13 | `0x5e01e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e01e9` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x5e01e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5e01e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e01ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 18 | `0x5e01fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 19 | `0x5e0202` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5e0207` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5e020a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5e0215` | **CALL** | `` | `(ram, 0x7edd90, 8), (stack, 0x4, 4), (stack, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 23 | `0x5e0222` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x5e0225` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x5e0225` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x5e0228` | **CBRANCH** | `` | `(ram, 0x5e01e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5e022e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5e022e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5e022e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e0234` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 31 | `0x5e0234` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000078, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x5e0234` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x8d13a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5e023c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x5e0242` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 35 | `0x5e0242` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e0247` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5e024d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x5e024f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5e024f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5e0255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x5e0255` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5e0258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e0258` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5e025c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x5e025c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5e0263` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |