# P-code Listing: `FUN_00410ad0`

> **Function:** `FUN_00410ad0` | **Entry:** `0x410ad0` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156cf50` | `0x4104e0` | — | [method.md](../thunk_FUN_0156cf50_0x4104e0/method.md) | No |
| `FUN_004042d0` | `0x4042d0` | — | [method.md](../FUN_004042d0_0x4042d0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0050ae20` | `0x50ae20` | — | [method.md](../FUN_0050ae20_0x50ae20/method.md) | No |
| `FUN_00579330` | `0x579330` | — | [method.md](../FUN_00579330_0x579330/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410ad8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x410ada` | **CBRANCH** | `` | `(ram, 0x410bee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x410ae2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x410ae2` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x410ae2` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x410ae2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x410aea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x410aec` | **CBRANCH** | `` | `(ram, 0x410afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x410aec` | **COPY** | `(unique, 0x100000d9, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x410af0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x410af0` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x410af0` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x410af0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x410af5` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 14 | `0x410af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x410af5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x410af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x410afc` | **BRANCH** | `` | `(ram, 0x410b03, 1)` | Unconditional jump to target address |
| 18 | `0x410afc` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x410b03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| 20 | `0x410b03` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x410b03` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x410b03` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x410b03` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x410b09` | **CBRANCH** | `` | `(ram, 0x410bee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x410b1a` | **CALL** | `` | `(ram, 0x4104e0, 8), (stack, 0x4, 4), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x410b1a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x410b1a` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x410b1a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x410b27` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x410b2c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x410b31` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x95ee04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x410b36` | **BRANCH** | `` | `(ram, 0x410b40, 1)` | Unconditional jump to target address |
| 33 | `0x410b36` | **COPY** | `(unique, 0x100000d1, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x410b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x410b40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x410b40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x410b40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x410b40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x410b40` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x410b40` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x410b40` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x410b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x410b43` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x410b43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x410b43` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 46 | `0x410b43` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x410b47` | **CBRANCH** | `` | `(ram, 0x410bd7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 48 | `0x410b47` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x410b4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x410b4f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 51 | `0x410b4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x410b51` | **CBRANCH** | `` | `(ram, 0x410bd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x410b51` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x410b57` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x18, 4), (const, 0x29, 4)` | Integer addition |
| 55 | `0x410b57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x410b57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x410b5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x410b5c` | **CBRANCH** | `` | `(ram, 0x410bd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x410b5c` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x410b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x410b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x410b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x410b6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x410b7b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4042d0, 8), (unique, 0x7600, 4), (const, 0xc2dc00...` | Direct function call |
| 65 | `0x410b7b` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x410b7b` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x410b7b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x410b7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x410b7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x410b80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x410b82` | **CBRANCH** | `` | `(ram, 0x410bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x410b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 73 | `0x410b84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x410b88` | **CBRANCH** | `` | `(ram, 0x410bce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x410b8a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x61a8, 4)` | Integer addition |
| | | | | | |
| 76 | `0x410b93` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 77 | `0x410b93` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x410b93` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x410b93` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x410b93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x410b93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x410ba0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 83 | `0x410ba0` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x410ba0` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x410ba0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x410ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x410ba0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x410ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x410ba7` | **CBRANCH** | `` | `(ram, 0x410bba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x410bb5` | **CALL** | `` | `(ram, 0x579330, 8), (unique, 0x100000b0, 4), (const, 0x0,...` | Direct function call |
| 91 | `0x410bb5` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x410bb5` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x410bb5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x410bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x410bb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x410bb5` | **COPY** | `(unique, 0x100000b0, 4)` | `(const, 0x858a18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x410bba` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 98 | `0x410bba` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x410bba` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x410bba` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x410bba` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x410bba` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x410bba` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x410bba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x410bba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x410bba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x410bba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x410bc1` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 109 | `0x410bc1` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x410bc1` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x410bc1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x410bc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x410bc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x410bc9` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 115 | `0x410bc9` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x410bc9` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x410bc9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x410bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x410bc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x410bce` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x18, 4), (const, 0x29, 4)` | Integer addition |
| 121 | `0x410bce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x410bce` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x410bce` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x410bce` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x410bce` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x410bce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x410bce` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x410bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x410bd2` | **COPY** | `(unique, 0x100000cd, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x410bd7` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x410bd7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x410bd7` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x410bd7` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x410bd7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x410bda` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x410bdb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 137 | `0x410be4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ed, 4), (const, 0x9601dc, 4)` | Signed integer less-than (<) |
| 138 | `0x410be4` | **CBRANCH** | `` | `(ram, 0x410b40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x410be4` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x410bee` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x410bee` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x410bee` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x410bf1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x410bf1` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 145 | `0x410bf1` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 146 | `0x410bf1` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |