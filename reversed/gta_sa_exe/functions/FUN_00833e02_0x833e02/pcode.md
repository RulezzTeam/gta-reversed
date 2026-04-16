# P-code Listing: `FUN_00833e02`

> **Function:** `FUN_00833e02` | **Entry:** `0x833e02` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082ad3f` | `0x82ad3f` | — | [method.md](../FUN_0082ad3f_0x82ad3f/method.md) | No |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___crtInitCritSecAndSpinCount` | `0x833ba6` | — | [method.md](../crtInitCritSecAndSpinCount_0x833ba6/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |
| `?` | `0x8580ec` | — | — | No |
| `?` | `0x8580e8` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00833d6d` | `0x833d6d` | — | [method.md](../FUN_00833d6d_0x833d6d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833e07` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x833e0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82ad3f, 8), (const, 0xb, 4)` | Direct function call |
| 2 | `0x833e0a` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x833e0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x833e12` | **CBRANCH** | `` | `(ram, 0x833f49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x833e1d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xb, 4)` | Direct function call |
| 6 | `0x833e1d` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x833e25` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x833e29` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x833e2d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x833e32` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x833e32` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x833e32` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x833e32` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x833e32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x833e32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x833e32` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x833e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x833e36` | **CBRANCH** | `` | `(ram, 0x833ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x833e36` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x833e3c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x833e44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 22 | `0x833e44` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x833e44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x833e44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x833e44` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x833e48` | **CBRANCH** | `` | `(ram, 0x833e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x833e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x833e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x833e4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x833e4e` | **CBRANCH** | `` | `(ram, 0x833e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x833e52` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xa, 4)` | Direct function call |
| 32 | `0x833e52` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x833e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x833e57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x833e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x833e5c` | **CBRANCH** | `` | `(ram, 0x833e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x833e5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x833e67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (unique, 0x6600, 4), (const, 0xfa0, 4)` | Direct function call |
| 39 | `0x833e67` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x833e6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x833e70` | **CBRANCH** | `` | `(ram, 0x833edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x833e72` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x833e72` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x833e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x833e72` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x833e72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x833e75` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x833e77` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0xa, 4)` | Direct function call |
| 49 | `0x833e77` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x833e7d` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x833e7d` | **PTRADD** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x833e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x833e81` | **CALL** | `` | `(ram, 0x8580ec, 8), (unique, 0x6600, 4)` | Direct function call |
| 54 | `0x833e81` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x833e87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000158, 4)` | Load value from memory address |
| 56 | `0x833e87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x833e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x833e87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x833e87` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x833e8b` | **CBRANCH** | `` | `(ram, 0x833ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x833e8e` | **CALL** | `` | `(ram, 0x8580e8, 8), (unique, 0x6600, 4)` | Direct function call |
| 62 | `0x833e8e` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x833e98` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 64 | `0x833e98` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x833e98` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x833e9a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x833e9d` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x833ea2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 69 | `0x833ea2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x833ea2` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x833ea2` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x833ea4` | **CBRANCH** | `` | `(ram, 0x833e44, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x833ea8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 74 | `0x833ea8` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x833ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 76 | `0x833ead` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000015c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 77 | `0x833ead` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x833eb3` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Signed integer division |
| | | | | | |
| 79 | `0x833eb7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 80 | `0x833ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x833ebe` | **CBRANCH** | `` | `(ram, 0x833f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x833ec4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x833ec4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x833ec4` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x833ec9` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 86 | `0x833eca` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x833ed7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc9c3ff, 4), (unique, 0x10000164, 4)` | Signed integer less-than (<) |
| 88 | `0x833ed7` | **CBRANCH** | `` | `(ram, 0x833e32, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 89 | `0x833ed7` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x833ee1` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0xa, 4)` | Direct function call |
| 91 | `0x833ee1` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x833ee7` | **BRANCH** | `` | `(ram, 0x833f3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x833eef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x480, 4)` | Direct function call |
| 94 | `0x833eef` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x833ef4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x833ef7` | **CBRANCH** | `` | `(ram, 0x833f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x833ef9` | **INT_ADD** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 98 | `0x833f00` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x833f00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ee, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x833f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 101 | `0x833f07` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x833f09` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000d4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x833f0f` | **BRANCH** | `` | `(ram, 0x833f27, 1)` | Unconditional jump to target address |
| 104 | `0x833f0f` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x833f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000140, 4), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x833f11` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x833f11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x833f11` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x833f15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 110 | `0x833f15` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x833f18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x833f18` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x833f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x833f1c` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x5, 4)` | Integer addition |
| 115 | `0x833f1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 116 | `0x833f1c` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x833f1c` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 118 | `0x833f1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x833f20` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x833f20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x833f22` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x833f27` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 123 | `0x833f27` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x833f27` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000138, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x833f27` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x833f29` | **CBRANCH** | `` | `(ram, 0x833f11, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x833f2b` | **INT_LEFT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 128 | `0x833f31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833d6d, 8), (register, 0xc, 4)` | Direct function call |
| 129 | `0x833f31` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x833f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x833f39` | **CBRANCH** | `` | `(ram, 0x833f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x833f3b` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 133 | `0x833f3b` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x833f3e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x833f3e` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x833f40` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0xb, 4)` | Direct function call |
| 137 | `0x833f40` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x833f49` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 139 | `0x833f49` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x833f49` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x833f4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x833f4e` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |