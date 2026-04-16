# P-code Listing: `FUN_0080fc30`

> **Function:** `FUN_0080fc30` | **Entry:** `0x80fc30` | **Total ops:** 464

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805890` | `0x805890` | — | [method.md](../FUN_00805890_0x805890/method.md) | No |
| `FUN_008058f0` | `0x8058f0` | — | [method.md](../FUN_008058f0_0x8058f0/method.md) | No |
| `FUN_008103d0` | `0x8103d0` | — | [method.md](../FUN_008103d0_0x8103d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80fc30` | **COPY** | `(unique, 0x100001e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x80fc30` | **COPY** | `(unique, 0x100001ea, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x80fc3a` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x80fc3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x80fc3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x80fc3d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x80fc3f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x80fc42` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x80fc42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x80fc42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x80fc45` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x80fc49` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x80fc49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x80fc49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x80fc4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x80fc4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x80fc50` | **CBRANCH** | `` | `(ram, 0x80fc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x80fc50` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x80fc52` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x80fc54` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x80fc56` | **CBRANCH** | `` | `(ram, 0x80fc5f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x80fc58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x80fc58` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x80fc58` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x80fc58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x80fc58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x80fc5b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 27 | `0x80fc5d` | **BRANCH** | `` | `(ram, 0x80fc61, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x80fc5f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x80fc61` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x80fc61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x80fc61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x80fc61` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x80fc61` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x80fc61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80fc61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x80fc64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x80fc67` | **CBRANCH** | `` | `(ram, 0x80fc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x80fc69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x80fc6c` | **CBRANCH** | `` | `(ram, 0x80fc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x80fc6e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x80fc6f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x80fc6f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x80fc70` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 44 | `0x80fc73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x80fc75` | **CBRANCH** | `` | `(ram, 0x80fc58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x80fc75` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x80fc7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x80fc7f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x80fc81` | **INT_NOTEQUAL** | `(unique, 0x100001db, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x80fc89` | **CBRANCH** | `` | `(ram, 0x80fcb4, 1), (unique, 0x100001db, 1)` | Conditional branch based on boolean condition |
| 51 | `0x80fc89` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x80fc89` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000021a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x80fc89` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x80fc8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100001e0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x80fc8f` | **CBRANCH** | `` | `(ram, 0x80fca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x80fc91` | **LOAD** | `(unique, 0x1000022e, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4)` | Load value from memory address |
| 57 | `0x80fc91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x80fc93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 59 | `0x80fc93` | **COPY** | `(unique, 0x100001f2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x80fc95` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x80fc95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001f2, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x80fc95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80fc97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 64 | `0x80fc97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x80fc99` | **CBRANCH** | `` | `(ram, 0x80fca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x80fc9b` | **LOAD** | `(unique, 0x10000236, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x80fc9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x80fc9b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x80fc9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100001e0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x80fca0` | **CBRANCH** | `` | `(ram, 0x80fc95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x80fca4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100001e0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x80fca6` | **CBRANCH** | `` | `(ram, 0x80fca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x80fca8` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001d7, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x80fca9` | **LOAD** | `(unique, 0x1000023a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x80fca9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x80fca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x80fca9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x80fcb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805890, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 79 | `0x80fcbf` | **CALL** | `(unique, 0x1000023e, 4)` | `(ram, 0x8058f0, 8), (const, 0x0, 4)` | Direct function call |
| 80 | `0x80fcbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x80fcc8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x10000242, 4)` | Integer subtraction |
| 82 | `0x80fcc8` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x80fcce` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000246, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x80fcce` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x80fcce` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x80fcd1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x80fcd1` | **CBRANCH** | `` | `(ram, 0x80fcd3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x80fcd1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 89 | `0x80fcd1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x80fcd1` | **BRANCH** | `` | `(ram, 0x80fcd1, 1)` | Unconditional jump to target address |
| 91 | `0x80fcd1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x80fcd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x80fcd1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x80fcd1` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x80fcd5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 96 | `0x80fcd5` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x80fcd8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x80fcd8` | **CBRANCH** | `` | `(ram, 0x80fcda, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x80fcd8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x80fcd8` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x80fcd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000252, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x80fcd8` | **BRANCH** | `` | `(ram, 0x80fcd8, 1)` | Unconditional jump to target address |
| 103 | `0x80fcd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x80fcd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x80fcd8` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 106 | `0x80fcd8` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 107 | `0x80fcd8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| 108 | `0x80fcd8` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x80fcda` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 110 | `0x80fcda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x80fcda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x80fce6` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000116, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x80fce6` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x80fcee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 115 | `0x80fcf3` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 116 | `0x80fcf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x80fcf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x80fcf7` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x80fcf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 120 | `0x80fcf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x80fcfa` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 122 | `0x80fcfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 123 | `0x80fcfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x80fcfe` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x80fcfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x80fcfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x80fd06` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x80fd06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 129 | `0x80fd06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x80fd09` | **INT_EQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x80fd0b` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x80fd0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x80fd0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x80fd0e` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x80fd14` | **CBRANCH** | `` | `(ram, 0x80fd67, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 136 | `0x80fd14` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x80fd14` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x10000216, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x80fd14` | **COPY** | `(unique, 0x10000216, 4)` | `(unique, 0x100001ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x80fd16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ea, 4), (unique, 0x10000142, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x80fd1a` | **CBRANCH** | `` | `(ram, 0x80fd33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x80fd1c` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 142 | `0x80fd1c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x80fd1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 144 | `0x80fd1e` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x80fd20` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 146 | `0x80fd20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001ee, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x80fd20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x80fd22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 149 | `0x80fd22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x80fd24` | **CBRANCH** | `` | `(ram, 0x80fd2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x80fd26` | **LOAD** | `(unique, 0x10000302, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x80fd26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x80fd26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x80fd29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000142, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x80fd2b` | **CBRANCH** | `` | `(ram, 0x80fd20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x80fd2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x10000142, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x80fd31` | **CBRANCH** | `` | `(ram, 0x80fd5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x80fd3c` | **LOAD** | `(unique, 0x10000306, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 159 | `0x80fd3c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x80fd40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x80fd42` | **CALL** | `(unique, 0x1000030a, 4)` | `(ram, 0x8058f0, 8), (const, 0x8, 4)` | Direct function call |
| 162 | `0x80fd42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x80fd4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000136, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x80fd50` | **CBRANCH** | `` | `(ram, 0x80fd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x80fd50` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x80fd52` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x80fd56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x80fd56` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x80fd58` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 170 | `0x80fd58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x80fd58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x80fd5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 173 | `0x80fd5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x80fd5e` | **LOAD** | `(unique, 0x10000312, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x80fd5e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x80fd5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x80fd5e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x80fd67` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 179 | `0x80fd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x80fd67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x80fd6a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x80fd70` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x80fd70` | **CBRANCH** | `` | `(ram, 0x80fef8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x80fd76` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x80fd7a` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x80fd7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x80fd7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x80fd7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x80fd7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x80fd81` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 191 | `0x80fd81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x80fd81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x80fd84` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 194 | `0x80fd84` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x80fd86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x80fd88` | **CBRANCH** | `` | `(ram, 0x80fd99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x80fd8a` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 198 | `0x80fd8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 199 | `0x80fd96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 200 | `0x80fd96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x80fd99` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 202 | `0x80fd99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x80fd99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x80fd9c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 205 | `0x80fd9c` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 206 | `0x80fda4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 207 | `0x80fda9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 208 | `0x80fda9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x80fdac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x80fdb1` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 211 | `0x80fdb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x80fdb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x80fdb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x80fdb6` | **CBRANCH** | `` | `(ram, 0x80fdcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x80fdb8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 216 | `0x80fdc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 217 | `0x80fdc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 218 | `0x80fdc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x80fdcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x80fdcd` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 221 | `0x80fdcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x80fdcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x80fdd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x80fdd2` | **CBRANCH** | `` | `(ram, 0x80fde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x80fdd4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 226 | `0x80fdd7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x80fdda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 228 | `0x80fde2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 229 | `0x80fde2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x80fde5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x80fde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x80fde8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x80fdea` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x80fded` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 235 | `0x80fded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x80fded` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x80fdf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x80fdf4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x80fdf4` | **CBRANCH** | `` | `(ram, 0x80fe6e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x80fdf6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x80fdfa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x80fdfa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x80fdfa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x80fdfa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x80fdfa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x80fdfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x80fdfc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 248 | `0x80fe02` | **CBRANCH** | `` | `(ram, 0x80fe0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x80fe04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x80fe04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x80fe0b` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 252 | `0x80fe0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x80fe0d` | **BRANCH** | `` | `(ram, 0x80fe11, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x80fe0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x80fe11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x80fe15` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x80fe17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x80fe19` | **CBRANCH** | `` | `(ram, 0x80fe36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x80fe1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x80fe21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 261 | `0x80fe21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 262 | `0x80fe21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x80fe21` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 264 | `0x80fe21` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000017f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x80fe24` | **CBRANCH** | `` | `(ram, 0x80fe33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x80fe26` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 267 | `0x80fe27` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100001d7, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 268 | `0x80fe2b` | **CBRANCH** | `` | `(ram, 0x80fe21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x80fe2d` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x80fe31` | **BRANCH** | `` | `(ram, 0x80fe36, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x80fe33` | **INT_MULT** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 272 | `0x80fe33` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000187, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x80fe36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x80fe36` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4), (unique, 0x6c00...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x80fe36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x80fe39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x80fe39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x80fe3c` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x80fe3c` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 280 | `0x80fe3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (register, 0xc, 4)` | Store value to memory address |
| 281 | `0x80fe3c` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x80fe40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x80fe40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x80fe43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x80fe43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x80fe46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x80fe46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x80fe49` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 289 | `0x80fe49` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 290 | `0x80fe49` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 291 | `0x80fe49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 292 | `0x80fe49` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x80fe4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x80fe4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x80fe50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x80fe50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x80fe57` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x80fe59` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x80fe5a` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 300 | `0x80fe5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x80fe5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x80fe5d` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 303 | `0x80fe64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x80fe66` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 305 | `0x80fe68` | **CBRANCH** | `` | `(ram, 0x80fdfa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x80fe6e` | **LOAD** | `(unique, 0x100002a2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x80fe6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x80fe6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x80fe6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x80fe73` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x80fe77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 312 | `0x80fe79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 313 | `0x80fe7b` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 314 | `0x80fe7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x80fe7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x80fe7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x80fe80` | **CBRANCH** | `` | `(ram, 0x80fed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x80fe82` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x80fe84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x80fe84` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x80fe84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x80fe84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x80fe87` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 324 | `0x80fe87` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 325 | `0x80fe87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 326 | `0x80fe87` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x80fe8e` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 328 | `0x80fe8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x80fe8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x80fe91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x80fe93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 332 | `0x80fe95` | **CBRANCH** | `` | `(ram, 0x80fec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x80fe97` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x80fe97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x80fe97` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x80fe9a` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 337 | `0x80fe9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x80fe9a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x80fe9a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x80fe9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x80fe9e` | **CBRANCH** | `` | `(ram, 0x80feb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x80fea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x80fea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 344 | `0x80fea4` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 345 | `0x80fea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x80fea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x80fea7` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 348 | `0x80fea7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 349 | `0x80fea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 350 | `0x80fea7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x80feae` | **CBRANCH** | `` | `(ram, 0x80feba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x80feb0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x80feb1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x80feb4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 355 | `0x80feb6` | **CBRANCH** | `` | `(ram, 0x80fe9a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x80feba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x80feba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x80fec1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 359 | `0x80fec1` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 360 | `0x80fec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 361 | `0x80fec1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x80fec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x80feca` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 364 | `0x80fecb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 365 | `0x80fece` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 366 | `0x80fece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x80fece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x80fed5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 369 | `0x80fed7` | **CBRANCH** | `` | `(ram, 0x80fe84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x80fee1` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x80fee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x80fee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x80fee4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 374 | `0x80fee5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 375 | `0x80fee8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 376 | `0x80fef2` | **CBRANCH** | `` | `(ram, 0x80fd7a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x80fefc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x80fefe` | **CBRANCH** | `` | `(ram, 0x80ff12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x80ff03` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 380 | `0x80ff07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8058f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 381 | `0x80ff0f` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 382 | `0x80ff0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 383 | `0x80ff0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x80ff12` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 385 | `0x80ff12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x80ff12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x80ff15` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x80ff1b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x80ff1d` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 390 | `0x80ff1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x80ff1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x80ff20` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 393 | `0x80ff20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x80ff20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x80ff23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 396 | `0x80ff25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x80ff27` | **CBRANCH** | `` | `(ram, 0x80ff82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x80ff29` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x80ff2b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x80ff2d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x80ff31` | **CBRANCH** | `` | `(ram, 0x80ff3e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x80ff33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x80ff33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x80ff33` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x80ff33` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x80ff33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x80ff33` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x80ff33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x80ff3a` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 410 | `0x80ff3a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x80ff3c` | **BRANCH** | `` | `(ram, 0x80ff40, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x80ff3e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x80ff40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x80ff40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x80ff40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x80ff40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x80ff40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x80ff40` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x80ff40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x80ff43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x80ff46` | **CBRANCH** | `` | `(ram, 0x80ff4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x80ff48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x80ff4b` | **CBRANCH** | `` | `(ram, 0x80ff66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x80ff4d` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x100001e6, 4), (const, 0x1c, 4)` | Integer addition |
| 425 | `0x80ff4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x80ff4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x80ff50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 428 | `0x80ff52` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 429 | `0x80ff52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x80ff54` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 431 | `0x80ff55` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 432 | `0x80ff58` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 433 | `0x80ff5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x80ff5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x80ff5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 436 | `0x80ff5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x80ff60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x80ff60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x80ff63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 440 | `0x80ff63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x80ff66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x80ff66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x80ff6a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 444 | `0x80ff6b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 445 | `0x80ff76` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 446 | `0x80ff76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x80ff76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x80ff79` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 449 | `0x80ff79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x80ff79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x80ff7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 452 | `0x80ff7e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 453 | `0x80ff80` | **CBRANCH** | `` | `(ram, 0x80ff33, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x80ff82` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100001e6, 4), (const, 0x1c, 4)` | Integer addition |
| 455 | `0x80ff82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x80ff82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x80ff82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x80ff8f` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100001e6, 4), (const, 0x18, 4)` | Integer addition |
| 459 | `0x80ff8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 460 | `0x80ff8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x80ff92` | **CALL** | `` | `(ram, 0x8103d0, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| | | | | | |
| 462 | `0x80ff9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x80ffa3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |