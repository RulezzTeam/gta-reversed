# P-code Listing: `FUN_007f25a0`

> **Function:** `FUN_007f25a0` | **Entry:** `0x7f25a0` | **Total ops:** 287

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint[16] | uint[16 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f25a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f25ae` | **CBRANCH** | `` | `(ram, 0x7f2701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f25b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7f25b5` | **CBRANCH** | `` | `(ram, 0x7f2665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f25bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7f25bc` | **CBRANCH** | `` | `(ram, 0x7f25f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f25c8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f25d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000003, 4), (unique, 0x10...` | Direct function call |
| 8 | `0x7f25d0` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f25d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f25d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f25d0` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x8e21fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7f25d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7f25de` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 14 | `0x7f25de` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f25de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f25de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f25de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7f25e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7f25ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x7f25ef` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f25ef` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7f2604` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x7f2604` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 24 | `0x7f2604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x7f2604` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7f2608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7f2608` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7f260b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7f260b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7f260e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7f2613` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 32 | `0x7f2613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7f2615` | **CBRANCH** | `` | `(ram, 0x7f2639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7f2617` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7f261c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f261c` | **COPY** | `(unique, 0x100001a2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 37 | `0x7f261c` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7f2620` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7f2620` | **CBRANCH** | `` | `(ram, 0x7f2622, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f2620` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x7f2620` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x7f2620` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x7f2620` | **BRANCH** | `` | `(ram, 0x7f2620, 1)` | Unconditional jump to target address |
| 44 | `0x7f2620` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f2620` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f2620` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f2620` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f2620` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7f2620` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f2620` | **COPY** | `(unique, 0x100001f6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7f2622` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x7f2628` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7f262d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 54 | `0x7f262d` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 55 | `0x7f262d` | **COPY** | `(unique, 0x100001d2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7f262f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x7f262f` | **CBRANCH** | `` | `(ram, 0x7f2631, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7f262f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x7f262f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x7f262f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 61 | `0x7f262f` | **BRANCH** | `` | `(ram, 0x7f262f, 1)` | Unconditional jump to target address |
| 62 | `0x7f262f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f262f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f262f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f262f` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f262f` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f262f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f262f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f262f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7f262f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f262f` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f262f` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7f2638` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x7f2638` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f2638` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7f2639` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 77 | `0x7f2639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x7f263b` | **CBRANCH** | `` | `(ram, 0x7f2661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7f263b` | **COPY** | `(unique, 0x10000212, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f263b` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7f263d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7f2644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x7f2648` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f2648` | **COPY** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 85 | `0x7f2648` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7f264a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x7f264a` | **CBRANCH** | `` | `(ram, 0x7f264c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7f264a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x7f264a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 90 | `0x7f264a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 91 | `0x7f264a` | **BRANCH** | `` | `(ram, 0x7f264a, 1)` | Unconditional jump to target address |
| 92 | `0x7f264a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f264a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f264a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f264a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7f264a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7f264a` | **COPY** | `(unique, 0x10000196, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 98 | `0x7f264a` | **COPY** | `(unique, 0x100001e6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7f264c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7f2652` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 101 | `0x7f2652` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 102 | `0x7f2652` | **COPY** | `(unique, 0x100001c2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7f2657` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7f2657` | **CBRANCH** | `` | `(ram, 0x7f2659, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7f2657` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x7f2657` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x7f2657` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 108 | `0x7f2657` | **BRANCH** | `` | `(ram, 0x7f2657, 1)` | Unconditional jump to target address |
| 109 | `0x7f2657` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7f2657` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f2657` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f2657` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f2657` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f2657` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f2657` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7f2657` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7f2657` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7f2657` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 119 | `0x7f2657` | **COPY** | `(unique, 0x100001c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7f2660` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x7f2660` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 122 | `0x7f2660` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7f2679` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x7f2679` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 125 | `0x7f2679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 126 | `0x7f2679` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7f267d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7f267d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7f2680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7f2680` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7f2683` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x7f2688` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 133 | `0x7f2688` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x7f268a` | **CBRANCH** | `` | `(ram, 0x7f26b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7f268c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7f2693` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x7f2697` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 138 | `0x7f2697` | **COPY** | `(unique, 0x100001aa, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 139 | `0x7f2697` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7f2699` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x7f2699` | **CBRANCH** | `` | `(ram, 0x7f269b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7f2699` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 143 | `0x7f2699` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 144 | `0x7f2699` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 145 | `0x7f2699` | **BRANCH** | `` | `(ram, 0x7f2699, 1)` | Unconditional jump to target address |
| 146 | `0x7f2699` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7f2699` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7f2699` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7f2699` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7f2699` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7f2699` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f2699` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x7f269b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x7f26a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 155 | `0x7f26a1` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 156 | `0x7f26a1` | **COPY** | `(unique, 0x100001da, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7f26a6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x7f26a6` | **CBRANCH** | `` | `(ram, 0x7f26a8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7f26a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x7f26a6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 161 | `0x7f26a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 162 | `0x7f26a6` | **BRANCH** | `` | `(ram, 0x7f26a6, 1)` | Unconditional jump to target address |
| 163 | `0x7f26a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7f26a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7f26a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7f26a6` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f26a6` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7f26a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f26a6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7f26a6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7f26a6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7f26a6` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 173 | `0x7f26a6` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7f26af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x7f26af` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 176 | `0x7f26af` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7f26b0` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 178 | `0x7f26b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x7f26b2` | **CBRANCH** | `` | `(ram, 0x7f26d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7f26b2` | **COPY** | `(unique, 0x10000216, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 181 | `0x7f26b2` | **COPY** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7f26b4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7f26b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x7f26b9` | **COPY** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 185 | `0x7f26b9` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x7f26bd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x7f26bd` | **CBRANCH** | `` | `(ram, 0x7f26bf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7f26bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 189 | `0x7f26bd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 190 | `0x7f26bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 191 | `0x7f26bd` | **BRANCH** | `` | `(ram, 0x7f26bd, 1)` | Unconditional jump to target address |
| 192 | `0x7f26bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7f26bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7f26bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7f26bd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7f26bd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7f26bd` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 198 | `0x7f26bd` | **COPY** | `(unique, 0x100001ee, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7f26bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x7f26c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7f26ca` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 202 | `0x7f26ca` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 203 | `0x7f26ca` | **COPY** | `(unique, 0x100001ca, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7f26cc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x7f26cc` | **CBRANCH** | `` | `(ram, 0x7f26ce, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x7f26cc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 207 | `0x7f26cc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 208 | `0x7f26cc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 209 | `0x7f26cc` | **BRANCH** | `` | `(ram, 0x7f26cc, 1)` | Unconditional jump to target address |
| 210 | `0x7f26cc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7f26cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7f26cc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7f26cc` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f26cc` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7f26cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f26cc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7f26cc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7f26cc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7f26cc` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 220 | `0x7f26cc` | **COPY** | `(unique, 0x100001ce, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7f26d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x7f26d5` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 223 | `0x7f26d5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x7f26d8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7f26d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7f26d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000216, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7f26d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000021a, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7f26d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x7f26dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x8, 4)` | Integer addition |
| 230 | `0x7f26dd` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 231 | `0x7f26dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 232 | `0x7f26dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0xffff...` | Indirect (virtual/computed) function call |
| 233 | `0x7f26dd` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7f26dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7f26dd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7f26e4` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x7f26e6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x7f26ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x7f26f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 240 | `0x7f26f0` | **COPY** | `(unique, 0x100001b2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 241 | `0x7f26f0` | **COPY** | `(unique, 0x10000202, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x7f26f5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x7f26f5` | **CBRANCH** | `` | `(ram, 0x7f26f7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7f26f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 245 | `0x7f26f5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 246 | `0x7f26f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 247 | `0x7f26f5` | **BRANCH** | `` | `(ram, 0x7f26f5, 1)` | Unconditional jump to target address |
| 248 | `0x7f26f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7f26f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7f26f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000206, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7f26f5` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f26f5` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7f26f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f26f5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7f26f5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7f26f5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7f26f5` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 258 | `0x7f26f5` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7f26f8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7f2700` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 261 | `0x7f2700` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 262 | `0x7f2700` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7f2701` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7f270b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 265 | `0x7f270b` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 266 | `0x7f270b` | **COPY** | `(unique, 0x1000020a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7f2710` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x7f2710` | **CBRANCH** | `` | `(ram, 0x7f2712, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7f2710` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 270 | `0x7f2710` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 271 | `0x7f2710` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 272 | `0x7f2710` | **BRANCH** | `` | `(ram, 0x7f2710, 1)` | Unconditional jump to target address |
| 273 | `0x7f2710` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7f2710` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7f2710` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f2710` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f2710` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f2710` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f2710` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f2710` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7f2710` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7f2710` | **COPY** | `(unique, 0x100001be, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 283 | `0x7f2710` | **COPY** | `(unique, 0x1000020e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7f2719` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 285 | `0x7f2719` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 286 | `0x7f2719` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |