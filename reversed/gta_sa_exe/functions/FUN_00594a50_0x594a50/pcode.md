# P-code Listing: `FUN_00594a50`

> **Function:** `FUN_00594a50` | **Entry:** `0x594a50` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005913e0` | `0x5913e0` | — | [method.md](../FUN_005913e0_0x5913e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char * | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x594a58` | **FLOAT_MULT** | `(unique, 0x1000000d, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x594a64` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x594a66` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x594a6e` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x594a6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x594a71` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x594a7a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x594a80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 8 | `0x594a80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x594a80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x594a80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x594a80` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x594a80` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x594a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x594a82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x594a84` | **CBRANCH** | `` | `(ram, 0x594b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x594a90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x594a95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5913e0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 23 | `0x594a95` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x594a95` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x594a95` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x594a95` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x594a95` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x594a95` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x594a95` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x594a9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x594a9c` | **CBRANCH** | `` | `(ram, 0x594b46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x594aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x594aa4` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x40d, 4)` | Integer addition |
| 34 | `0x594aa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x594aa4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x594aa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x594aad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x594aad` | **CBRANCH** | `` | `(ram, 0x594b46, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x594ab3` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 40 | `0x594ab3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x594ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 42 | `0x594ac0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x594ac0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x594ac0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x594ac0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x594ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x594ac5` | **CBRANCH** | `` | `(ram, 0x594ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x594ac7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 49 | `0x594ac7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x594aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x594ace` | **CBRANCH** | `` | `(ram, 0x594b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x594ace` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 53 | `0x594ace` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 54 | `0x594ace` | **COPY** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x594ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x594ad0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x594ad3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x594ad5` | **CBRANCH** | `` | `(ram, 0x594b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x594ad5` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 60 | `0x594ad5` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 61 | `0x594ad5` | **COPY** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x594ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x594ad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013c, 4)` | Load value from memory address |
| 64 | `0x594ad7` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x594ae2` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x594ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x594ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 68 | `0x594ae6` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x594af1` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x594af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x594af5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 72 | `0x594af5` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x594b00` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x594b06` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x594b0a` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x594b0c` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x594b10` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x594b12` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x594b1a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (unique, 0x1000000d, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x594b23` | **CBRANCH** | `` | `(ram, 0x594b3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x594b25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x594b2e` | **CBRANCH** | `` | `(ram, 0x594b3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x594b38` | **BRANCH** | `` | `(ram, 0x594b3c, 1)` | Unconditional jump to target address |
| 84 | `0x594b38` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 85 | `0x594b38` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 86 | `0x594b38` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x594b3c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x594b3c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x594b3c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x594b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x594b3f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x594b3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x594b40` | **CBRANCH** | `` | `(ram, 0x594ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x594b46` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x594b46` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x594b46` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x594b46` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x594b46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x594b4a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x594b4d` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x594b4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x594b4d` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 108 | `0x594b4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x594b52` | **CBRANCH** | `` | `(ram, 0x594a80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x594b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x594b5b` | **CBRANCH** | `` | `(ram, 0x594b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x594b6d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x594b70` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x594b72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 115 | `0x594b75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x594b7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 117 | `0x594b80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x594b86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |