# P-code Listing: `FUN_005a29a0`

> **Function:** `FUN_005a29a0` | **Entry:** `0x5a29a0` | **Total ops:** 290

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a07d0` | `0x5a07d0` | — | [method.md](../FUN_005a07d0_0x5a07d0/method.md) | No |
| `FUN_005a0b50` | `0x5a0b50` | — | [method.md](../FUN_005a0b50_0x5a0b50/method.md) | No |
| `FUN_00556000` | `0x556000` | — | [method.md](../FUN_00556000_0x556000/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00556b40` | `0x556b40` | — | [method.md](../FUN_00556b40_0x556b40/method.md) | No |
| `FUN_00448af0` | `0x448af0` | — | [method.md](../FUN_00448af0_0x448af0/method.md) | No |
| `FUN_0044a4d0` | `0x44a4d0` | — | [method.md](../FUN_0044a4d0_0x44a4d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a29a8` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x5a29a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a29a8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5a29a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5a29ac` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x5a29b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5a29b5` | **CBRANCH** | `` | `(ram, 0x5a29c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a29b7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x5a29be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5a29c0` | **CBRANCH** | `` | `(ram, 0x5a29c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5a29c4` | **CALL** | `` | `(ram, 0x5a07d0, 8)` | Direct function call |
| 11 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a29c4` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a29c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a29c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a29c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a29c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a29c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5a29c9` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 26 | `0x5a29c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5a29c9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5a29c9` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5a29c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5a29c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a29cd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6b4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x5a29d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5a29d6` | **CBRANCH** | `` | `(ram, 0x5a29e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5a29d8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x5a29df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5a29e1` | **CBRANCH** | `` | `(ram, 0x5a29ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5a29e5` | **CALL** | `` | `(ram, 0x5a0b50, 8)` | Direct function call |
| 50 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a29e5` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a29e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5a29e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5a29e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5a29e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a29e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5a29e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5a29e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5a29ea` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 65 | `0x5a29ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5a29ea` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5a29ea` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5a29ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5a29ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5a29ee` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6bc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x5a29f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x5a29f7` | **CBRANCH** | `` | `(ram, 0x5a2a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5a29f9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6c0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x5a2a00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5a2a02` | **CBRANCH** | `` | `(ram, 0x5a2a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5a2a04` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6c4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 89 | `0x5a2a0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5a2a0d` | **CBRANCH** | `` | `(ram, 0x5a2b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5a2a14` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5a2a1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556000, 8)` | Direct function call |
| 93 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5a2a1e` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5a2a1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5a2a1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5a2a1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a2a1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5a2a23` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 105 | `0x5a2a2c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 106 | `0x5a2a30` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 107 | `0x5a2a32` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 108 | `0x5a2a36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 109 | `0x5a2a3a` | **CBRANCH** | `` | `(ram, 0x5a2a77, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5a2a3e` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x5a2a50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 112 | `0x5a2a50` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5a2a50` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5a2a50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5a2a50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5a2a50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5a2a50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5a2a50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5a2a50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5a2a50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5a2a55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 128 | `0x5a2a55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 129 | `0x5a2a55` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xb76bc0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x5a2a55` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5a2a5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x5a2a5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 133 | `0x5a2a5b` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 134 | `0x5a2a5b` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xb76bd4, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x5a2a5b` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5a2a65` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 137 | `0x5a2a6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 138 | `0x5a2a6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4)` | Load value from memory address |
| 139 | `0x5a2a6b` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000008c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x5a2a6b` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x5a2a6b` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5a2a71` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000084, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x5a2a73` | **COPY** | `(unique, 0x10000110, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5a2a77` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 145 | `0x5a2a77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5a2a77` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x5a2a77` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0x10000110, 10)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a2a77` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5a2a77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5a2a77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5a2a7b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6bc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 165 | `0x5a2a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x5a2a84` | **CBRANCH** | `` | `(ram, 0x5a2ab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5a2a86` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 168 | `0x5a2a8e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x42128f5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5a2a9a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbfd851ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x5a2aaf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x42128f5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x5a2ab3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xbfd851ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5a2ab7` | **BRANCH** | `` | `(ram, 0x5a2b17, 1)` | Unconditional jump to target address |
| 173 | `0x5a2ab7` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5a2ab9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6c0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x5a2ac0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x5a2ac2` | **CBRANCH** | `` | `(ram, 0x5a2aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5a2aea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 178 | `0x5a2af2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 179 | `0x5a2afa` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x426c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5a2b13` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x426c0000, 4)` | Direct copy/assignment of a value |
| 181 | `0x5a2b13` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 182 | `0x5a2b13` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5a2b17` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x5a2b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000122, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5a2b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5a2b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5a2b1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x5a2b20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x5a2b25` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 195 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5a2b25` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5a2b25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5a2b25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5a2b25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5a2b25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5a2b25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5a2b25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5a2b25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x5a2b32` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 210 | `0x5a2b5f` | **CALL** | `` | `(ram, 0x556b40, 8)` | Direct function call |
| 211 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a2b5f` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a2b5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000b4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x5a2b67` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 226 | `0x5a2b67` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x5a2b67` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 228 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5a2b67` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5a2b67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5a2b67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5a2b6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448af0, 8), (register, 0x4, 4)` | Direct function call |
| 244 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a2b6c` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5a2b6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x5a2b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x5a2b76` | **CBRANCH** | `` | `(ram, 0x5a2b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5a2b7a` | **CALL** | `` | `(ram, 0x44a4d0, 8)` | Direct function call |
| 261 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5a2b7a` | **INDIRECT** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5a2b7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2), (ram, 0x8cd6b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2), (ram, 0x8cd6bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2), (ram, 0x8cd6c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5a2b7f` | **MULTIEQUAL** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2), (ram, 0x8cd6c4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x5a2b85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 284 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 285 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6b4, 2)` | `(ram, 0x8cd6b4, 2)` | Direct copy/assignment of a value |
| 286 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 287 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6bc, 2)` | `(ram, 0x8cd6bc, 2)` | Direct copy/assignment of a value |
| 288 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6c0, 2)` | `(ram, 0x8cd6c0, 2)` | Direct copy/assignment of a value |
| 289 | `0x5a2b85` | **COPY** | `(ram, 0x8cd6c4, 2)` | `(ram, 0x8cd6c4, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |