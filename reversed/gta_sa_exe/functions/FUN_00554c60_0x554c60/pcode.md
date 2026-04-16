# P-code Listing: `FUN_00554c60`

> **Function:** `FUN_00554c60` | **Entry:** `0x554c60` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0072cae0` | `0x72cae0` | — | [method.md](../FUN_0072cae0_0x72cae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554c7a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x554c82` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x554c8a` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x554c92` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 4 | `0x554c92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x554c92` | **FLOAT_MULT** | `(unique, 0x10000017, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 6 | `0x554c92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x554c98` | **FLOAT_NEG** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000017, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 8 | `0x554c9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x554caa` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 10 | `0x554caa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x554caa` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12 | `0x554caa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x554cad` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x554cbc` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 15 | `0x554cbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x554cbc` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 17 | `0x554cbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x554cca` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 19 | `0x554cca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x554cca` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x554cca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x554ccd` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x554cdc` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 24 | `0x554cdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x554cdc` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x554cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x554cea` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 28 | `0x554cea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x554cea` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x554cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x554ced` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x554cf3` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x554cfc` | **FLOAT_NEG** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 34 | `0x554d09` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 35 | `0x554d09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x554d09` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 37 | `0x554d09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x554d0c` | **FLOAT_NEG** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 39 | `0x554d19` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 40 | `0x554d19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x554d19` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x554d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x554d1c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x554d20` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x554d25` | **FLOAT_NEG** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 46 | `0x554d27` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x554d2b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x554d2b` | **CBRANCH** | `` | `(ram, 0x554d2d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x554d2b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x554d2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x554d2b` | **BRANCH** | `` | `(ram, 0x554d2b, 1)` | Unconditional jump to target address |
| 52 | `0x554d2b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x554d2b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x554d2b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x554d2b` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x554d2d` | **CBRANCH** | `` | `(ram, 0x554d38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x554d2f` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 58 | `0x554d36` | **BRANCH** | `` | `(ram, 0x554d4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x554d38` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 60 | `0x554d38` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x554d38` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x554d38` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x554d38` | **INDIRECT** | `(ram, 0xb76854, 4)` | `(ram, 0xb76854, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x554d38` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x554d38` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x554d38` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x554d38` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000001b, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000002f, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000003b, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000047, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000053, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000063, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000073, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000083, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x554d38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x554d43` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x554d4c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x554d4c` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x554d4c` | **MULTIEQUAL** | `(ram, 0xb76854, 4)` | `(ram, 0xb76854, 4), (ram, 0xb76854, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x554d4c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000001b, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000002f, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000003b, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000047, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000053, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000063, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000073, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000083, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x554d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x554d53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x554d55` | **CBRANCH** | `` | `(ram, 0x554d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 105 | `0x554d55` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x554d57` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x554d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x554d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x554d5a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 110 | `0x554d5d` | **BRANCH** | `` | `(ram, 0x554d61, 1)` | Unconditional jump to target address |
| 111 | `0x554d5d` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x554d61` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x554d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x554d68` | **CBRANCH** | `` | `(ram, 0x554d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x554d6a` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 116 | `0x554d6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x554d6d` | **BRANCH** | `` | `(ram, 0x554d74, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x554d6f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x554d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 120 | `0x554d74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x554d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x554d7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x554d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x554d85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x554d8d` | **COPY** | `(ram, 0xb76848, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x554d97` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 127 | `0x554d97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x554d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x554da2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x554da5` | **CBRANCH** | `` | `(ram, 0x554dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x554daf` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x554db7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x554dbf` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x554dc7` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x554dcf` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x554dd3` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x554dd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x554dda` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x554ddf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x554de4` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 146 | `0x554de4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x554de4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x554de4` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x554de4` | **INDIRECT** | `(ram, 0xb76854, 4)` | `(ram, 0xb76854, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x554de4` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x554de4` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x554de4` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(unique, 0x17200, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x554de4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x554de4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x554ded` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x554dfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x554dff` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x554e05` | **COPY** | `(ram, 0xb76854, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x554e13` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x554e19` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x554e27` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x554e2d` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x554e3b` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x554e41` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x554e4f` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x554e55` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x554e63` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x554e69` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x554e73` | **CBRANCH** | `` | `(ram, 0x554e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x554e75` | **PTRSUB** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4), (const, 0x5535d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x554e7c` | **PTRSUB** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x554e81` | **BRANCH** | `` | `(ram, 0x554e8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x554e83` | **PTRSUB** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4), (const, 0x553650, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x554e8f` | **CALL** | `` | `(ram, 0x72cae0, 8), (stack, 0xffffffffffffff30, 4), (cons...` | Direct function call |
| 189 | `0x554e8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x554e8f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x554e8f` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x554e8f` | **INDIRECT** | `(ram, 0xb76854, 4)` | `(ram, 0xb76854, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x554e8f` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x554e8f` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x554e8f` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x554e8f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x554e8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100000bf, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100000d3, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100000e7, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000fb, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000010f, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000123, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x554e8f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x554e9c` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb76854, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 220 | `0x554e9f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 221 | `0x554ea9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x554ea9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 223 | `0x554ea9` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 224 | `0x554ea9` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 225 | `0x554ea9` | **COPY** | `(ram, 0xb76854, 4)` | `(ram, 0xb76854, 4)` | Direct copy/assignment of a value |
| 226 | `0x554ea9` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 227 | `0x554ea9` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 228 | `0x554ea9` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 229 | `0x554ea9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |