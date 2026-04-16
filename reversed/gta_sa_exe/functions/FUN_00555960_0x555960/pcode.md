# P-code Listing: `FUN_00555960`

> **Function:** `FUN_00555960` | **Entry:** `0x555960` | **Total ops:** 250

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
| float[4] | float[4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55596c` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(ram, 0xb6f97c, 4), (const, 0x84, 4)` | Integer addition |
| 1 | `0x55596c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x55596c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x555972` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x55597a` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x555982` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x555996` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 7 | `0x555996` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x555996` | **FLOAT_MULT** | `(unique, 0x1000001b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 9 | `0x555996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x55599c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5559a0` | **FLOAT_NEG** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000001b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 12 | `0x5559aa` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 13 | `0x5559aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5559aa` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 15 | `0x5559aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5559b9` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 17 | `0x5559b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5559b9` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x5559b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5559c4` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 21 | `0x5559c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5559c4` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x5559c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5559d3` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 25 | `0x5559d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5559d3` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x5559d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5559de` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 29 | `0x5559de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5559de` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x5559de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5559e7` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5559f0` | **FLOAT_NEG** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 34 | `0x5559fa` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 35 | `0x5559fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5559fa` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 37 | `0x5559fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5559fd` | **FLOAT_NEG** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 39 | `0x555a07` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 40 | `0x555a07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x555a07` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x555a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x555a0e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x555a13` | **FLOAT_NEG** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 45 | `0x555a15` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x555a19` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x555a19` | **CBRANCH** | `` | `(ram, 0x555a1b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x555a19` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x555a19` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x555a19` | **BRANCH** | `` | `(ram, 0x555a19, 1)` | Unconditional jump to target address |
| 51 | `0x555a19` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x555a19` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x555a19` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x555a19` | **COPY** | `(unique, 0x10000326, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x555a1c` | **CBRANCH** | `` | `(ram, 0x555a27, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x555a1c` | **COPY** | `(unique, 0x10000362, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 57 | `0x555a1c` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 58 | `0x555a1c` | **COPY** | `(unique, 0x1000036a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 59 | `0x555a1c` | **COPY** | `(unique, 0x1000036e, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x555a1e` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 61 | `0x555a25` | **BRANCH** | `` | `(ram, 0x555a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x555a27` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 63 | `0x555a27` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x555a27` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x555a27` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x555a27` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x555a27` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x555a27` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x555a27` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000001f, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000002f, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000362, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000003b, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000047, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000366, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000053, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000063, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000036a, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000073, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000083, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x555a27` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000036e, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x555a32` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x555a3b` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x555a3b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000001f, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000002f, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000362, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000003b, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000047, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000366, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000053, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000063, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000036a, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000073, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000083, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x555a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000036e, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x555a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x555a44` | **CBRANCH** | `` | `(ram, 0x555a4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x555a46` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x555a46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x555a46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x555a49` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 109 | `0x555a4c` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x555a4c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x555a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x555a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x555a56` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 114 | `0x555a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x555a56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x555a5e` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 117 | `0x555a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x555a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x555a6e` | **COPY** | `(ram, 0xb76848, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x555a78` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 121 | `0x555a78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x555a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x555a7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 124 | `0x555a7b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 125 | `0x555a81` | **COPY** | `(ram, 0xb745c4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x555a88` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x555a8b` | **CBRANCH** | `` | `(ram, 0x555b18, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x555a95` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x555aa3` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x555ab1` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x555ac1` | **FLOAT_DIV** | `(unique, 0x100000c7, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 132 | `0x555acb` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x555add` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x555aeb` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x555afb` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0xa900, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x555b05` | **FLOAT_MULT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000306, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x555b13` | **BRANCH** | `` | `(ram, 0x555b9a, 1)` | Unconditional jump to target address |
| 138 | `0x555b13` | **COPY** | `(unique, 0x1000032e, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 139 | `0x555b13` | **COPY** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 140 | `0x555b13` | **COPY** | `(unique, 0x1000035e, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x555b1c` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x555b2a` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x555b38` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x555b48` | **FLOAT_DIV** | `(unique, 0x1000013b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 145 | `0x555b52` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x555b64` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x555b72` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x555b96` | **COPY** | `(unique, 0x1000032a, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 149 | `0x555b96` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 150 | `0x555b96` | **COPY** | `(unique, 0x1000035a, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x555b9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x555b9a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000019b, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x555b9a` | **FLOAT_DIV** | `(unique, 0x100000ff, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 154 | `0x555b9a` | **MULTIEQUAL** | `(unique, 0x1000020b, 4)` | `(unique, 0x1000032e, 4), (unique, 0x1000032a, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x555b9a` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 156 | `0x555b9a` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x10000336, 4), (unique, 0x10000332, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x555b9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000183, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x555b9a` | **MULTIEQUAL** | `(unique, 0x10000306, 4)` | `(unique, 0x1000035e, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x555bb5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x555bb9` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x555bce` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x555bde` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0x1000020f, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x555be6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x555bf7` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 165 | `0x555bf7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x555bf7` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x555bf7` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x555bf7` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(unique, 0x17200, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x555bf7` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(unique, 0x17200, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x555bf7` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(unique, 0x17200, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x555bf7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100001d7, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000025b, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x555bf7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000267, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x555c00` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x555c0b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x555c14` | **FLOAT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x555c26` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x555c2c` | **FLOAT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x555c3d` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x555c43` | **FLOAT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x555c54` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x555c5a` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x555c6e` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x555c74` | **FLOAT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 204 | `0x555c88` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x555c8e` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002eb, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x555c9b` | **CALL** | `` | `(ram, 0x72cae0, 8), (unique, 0x7f00, 4), (const, 0x3, 4),...` | Direct function call |
| 207 | `0x555c9b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x555c9b` | **INDIRECT** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x555c9b` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x555c9b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x555c9b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x555c9b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x555c9b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027f, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000029f, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002b3, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x555c9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002c7, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x555c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002db, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x555c9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002ef, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x555c9b` | **PTRSUB** | `(unique, 0x1000030a, 4)` | `(const, 0x0, 4), (const, 0x555900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x555ca6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 243 | `0x555ca6` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 244 | `0x555ca6` | **COPY** | `(ram, 0xb745c4, 4)` | `(ram, 0xb745c4, 4)` | Direct copy/assignment of a value |
| 245 | `0x555ca6` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 246 | `0x555ca6` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 247 | `0x555ca6` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 248 | `0x555ca6` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 249 | `0x555ca6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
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
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |