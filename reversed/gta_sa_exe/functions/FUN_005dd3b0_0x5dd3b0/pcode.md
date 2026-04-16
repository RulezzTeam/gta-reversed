# P-code Listing: `FUN_005dd3b0`

> **Function:** `FUN_005dd3b0` | **Entry:** `0x5dd3b0` | **Total ops:** 413

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_0055d220` | `0x55d220` | — | [method.md](../FUN_0055d220_0x55d220/method.md) | No |
| `thunk_FUN_00401a13` | `0x6f9de0` | — | [method.md](../thunk_FUN_00401a13_0x6f9de0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_00402251` | `0x402251` | — | [method.md](../FUN_00402251_0x402251/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| bool | bool | — |
| double | double | — |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| FILE *[33] | FILE *[33 | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd3bf` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000025d, 4)` | Direct function call |
| 1 | `0x5dd3bf` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5dd3bf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dd3bf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dd3bf` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0x86a784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5dd3d1` | **CALL** | `(unique, 0x10000341, 4)` | `(ram, 0x538900, 8), (stack, 0x4, 4), (unique, 0x10000259, 4)` | Direct function call |
| 6 | `0x5dd3d1` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5dd3d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dd3d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dd3d1` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd3d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5dd3e1` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000255, 4)` | Direct function call |
| 12 | `0x5dd3e1` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dd3e1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dd3e1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5dd3e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000033d, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5dd3e1` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dd3e1` | **COPY** | `(unique, 0x1000033d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5dd3e7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5dd3ef` | **CALL** | `(unique, 0x10000345, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x5dd3ef` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5dd3ef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5dd3ef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5dd3ef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5dd3ef` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5dd3ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5dd3f7` | **INT_NOTEQUAL** | `(unique, 0x10000220, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5dd3f9` | **CBRANCH** | `` | `(ram, 0x5dd4f8, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000239, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x1000023d, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5dd3f9` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5dd400` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000023d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x5dd404` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86a958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5dd40b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5dd410` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x5dd410` | **COPY** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000225, 4)` | Direct copy/assignment of a value |
| 40 | `0x5dd410` | **COPY** | `(unique, 0x10000325, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5dd412` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x5dd412` | **CBRANCH** | `` | `(ram, 0x5dd414, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dd412` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x5dd412` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5dd412` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5dd412` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 47 | `0x5dd412` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x5dd412` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 49 | `0x5dd412` | **CBRANCH** | `` | `(ram, 0x5dd412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5dd412` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5dd412` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5dd412` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000329, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5dd412` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5dd412` | **COPY** | `(unique, 0x10000321, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 55 | `0x5dd412` | **COPY** | `(unique, 0x10000329, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5dd414` | **CBRANCH** | `` | `(ram, 0x5dd4f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5dd414` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x5dd41a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| 59 | `0x5dd41a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x5dd41d` | **CBRANCH** | `` | `(ram, 0x5dd4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5dd41d` | **COPY** | `(unique, 0x10000315, 4)` | `(unique, 0x10000221, 4)` | Direct copy/assignment of a value |
| 62 | `0x5dd41d` | **COPY** | `(unique, 0x10000335, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5dd435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5dd43a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5dd43d` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5dd441` | **SUBPIECE** | `(stack, 0xffffffffffffff73, 1)` | `(unique, 0x100002c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x5dd441` | **PIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff73, 1), (const, 0x920, 3)` | Concatenate two values into a larger one |
| 68 | `0x5dd441` | **INT_RIGHT** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000349, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x5dd441` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5dd445` | **CALL** | `(unique, 0x1000034d, 4)` | `(ram, 0x82244b, 8), (unique, 0x10000225, 4), (unique, 0x7...` | Direct function call |
| 71 | `0x5dd445` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(unique, 0x10000229, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dd445` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dd445` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa300, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dd445` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5dd445` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000245, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5dd445` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5dd44d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5dd451` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x5dd451` | **COPY** | `(unique, 0x1000032d, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5dd453` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5dd453` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5dd453` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5dd453` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5dd453` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5dd453` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5dd453` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5dd453` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000032d, 4), (unique, 0x10000331, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5dd453` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5dd458` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| 90 | `0x5dd458` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5dd465` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55d220, 8), (register, 0x18, 4)` | Direct function call |
| 92 | `0x5dd465` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5dd465` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5dd465` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5dd465` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dd465` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5dd46c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 98 | `0x5dd46c` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x5dd46f` | **CBRANCH** | `` | `(ram, 0x5dd63a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5dd476` | **CALL** | `(unique, 0x10000391, 4)` | `(ram, 0x6f9de0, 8), (register, 0x0, 4)` | Direct function call |
| 101 | `0x5dd476` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5dd476` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5dd476` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dd476` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dd476` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dd476` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5dd480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x5dd482` | **CBRANCH** | `` | `(ram, 0x5dd4b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5dd482` | **COPY** | `(unique, 0x1000030d, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5dd48a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x38, 4), (ram, 0xc39ed4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 111 | `0x5dd48d` | **CBRANCH** | `` | `(ram, 0x5dd652, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5dd48d` | **COPY** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5dd498` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(const, 0x0, 4), (const, 0xc38338, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x5dd498` | **INT_MULT** | `(unique, 0x10000271, 4)` | `(ram, 0xc39ed4, 4), (const, 0x3e, 4)` | Integer multiplication |
| 115 | `0x5dd498` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000271, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5dd49d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x5dd4a0` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 118 | `0x5dd4a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x5dd4a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 120 | `0x5dd4a9` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(register, 0x4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5dd4a9` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0xc38070, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x5dd4a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5dd4b2` | **CBRANCH** | `` | `(ram, 0x5dd652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5dd4b2` | **COPY** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5dd4bc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5dd4bc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5dd4bc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5dd4bc` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5dd4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5dd4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5dd4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5dd4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5dd4bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x5dd4c3` | **CALL** | `(unique, 0x10000395, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 135 | `0x5dd4c3` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5dd4c3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5dd4c3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5dd4c3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5dd4c3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5dd4c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5dd4cd` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x5dd4ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x5dd4d4` | **CBRANCH** | `` | `(ram, 0x5dd453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5dd4d4` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5dd4da` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 146 | `0x5dd4dd` | **CBRANCH** | `` | `(ram, 0x5dd652, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5dd4dd` | **COPY** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x5dd4dd` | **COPY** | `(unique, 0x10000319, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5dd4e7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5dd4e7` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(unique, 0x10000229, 4), (ram, 0xc39ed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5dd4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000239, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5dd4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5dd4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000335, 4), (unique, 0x10000331, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5dd4e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000245, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x5dd4e8` | **CALL** | `(unique, 0x10000399, 4)` | `(ram, 0x536f80, 8), (register, 0xc, 4)` | Direct function call |
| 156 | `0x5dd4e8` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dd4e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dd4e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dd4e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5dd4e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5dd4e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5dd4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000023d, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x5dd4f9` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x10000221, 4)` | Direct function call |
| 164 | `0x5dd4f9` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(unique, 0x10000229, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5dd4f9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000239, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dd4f9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5dd4f9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000241, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5dd4f9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000245, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x5dd508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x402251, 8)` | Direct function call |
| 170 | `0x5dd508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 171 | `0x5dd508` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dd508` | **COPY** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4)` | Direct copy/assignment of a value |
| 173 | `0x5dd508` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5dd508` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dd508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dd508` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5dd50f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 178 | `0x5dd50f` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dd50f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5dd50f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5dd50f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5dd50f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x5dd517` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 184 | `0x5dd51b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 185 | `0x5dd51b` | **CBRANCH** | `` | `(ram, 0x5dd51f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5dd51d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5dd51f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 188 | `0x5dd51f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x5dd525` | **INT_MULT** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 190 | `0x5dd525` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000285, 4), (const, 0x2, 4)` | Integer addition |
| 191 | `0x5dd525` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x14, 4), (unique, 0x10000289, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x5dd529` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 193 | `0x5dd529` | **COPY** | `(unique, 0x10000309, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5dd52c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 195 | `0x5dd52c` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dd52c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dd52c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dd52c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dd52c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5dd534` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 201 | `0x5dd534` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 202 | `0x5dd534` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x5dd538` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 204 | `0x5dd538` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x5dd53b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 206 | `0x5dd53b` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5dd53b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dd53b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dd53b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dd53b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5dd543` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 2)` | Store value to memory address |
| 212 | `0x5dd543` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 213 | `0x5dd543` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5dd546` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 215 | `0x5dd546` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5dd54c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 217 | `0x5dd54c` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5dd54c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5dd54c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5dd54c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5dd54c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x5dd554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 223 | `0x5dd554` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x5dd554` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5dd554` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x5dd558` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 227 | `0x5dd558` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5dd55e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 229 | `0x5dd55e` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5dd55e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5dd55e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5dd55e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5dd55e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x5dd566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038d, 4), (register, 0x...` | Store value to memory address |
| 235 | `0x5dd566` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 236 | `0x5dd566` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5dd566` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x5dd566` | **CAST** | `(unique, 0x1000038d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5dd569` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 240 | `0x5dd569` | **COPY** | `(unique, 0x100002f9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5dd56f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 242 | `0x5dd56f` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5dd56f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5dd56f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5dd56f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5dd56f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x5dd577` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x10000385, 4), (const, 0x5, 4)` | Integer addition |
| 248 | `0x5dd577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 249 | `0x5dd577` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x5dd577` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5dd577` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 252 | `0x5dd577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5dd57a` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 254 | `0x5dd57a` | **COPY** | `(unique, 0x100002f5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5dd580` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 256 | `0x5dd580` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5dd580` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5dd580` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5dd580` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5dd580` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x5dd588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000381, 4), (register, 0x...` | Store value to memory address |
| 262 | `0x5dd588` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 263 | `0x5dd588` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5dd588` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5dd588` | **CAST** | `(unique, 0x10000381, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5dd58b` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 267 | `0x5dd58b` | **COPY** | `(unique, 0x100002f1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x5dd591` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 269 | `0x5dd591` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5dd591` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5dd591` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5dd591` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5dd591` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x5dd599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037d, 4), (register, 0x...` | Store value to memory address |
| 275 | `0x5dd599` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 276 | `0x5dd599` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5dd599` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5dd599` | **CAST** | `(unique, 0x1000037d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5dd59c` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 280 | `0x5dd59c` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x5dd5a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 282 | `0x5dd5a2` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5dd5a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5dd5a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5dd5a2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5dd5a2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x5dd5aa` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000375, 4), (const, 0x9, 4)` | Integer addition |
| 288 | `0x5dd5aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 289 | `0x5dd5aa` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 290 | `0x5dd5aa` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5dd5aa` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 292 | `0x5dd5aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5dd5ad` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 294 | `0x5dd5ad` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5dd5b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x18, 4)` | Direct function call |
| 296 | `0x5dd5b3` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5dd5b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5dd5b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5dd5b3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5dd5b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x5dd5bb` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x1000036d, 4), (const, 0x7, 4)` | Integer addition |
| 302 | `0x5dd5bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 303 | `0x5dd5bb` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 304 | `0x5dd5bb` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5dd5bb` | **CAST** | `(unique, 0x1000036d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 306 | `0x5dd5bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5dd5be` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 308 | `0x5dd5be` | **COPY** | `(unique, 0x100002e5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5dd5c4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 310 | `0x5dd5c4` | **FLOAT2FLOAT** | `(unique, 0x100001b3, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 311 | `0x5dd5c4` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5dd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5dd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5dd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5dd5c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x5dd5c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000369, 4), (unique, 0x10...` | Store value to memory address |
| 317 | `0x5dd5c9` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5dd5c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5dd5c9` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5dd5cf` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 321 | `0x5dd5cf` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x5dd5d5` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 323 | `0x5dd5d5` | **FLOAT2FLOAT** | `(unique, 0x100001bf, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 324 | `0x5dd5d5` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5dd5d5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5dd5d5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5dd5d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5dd5d5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x5dd5da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000365, 4), (unique, 0x10...` | Store value to memory address |
| 330 | `0x5dd5da` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5dd5da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x5dd5da` | **CAST** | `(unique, 0x10000365, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x5dd5e0` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 334 | `0x5dd5e0` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x5dd5e6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 336 | `0x5dd5e6` | **FLOAT2FLOAT** | `(unique, 0x100001cb, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 337 | `0x5dd5e6` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5dd5e6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5dd5e6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5dd5e6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5dd5e6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x5dd5eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000361, 4), (unique, 0x10...` | Store value to memory address |
| 343 | `0x5dd5eb` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5dd5eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x5dd5eb` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x5dd5f1` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 347 | `0x5dd5f1` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5dd5f7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 349 | `0x5dd5f7` | **FLOAT2FLOAT** | `(unique, 0x100001d7, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 350 | `0x5dd5f7` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5dd5f7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5dd5f7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5dd5f7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5dd5f7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x5dd5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035d, 4), (unique, 0x10...` | Store value to memory address |
| 356 | `0x5dd5fc` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5dd5fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5dd5fc` | **CAST** | `(unique, 0x1000035d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x5dd602` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 360 | `0x5dd602` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x5dd608` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 362 | `0x5dd608` | **FLOAT2FLOAT** | `(unique, 0x100001e3, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 363 | `0x5dd608` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dd608` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dd608` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5dd608` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5dd608` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x5dd60d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000359, 4), (unique, 0x10...` | Store value to memory address |
| 369 | `0x5dd60d` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5dd60d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0x5dd60d` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5dd613` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 373 | `0x5dd613` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x5dd619` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 375 | `0x5dd619` | **FLOAT2FLOAT** | `(unique, 0x100001ef, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 376 | `0x5dd619` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5dd619` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5dd619` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5dd619` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5dd619` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x5dd61e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000355, 4), (unique, 0x10...` | Store value to memory address |
| 382 | `0x5dd61e` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5dd61e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5dd61e` | **CAST** | `(unique, 0x10000355, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x5dd624` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 386 | `0x5dd624` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x5dd62a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x18, 4)` | Direct function call |
| 388 | `0x5dd62a` | **FLOAT2FLOAT** | `(unique, 0x100001fb, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 389 | `0x5dd62a` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5dd62a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5dd62a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5dd62a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5dd62a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x5dd62f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000351, 4), (unique, 0x10...` | Store value to memory address |
| 395 | `0x5dd62f` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5dd62f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5dd62f` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x5dd635` | **BRANCH** | `` | `(ram, 0x5dd4bc, 1)` | Unconditional jump to target address |
| 399 | `0x5dd635` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x5dd640` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x5dd64a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 402 | `0x5dd64a` | **INDIRECT** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5dd64a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5dd64a` | **COPY** | `(unique, 0x10000261, 4)` | `(const, 0x86bf38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5dd652` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000249, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5dd652` | **MULTIEQUAL** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4), (ram, 0xc39ed4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x5dd655` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 411 | `0x5dd65e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x5dd65e` | **COPY** | `(ram, 0xc39ed4, 4)` | `(ram, 0xc39ed4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |