# P-code Listing: `FUN_00406b70`

> **Function:** `FUN_00406b70` | **Entry:** `0x406b70` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580c0` | — | — | No |
| `FUN_0072f4c0` | `0x72f4c0` | — | [method.md](../FUN_0072f4c0_0x72f4c0/method.md) | No |
| `?` | `0x85809c` | — | — | No |
| `?` | `0x8580b8` | — | — | No |
| `thunk_FUN_01564a90` | `0x4067b0` | — | [method.md](../thunk_FUN_01564a90_0x4067b0/method.md) | No |
| `thunk_FUN_0156c2c0` | `0x406a20` | — | [method.md](../thunk_FUN_0156c2c0_0x406a20/method.md) | No |
| `FUN_00406690` | `0x406690` | — | [method.md](../FUN_00406690_0x406690/method.md) | No |
| `FUN_004068f0` | `0x4068f0` | — | [method.md](../FUN_004068f0_0x4068f0/method.md) | No |
| `FUN_0072f4f0` | `0x72f4f0` | — | [method.md](../FUN_0072f4f0_0x72f4f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406b74` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x406b7b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x406b80` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x8e4098, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x406b80` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x406b85` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x406b85` | **CBRANCH** | `` | `(ram, 0x406b87, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x406b85` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x406b85` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x406b85` | **BRANCH** | `` | `(ram, 0x406b85, 1)` | Unconditional jump to target address |
| 9 | `0x406b85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x406b85` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x406b85` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (ram, 0x8e3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x406b85` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x406b85` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (ram, 0x8e3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x406b85` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x406b85` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x406b85` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x406b85` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x406b85` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x406b85` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x406b90` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x406b90` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x406b90` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (ram, 0x8e3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x406b90` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x406b90` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (ram, 0x8e3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x406b90` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x406b90` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x406b90` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x406b90` | **MULTIEQUAL** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (ram, 0x8e4094, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x406b93` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x406b9c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000120, 4), (const, 0x8e4898, 4)` | Signed integer less-than (<) |
| 41 | `0x406b9c` | **CBRANCH** | `` | `(ram, 0x406b90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 42 | `0x406b9c` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x406b9e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x406ba3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x406ba8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x406bad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x406bb4` | **CALL** | `` | `(ram, 0x8580c0, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 48 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x406bb4` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x406bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x406bbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x406bc6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 57 | `0x406bc6` | **CBRANCH** | `` | `(ram, 0x406bcd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x406bc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x406bcd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x406bd1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x406bdb` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x406bea` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x406bf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f4c0, 8), (const, 0x800, 4), (stack, 0xffffffff...` | Direct function call |
| 64 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x406bf4` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x406c00` | **CALL** | `` | `(ram, 0x85809c, 8), (const, 0x0, 4)` | Direct function call |
| 71 | `0x406c00` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x406c00` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x406c00` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x406c00` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x406c00` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x406c00` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x406c0d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 78 | `0x406c13` | **COPY** | `(ram, 0x8e4094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x406c1d` | **COPY** | `(ram, 0x8e4090, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x406c22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580b8, 8), (const, 0x40, 4), (register, 0x4, 4)` | Direct function call |
| 81 | `0x406c22` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x406c22` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x406c22` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x406c22` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x406c22` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x406c22` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x406c34` | **CALL** | `` | `(ram, 0x4067b0, 8), (unique, 0x10000100, 4), (const, 0x0, 4)` | Direct function call |
| 88 | `0x406c34` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x406c34` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x406c34` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x406c34` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x406c34` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x406c34` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x406c34` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x858af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x406c40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406a20, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 96 | `0x406c40` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x406c40` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x406c40` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x406c40` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x406c40` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x406c40` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x406c4a` | **CALL** | `` | `(ram, 0x406690, 8)` | Direct function call |
| 103 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x406c4a` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x406c4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x406c53` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x406c5d` | **CBRANCH** | `` | `(ram, 0x406c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x406c64` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x406c69` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x406c78` | **CALL** | `` | `(ram, 0x4068f0, 8)` | Direct function call |
| 115 | `0x406c78` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x406c78` | **MULTIEQUAL** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x406c78` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x406c78` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x406c78` | **MULTIEQUAL** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (ram, 0x8e3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x406c78` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x406c78` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x406c78` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x406c7e` | **CALL** | `` | `(ram, 0x72f4f0, 8), (register, 0x0, 4)` | Direct function call |
| 124 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x406c7e` | **INDIRECT** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x406c8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x406c8a` | **COPY** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4)` | Direct copy/assignment of a value |
| 132 | `0x406c8a` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 133 | `0x406c8a` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 134 | `0x406c8a` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 135 | `0x406c8a` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |
| 136 | `0x406c8a` | **COPY** | `(ram, 0x8e4094, 4)` | `(ram, 0x8e4094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |