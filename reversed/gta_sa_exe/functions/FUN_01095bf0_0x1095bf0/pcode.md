# P-code Listing: `FUN_01095bf0`

> **Function:** `FUN_01095bf0` | **Entry:** `0x1095bf0` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01095290` | `0x1095290` | — | [method.md](../FUN_01095290_0x1095290/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1095bff` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1095c06` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1095c0d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1095c14` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1095c1f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1095c26` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 6 | `0x1095c26` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1095c26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1095c26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1095c26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1095c26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1095c26` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1095c26` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1095c26` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1095c34` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 15 | `0x1095c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x1095c34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1095c44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1095290, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x1095c44` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1095c44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1095c44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1095c44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1095c44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1095c44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1095c44` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1095c44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1095c4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1095c50` | **CBRANCH** | `` | `(ram, 0x1095c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1095c52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1095c57` | **BRANCH** | `` | `(ram, 0x1095dac, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1095c5e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1095c67` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1095c70` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1095c7d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (register, 0x0, 4), (const, 0x2d1400...` | Indirect (virtual/computed) function call |
| 34 | `0x1095c7d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1095c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1095c7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1095c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1095c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1095c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1095c7d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1095c7d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1095c7d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1095c83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x1095c85` | **CBRANCH** | `` | `(ram, 0x1095da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1095c9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1095ca1` | **CBRANCH** | `` | `(ram, 0x1095cbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1095cac` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x1095cac` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d4, 4), (stack, 0xffffffffffffff2c, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x1095cb9` | **BRANCH** | `` | `(ram, 0x1095cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1095cbb` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1095cc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x1095ccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x1095ccf` | **CBRANCH** | `` | `(ram, 0x1095ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1095cda` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x1095cda` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e4, 4), (stack, 0xffffffffffffff30, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x1095ce7` | **BRANCH** | `` | `(ram, 0x1095cf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1095ce9` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1095cf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x1095d27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1095d2b` | **CBRANCH** | `` | `(ram, 0x1095d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1095d36` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x1095d36` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f4, 4), (stack, 0xffffffffffffff28, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1095d43` | **BRANCH** | `` | `(ram, 0x1095d4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x1095d45` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1095d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x1095d4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x7d00, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1095d56` | **CBRANCH** | `` | `(ram, 0x1095d6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1095d63` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 69 | `0x1095d63` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1095d63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1095d63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1095d63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1095d63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1095d63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1095d6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x1095d6b` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1095d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1095d6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1095d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1095d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1095d6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x1095d72` | **CBRANCH** | `` | `(ram, 0x1095d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1095d7f` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 84 | `0x1095d7f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1095d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1095d7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1095d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1095d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1095d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1095d87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x1095d87` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1095d87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1095d87` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1095d87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1095d87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1095d87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1095d8e` | **CBRANCH** | `` | `(ram, 0x1095da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1095d9b` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0xc, 4), (stack, 0xfffffffff...` | Direct function call |
| 99 | `0x1095d9b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1095d9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1095d9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1095d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1095d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1095d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1095da3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x1095da3` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1095da5` | **BRANCH** | `` | `(ram, 0x1095dac, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x1095da7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1095dac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1095dac` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x1095daf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x1095daf` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |