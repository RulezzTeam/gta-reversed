# P-code Listing: `FUN_00553e49`

> **Function:** `FUN_00553e49` | **Entry:** `0x553e49` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d5ba0` | `0x5d5ba0` | — | [method.md](../FUN_005d5ba0_0x5d5ba0/method.md) | No |
| `FUN_007357e0` | `0x7357e0` | — | [method.md](../FUN_007357e0_0x7357e0/method.md) | No |
| `FUN_006ffbb0` | `0x6ffbb0` | — | [method.md](../FUN_006ffbb0_0x6ffbb0/method.md) | No |
| `FUN_005447b0` | `0x5447b0` | — | [method.md](../FUN_005447b0_0x5447b0/method.md) | No |
| `FUN_00735d90` | `0x735d90` | — | [method.md](../FUN_00735d90_0x735d90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553e49` | **CALL** | `` | `(ram, 0x5d5ba0, 8)` | Direct function call |
| 1 | `0x553e49` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x553e49` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x553e49` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x553e49` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x553e49` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x553e52` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0x40, 4)` | Integer addition |
| 7 | `0x553e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x553e52` | **CAST** | `(unique, 0x1000007b, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 9 | `0x553e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x553e58` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 11 | `0x553e58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x553e5d` | **CBRANCH** | `` | `(ram, 0x553e79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x553e6a` | **CALL** | `` | `(ram, 0x7357e0, 8), (ram, 0xc17038, 4)` | Direct function call |
| 14 | `0x553e6a` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x553e6a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x553e6a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x553e6a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x553e6a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x553e72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x553e78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x553e78` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x553e79` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x553e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x553e79` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 25 | `0x553e79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x553e7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x553e7e` | **CBRANCH** | `` | `(ram, 0x553e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x553e80` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x553e80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x553e83` | **BRANCH** | `` | `(ram, 0x553e88, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x553e85` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x553e85` | **CAST** | `(unique, 0x1000008b, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 33 | `0x553e85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x553e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 35 | `0x553e88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x553e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x553e8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x553e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x553e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x553e9c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x130, 4)` | Integer addition |
| 41 | `0x553e9c` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 42 | `0x553e9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x553ea4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x553ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x553ea9` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x553eaf` | **CALL** | `(unique, 0x1000009f, 10)` | `(ram, 0x6ffbb0, 8), (unique, 0x7600, 4), (unique, 0x6800, 4)` | Direct function call |
| 47 | `0x553eaf` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x553eaf` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x553eaf` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x553eaf` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x553eaf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x553eaf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x553eb4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 54 | `0x553ecf` | **CALL** | `(unique, 0x100000a9, 10)` | `(ram, 0x5447b0, 8)` | Direct function call |
| 55 | `0x553ecf` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x553ecf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x553ecf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x553ecf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x553ecf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0xa900, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x553ecf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x553ed4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f733333, 4)` | P-code operation |
| 62 | `0x553ed4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x553ed8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 64 | `0x553ed8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 65 | `0x553ede` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 66 | `0x553ede` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x553ee2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 68 | `0x553eeb` | **CALL** | `` | `(ram, 0x5d5ba0, 8)` | Direct function call |
| 69 | `0x553eeb` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x553eeb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x553eeb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x553eeb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x553eeb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x553eeb` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x553ef1` | **CALL** | `` | `(ram, 0x735d90, 8), (unique, 0xa900, 4)` | Direct function call |
| 76 | `0x553ef1` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x553ef1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x553ef1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x553ef1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x553ef1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x553ef9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x553eff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x553eff` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |