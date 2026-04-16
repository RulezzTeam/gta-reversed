# P-code Listing: `FUN_0080ba30`

> **Function:** `FUN_0080ba30` | **Entry:** `0x80ba30` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080b730` | `0x80b730` | — | [method.md](../FUN_0080b730_0x80b730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ba41` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x80ba46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80ba46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x80ba49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x80ba58` | **COPY** | `(unique, 0x10000481, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 5 | `0x80ba58` | **COPY** | `(unique, 0x10000495, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x80ba5a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x80ba5a` | **CBRANCH** | `` | `(ram, 0x80ba5c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x80ba5a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x80ba5a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 10 | `0x80ba5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 11 | `0x80ba5a` | **BRANCH** | `` | `(ram, 0x80ba5a, 1)` | Unconditional jump to target address |
| 12 | `0x80ba5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x80ba5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000481, 4), (unique, 0x10000485, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x80ba5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000499, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80ba5a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x80ba5a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x80ba5a` | **COPY** | `(unique, 0x10000485, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 18 | `0x80ba5a` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x80ba63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x80ba63` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x80ba63` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000427, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80ba67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x80ba67` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x80ba6c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x80ba71` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x80ba71` | **CBRANCH** | `` | `(ram, 0x80bc40, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x80ba79` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x80ba7d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x80ba81` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x80ba85` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x80ba89` | **BRANCH** | `` | `(ram, 0x80ba92, 1)` | Unconditional jump to target address |
| 32 | `0x80ba89` | **COPY** | `(unique, 0x1000048d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x80ba92` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x80ba92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80ba92` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80ba92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000048d, 4), (unique, 0x10000491, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80ba92` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x80ba92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x80ba94` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 55 | `0x80ba96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x80baa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 57 | `0x80baa1` | **PTRSUB** | `(unique, 0x1000043f, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x80baa1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000043f, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x80baa8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x80bab5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x80babc` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x80bac1` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x80bac9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x80bad1` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x80bad9` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x80bae1` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x80bae9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x80baf1` | **CALL** | `` | `(ram, 0x80b730, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 69 | `0x80baf1` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x80baf1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x80baf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x80baf9` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x80bb04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x80bb04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x80bb07` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x80bb0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x80bb0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x80bb12` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x80bb1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x80bb1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x80bb1d` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x80bb25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x80bb25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x80bb28` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x80bb30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x80bb30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x80bb33` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x80bb48` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (unique, 0x10000049, 4)` | Floating-point less-than |
| 110 | `0x80bb48` | **CBRANCH** | `` | `(ram, 0x80bc07, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x80bb5f` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than |
| 112 | `0x80bb5f` | **CBRANCH** | `` | `(ram, 0x80bc07, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x80bb6b` | **FLOAT_DIV** | `(unique, 0x10000371, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point division |
| | | | | | |
| 114 | `0x80bb75` | **FLOAT_DIV** | `(unique, 0x10000359, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000049, 4)` | Floating-point division |
| | | | | | |
| 115 | `0x80bb7d` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x10000371, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x80bb83` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000371, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x80bb89` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000371, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x80bb93` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000371, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x80bb9d` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x80bba3` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x80bbad` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x80bbb7` | **FLOAT_MULT** | `(unique, 0x10000301, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x80bbbf` | **FLOAT_SUB** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000281, 4), (unique, 0x100002dd, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x80bbc7` | **FLOAT_SUB** | `(unique, 0x100001d9, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100002e9, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x80bbcf` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(unique, 0x10000191, 4), (unique, 0x100002f5, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x80bbd7` | **FLOAT_SUB** | `(unique, 0x10000239, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000301, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x80bbdd` | **FLOAT_MULT** | `(unique, 0x10000231, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000239, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x80bbe1` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000261, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x80bbe3` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000231, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x80bbe7` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001d9, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x80bbe9` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x10000229, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x80bbef` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002b9, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x80bbf3` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000215, 4), (unique, 0x100001fd, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x80bbf7` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000371, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x80bbf9` | **FLOAT_DIV** | `(unique, 0x10000129, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000012d, 4)` | Floating-point division |
| | | | | | |
| 136 | `0x80bbfd` | **FLOAT_SUB** | `(unique, 0x10000109, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000129, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x80bc07` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000085, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x80bc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x80bc0b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 145 | `0x80bc16` | **CBRANCH** | `` | `(ram, 0x80bc1e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x80bc22` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 147 | `0x80bc2d` | **CBRANCH** | `` | `(ram, 0x80bc4f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x80bc31` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x80bc31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x80bc31` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x80bc31` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x80bc33` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000047d, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x80bc33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000489, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x80bc33` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x80bc33` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x80bc35` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 157 | `0x80bc3a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 158 | `0x80bc3a` | **CBRANCH** | `` | `(ram, 0x80ba8b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 159 | `0x80bc3a` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x80bc40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff74, 4)` | P-code operation |
| 161 | `0x80bc40` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x80bc40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x80bc4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 164 | `0x80bc4e` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x80bc53` | **FLOAT_ADD** | `(unique, 0x10000399, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x80bc55` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000399, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x80bc5e` | **CBRANCH** | `` | `(ram, 0x80bc7e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x80bc72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 169 | `0x80bc72` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x80bc72` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046b, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x80bc79` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 172 | `0x80bc79` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 173 | `0x80bc79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 174 | `0x80bc79` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x80bc79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x80bc7c` | **BRANCH** | `` | `(ram, 0x80bc80, 1)` | Unconditional jump to target address |
| 177 | `0x80bc7c` | **COPY** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000399, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x80bc80` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x80bc80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000049d, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x80bc84` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000091, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x80bc8b` | **CBRANCH** | `` | `(ram, 0x80bc31, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |