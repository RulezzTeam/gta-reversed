# P-code Listing: `FUN_004c3f10`

> **Function:** `FUN_004c3f10` | **Entry:** `0x4c3f10` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab7c0` | `0x4ab7c0` | — | [method.md](../FUN_004ab7c0_0x4ab7c0/method.md) | No |
| `FUN_004ab6d0` | `0x4ab6d0` | — | [method.md](../FUN_004ab6d0_0x4ab6d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004ab5a0` | `0x4ab5a0` | — | [method.md](../FUN_004ab5a0_0x4ab5a0/method.md) | No |
| `FUN_004ab760` | `0x4ab760` | — | [method.md](../FUN_004ab760_0x4ab760/method.md) | No |
| `FUN_004ab700` | `0x4ab700` | — | [method.md](../FUN_004ab700_0x4ab700/method.md) | No |
| `FUN_004bc550` | `0x4bc550` | — | [method.md](../FUN_004bc550_0x4bc550/method.md) | No |
| `FUN_004bc580` | `0x4bc580` | — | [method.md](../FUN_004bc580_0x4bc580/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_006819a0` | `0x6819a0` | — | [method.md](../FUN_006819a0_0x6819a0/method.md) | No |
| `thunk_FUN_00401976` | `0x4c3870` | — | [method.md](../thunk_FUN_00401976_0x4c3870/method.md) | No |
| `FUN_004bc4b0` | `0x4bc4b0` | — | [method.md](../FUN_004bc4b0_0x4bc4b0/method.md) | No |
| `FUN_004bc600` | `0x4bc600` | — | [method.md](../FUN_004bc600_0x4bc600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4c3f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4c3f1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4c3f1d` | **PTRADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4c3f1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c3f21` | **CBRANCH** | `` | `(ram, 0x4c3f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c3f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4c3f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4c3f26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4c3f28` | **CBRANCH** | `` | `(ram, 0x4c3f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c3f2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x4c3f2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4c3f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4c3f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4c3f34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4c3f36` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 16 | `0x4c3f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4c3f36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c3f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4c3f3e` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x4c3f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c3f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4c3f49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4c3f53` | **CBRANCH** | `` | `(ram, 0x4c3f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c3f53` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4c3f55` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x4c3f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4c3f55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c3f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4c3f5e` | **CBRANCH** | `` | `(ram, 0x4c3f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c3f60` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x4c3f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4c3f60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4c3f67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x4c3f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000265, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4c3f69` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x4c3f69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4c3f69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4c3f74` | **CBRANCH** | `` | `(ram, 0x4c3f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4c3f76` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x4c3f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4c3f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4c3f7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x4c3f86` | **CALL** | `(unique, 0x10000285, 4)` | `(ram, 0x4ab7c0, 8)` | Direct function call |
| 44 | `0x4c3f86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4c3f91` | **CALL** | `` | `(ram, 0x4ab6d0, 8)` | Direct function call |
| | | | | | |
| 46 | `0x4c3f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4c3f98` | **CBRANCH** | `` | `(ram, 0x4c3fb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4c3f9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x4c3fa0` | **CBRANCH** | `` | `(ram, 0x4c3fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4c3fa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0x4c3fa4` | **BRANCH** | `` | `(ram, 0x4c3fb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x4c3fa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x4c3faa` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x4c3fad` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x4c3fae` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x4c3fb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x4c3fb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4c3fb8` | **CBRANCH** | `` | `(ram, 0x4c3fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4c3fbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4c3fc0` | **CBRANCH** | `` | `(ram, 0x4c3fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4c3fc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x4c3fc8` | **LOAD** | `(unique, 0x10000289, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4c3fc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4c3fc8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4c3fcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x4c3fcd` | **CBRANCH** | `` | `(ram, 0x4c3fd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4c3fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028d, 4)` | Load value from memory address |
| 68 | `0x4c3fcf` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4c3fd3` | **LOAD** | `(unique, 0x10000291, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x4c3fd3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x4c3fd3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4c3fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x4c3fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4c3fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x4c3fe2` | **CBRANCH** | `` | `(ram, 0x4c3ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4c3fe4` | **LOAD** | `(unique, 0x10000295, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4c3fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4c3fe4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4c3fe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4c3fe9` | **CBRANCH** | `` | `(ram, 0x4c3ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4c3feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 82 | `0x4c3feb` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4c3fef` | **LOAD** | `(unique, 0x1000029d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 84 | `0x4c3fef` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x4c3fef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4c3ff1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x4c3ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x4c3ff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x4c3ffa` | **CBRANCH** | `` | `(ram, 0x4c409d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4c4000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x4c4004` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x4c4004` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4c4004` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x4c4004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4c4007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4c400a` | **CBRANCH** | `` | `(ram, 0x4c4015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4c400c` | **LOAD** | `(unique, 0x100002bd, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 98 | `0x4c400c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4c400e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x4c4012` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 101 | `0x4c4012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4c4012` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x4c4012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4c4015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4c4015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4c4018` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x4c401a` | **CBRANCH** | `` | `(ram, 0x4c4027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4c401c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4c401c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4c401f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x4c4021` | **CBRANCH** | `` | `(ram, 0x4c40db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4c4027` | **LOAD** | `(unique, 0x100002c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4c4027` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4c4027` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4c402a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x4c402c` | **CBRANCH** | `` | `(ram, 0x4c4031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4c402e` | **LOAD** | `(unique, 0x100002c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4c402e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4c402e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4c4031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x4c4031` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x4c4035` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 123 | `0x4c4035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4c4035` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x4c4035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4c4038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x4c403a` | **CBRANCH** | `` | `(ram, 0x4c40db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4c4040` | **LOAD** | `(unique, 0x100002d1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4c4040` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4c4040` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4c4043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x4c4045` | **CBRANCH** | `` | `(ram, 0x4c404a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4c4047` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x4c4047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4c4047` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4c404a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 137 | `0x4c404a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x4c404e` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x4c404e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4c404e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x4c404e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4c4051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x4c405a` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x4c405a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4c405a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 146 | `0x4c405a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4c4061` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x4c4063` | **CBRANCH** | `` | `(ram, 0x4c40db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4c406c` | **CALL** | `` | `(ram, 0x4ab5a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 150 | `0x4c4075` | **CALL** | `` | `(ram, 0x4ab760, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 151 | `0x4c407c` | **CALL** | `` | `(ram, 0x4ab700, 8)` | Direct function call |
| | | | | | |
| 152 | `0x4c4085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x4c4087` | **CBRANCH** | `` | `(ram, 0x4c40d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4c408a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 155 | `0x4c4098` | **CALL** | `` | `(ram, 0x4bc550, 8)` | Direct function call |
| 156 | `0x4c4098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 157 | `0x4c40a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x4c40a3` | **CBRANCH** | `` | `(ram, 0x4c40d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4c40a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 160 | `0x4c40ab` | **LOAD** | `(unique, 0x100002a1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x4c40ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4c40ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4c40ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x4c40b0` | **CBRANCH** | `` | `(ram, 0x4c40b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4c40b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4)` | Load value from memory address |
| 166 | `0x4c40b2` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4c40b6` | **LOAD** | `(unique, 0x100002a9, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 168 | `0x4c40b6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x4c40b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4c40b8` | **LOAD** | `(unique, 0x100002ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4c40b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4c40b8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4c40bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x4c40bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x4c40bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4c40c4` | **CBRANCH** | `` | `(ram, 0x4c40cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4c40c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b1, 4)` | Load value from memory address |
| 178 | `0x4c40c6` | **CAST** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4c40ca` | **LOAD** | `(unique, 0x100002b5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 180 | `0x4c40ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x4c40ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4c40cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x4c40cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x4c40da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x4c40da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 186 | `0x4c40de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc580, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 187 | `0x4c40e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x4c40e5` | **CBRANCH** | `` | `(ram, 0x4c41ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4c40f4` | **CALL** | `(unique, 0x100002e1, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 190 | `0x4c40f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4c40fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x4c40fd` | **CBRANCH** | `` | `(ram, 0x4c4115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4c40ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x4c4101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x4c410a` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x4c410a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x4c410a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 198 | `0x4c410a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4c410d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x4c410f` | **CBRANCH** | `` | `(ram, 0x4c4115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4c4111` | **COPY** | `(unique, 0x100001fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4c4113` | **BRANCH** | `` | `(ram, 0x4c4123, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x4c411a` | **CALL** | `` | `(ram, 0x6819a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 204 | `0x4c411f` | **COPY** | `(unique, 0x100001fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x4c4123` | **MULTIEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001fd, 1), (unique, 0x100001fc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x4c4127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x4c4129` | **CBRANCH** | `` | `(ram, 0x4c41a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4c412f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x4c4131` | **CBRANCH** | `` | `(ram, 0x4c4172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4c4135` | **CBRANCH** | `` | `(ram, 0x4c413f, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x4c4137` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x4c4137` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 213 | `0x4c4137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 214 | `0x4c4137` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x4c413a` | **BRANCH** | `` | `(ram, 0x4c41ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x4c4144` | **CALL** | `` | `(ram, 0x4c3870, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 217 | `0x4c4149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x4c4149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x4c414c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x4c414e` | **CBRANCH** | `` | `(ram, 0x4c415b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4c4150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x4c4156` | **CALL** | `` | `(ram, 0x4bc4b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 223 | `0x4c415e` | **CALL** | `` | `(ram, 0x4bc600, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 224 | `0x4c4168` | **CALL** | `` | `(ram, 0x4ab5a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 225 | `0x4c416d` | **BRANCH** | `` | `(ram, 0x4c41ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x4c4176` | **CALL** | `` | `(ram, 0x4c3870, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 227 | `0x4c417b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4c417b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x4c417e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x4c4180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 231 | `0x4c4186` | **CBRANCH** | `` | `(ram, 0x4c4193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4c4188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x4c418e` | **CALL** | `` | `(ram, 0x4bc4b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 234 | `0x4c4196` | **CALL** | `` | `(ram, 0x4bc600, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 235 | `0x4c41a0` | **CALL** | `` | `(ram, 0x4ab5a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 236 | `0x4c41a5` | **BRANCH** | `` | `(ram, 0x4c41ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x4c41a9` | **CBRANCH** | `` | `(ram, 0x4c41e4, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4c41b3` | **CALL** | `` | `(ram, 0x4c3870, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 239 | `0x4c41b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x4c41b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4c41bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x4c41bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 243 | `0x4c41c3` | **CBRANCH** | `` | `(ram, 0x4c41d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4c41c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x4c41cb` | **CALL** | `` | `(ram, 0x4bc4b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 246 | `0x4c41d3` | **CALL** | `` | `(ram, 0x4bc600, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 247 | `0x4c41dd` | **CALL** | `` | `(ram, 0x4ab5a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 248 | `0x4c41e2` | **BRANCH** | `` | `(ram, 0x4c41ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x4c41e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4c41e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x4c41e7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 252 | `0x4c41e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 253 | `0x4c41e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x4c41ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x4c41ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x4c41f6` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 257 | `0x4c41f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x4c41f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 259 | `0x4c41f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4c41fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 261 | `0x4c4207` | **CALL** | `` | `(ram, 0x4ab760, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 262 | `0x4c4215` | **CALL** | `` | `(ram, 0x4ab700, 8)` | Direct function call |
| 263 | `0x4c4215` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |