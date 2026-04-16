# P-code Listing: `FUN_005a82c0`

> **Function:** `FUN_005a82c0` | **Entry:** `0x5a82c0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d6be0` | `0x4d6be0` | — | [method.md](../FUN_004d6be0_0x4d6be0/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_005a81e0` | `0x5a81e0` | — | [method.md](../FUN_005a81e0_0x5a81e0/method.md) | No |
| `FUN_005e0130` | `0x5e0130` | — | [method.md](../FUN_005e0130_0x5e0130/method.md) | No |
| `FUN_004d6c30` | `0x4d6c30` | — | [method.md](../FUN_004d6c30_0x4d6c30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a82c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5a82c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5a82ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6be0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 3 | `0x5a82df` | **CALL** | `(unique, 0x100000e1, 4)` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x5a82df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5a82e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5a82e6` | **CBRANCH** | `` | `(ram, 0x5a82f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a82e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5a82f1` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x5a82f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a82f1` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4), (...` | Indirect (virtual/computed) function call |
| 11 | `0x5a82f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a82f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5a82f8` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x5a82f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5a82f8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x5a82f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a82fc` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 18 | `0x5a8308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5a830a` | **CBRANCH** | `` | `(ram, 0x5a8337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5a830d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5a830d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5a8315` | **CALL** | `(unique, 0x100000ed, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 23 | `0x5a8315` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5a831a` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x5a831a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5a831a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5a831d` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 28 | `0x5a831d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 29 | `0x5a831d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 30 | `0x5a831d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5a8320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5a8320` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5a8328` | **CALL** | `(unique, 0x100000ff, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 34 | `0x5a8328` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5a832d` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x5a832d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5a832d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5a8333` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 39 | `0x5a8333` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 40 | `0x5a8333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 41 | `0x5a8333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5a8337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5a8337` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5a833d` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x5a833d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5a833d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5a8340` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x22, 4)` | Integer addition |
| 48 | `0x5a8340` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5a8340` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x5a8340` | **CAST** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x5a8340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5a834d` | **CALL** | `` | `(ram, 0x5a81e0, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 53 | `0x5a834d` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xbc1c78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5a8357` | **CALL** | `` | `(ram, 0x5e0130, 8)` | Direct function call |
| | | | | | |
| 55 | `0x5a835c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5a835c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5a8361` | **CALL** | `` | `(ram, 0x4d6c30, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 58 | `0x5a8366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x5a8366` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5a836c` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x5a836c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5a836c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5a8372` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5a8377` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbc1c78, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a8377` | **COPY** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 66 | `0x5a8377` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5a837c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x5a837c` | **CBRANCH** | `` | `(ram, 0x5a837e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5a837c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x5a837c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x5a837c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 72 | `0x5a837c` | **BRANCH** | `` | `(ram, 0x5a837c, 1)` | Unconditional jump to target address |
| 73 | `0x5a837c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5a837c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5a837c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5a837c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5a837c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5a837c` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 79 | `0x5a837c` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5a8380` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |