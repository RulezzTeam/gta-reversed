# P-code Listing: `FUN_004c6f70`

> **Function:** `FUN_004c6f70` | **Entry:** `0x4c6f70` | **Total ops:** 234

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c6d90` | `0x4c6d90` | — | [method.md](../FUN_004c6d90_0x4c6d90/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f25a0` | `0x7f25a0` | — | [method.md](../FUN_007f25a0_0x7f25a0/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6f76` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x4c6f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c6f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c6f79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4c6f7f` | **CBRANCH** | `` | `(ram, 0x4c6f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c6f86` | **CALL** | `` | `(ram, 0x4c6d90, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x4c6f86` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4c6f86` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4c6f8b` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x4c6f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4c6f8b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c6f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c6f92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x4c6f92` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c6f92` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4c6f95` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x4c6f95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4c6f95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c6fa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x4c6fa4` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c6fa4` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c6fa4` | **COPY** | `(unique, 0x100001a4, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c6fa4` | **COPY** | `(unique, 0x100001a8, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c6fa9` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x4c6fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4c6fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4c6fb8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4c6fc1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4c6fc9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4c6fd1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4c6fdd` | **CALL** | `` | `(ram, 0x7f2070, 8), (ram, 0xb72920, 4), (register, 0x8, 4)` | Direct function call |
| 31 | `0x4c6fdd` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4c6fdd` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4c6fdd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4c6fdd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4c6fdd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4c6fe5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4c6fed` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x8a6318, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c6fed` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4c6ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 40 | `0x4c6ff2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4c6ff2` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4c6ff2` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4c6ff2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4c6ff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4c6ff2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4c6ff2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x4c6ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4c6ff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4c6ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4c6ff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4c7006` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4c700b` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 53 | `0x4c700b` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4c700d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x4c700d` | **CBRANCH** | `` | `(ram, 0x4c700f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4c700d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x4c700d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 58 | `0x4c700d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 59 | `0x4c700d` | **BRANCH** | `` | `(ram, 0x4c700d, 1)` | Unconditional jump to target address |
| 60 | `0x4c700d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4c700d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4c700d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4c700d` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c700d` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4c700d` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c700d` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4c700d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4c700d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4c700d` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 70 | `0x4c700d` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4c700f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4c700f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x4c7018` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x4c7018` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c7018` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4c7018` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4c7018` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c7018` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4c7018` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4c7018` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4c7018` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4c7020` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x4c7023` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x4c7023` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c7023` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c7023` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c7023` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c7023` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c7023` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c7023` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c7023` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4c7028` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x4c702e` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x100001a8, 4), (register, 0...` | Direct function call |
| 94 | `0x4c702e` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c702e` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c702e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c702e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c702e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c702e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c702e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c702e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4c7036` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x4c703b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x4c7040` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 105 | `0x4c7040` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4c7040` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4c7040` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c7040` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c7040` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c7040` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c7040` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c7040` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4c7049` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 114 | `0x4c7049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4c7049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4c7058` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| 117 | `0x4c7058` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4c705a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 119 | `0x4c705a` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c705a` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4c7060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 122 | `0x4c7060` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c7060` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c7060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4c7067` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4c706a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 127 | `0x4c7076` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 128 | `0x4c7076` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c7076` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c7076` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x4c707d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001e4, 4), (const, 0x8a6468, 4)` | Signed integer less-than (<) |
| 132 | `0x4c707d` | **CBRANCH** | `` | `(ram, 0x4c6ff2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4c707d` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4c708f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4c7093` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4c7097` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x4c709b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4c70a0` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 139 | `0x4c70a0` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4c70a2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x4c70a2` | **CBRANCH** | `` | `(ram, 0x4c70a4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4c70a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 143 | `0x4c70a2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 144 | `0x4c70a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 145 | `0x4c70a2` | **BRANCH** | `` | `(ram, 0x4c70a2, 1)` | Unconditional jump to target address |
| 146 | `0x4c70a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4c70a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4c70a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4c70a2` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c70a2` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4c70a2` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c70a2` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4c70a2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4c70a2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4c70a2` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 156 | `0x4c70a2` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x4c70ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 158 | `0x4c70ab` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4c70ab` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4c70ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4c70ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4c70ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4c70ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4c70ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4c70ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x4c70b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 167 | `0x4c70b3` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4c70b3` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4c70b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4c70b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4c70b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4c70b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4c70b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c70b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x4c70b8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x4c70bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 177 | `0x4c70c1` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x100001a8, 4), (register, 0...` | Direct function call |
| 178 | `0x4c70c1` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4c70c1` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c70c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c70c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c70c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c70c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c70c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c70c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x4c70c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x4c70ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x4c70d3` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 189 | `0x4c70d3` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c70d3` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4c70d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4c70d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c70d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c70d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c70d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c70d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4c70e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x4c70ef` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x3fc00000, 4), (unique, 0x76...` | Direct function call |
| 199 | `0x4c70ef` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4c70ef` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4c70ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c70ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c70ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c70ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c70ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c70ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4c70f8` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x4c70fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x4c7103` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x4c7113` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x4c7121` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x4c712f` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x4c713d` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x4c714b` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 215 | `0x4c7155` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 216 | `0x4c7155` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4c7155` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4c7155` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4c7155` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4c7155` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4c7155` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000010d, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4c7155` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000121, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4c7155` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000012d, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4c7155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000139, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4c7155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000145, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4c7155` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000151, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4c715a` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 228 | `0x4c715a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x4c715a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 230 | `0x4c715a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4c7164` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 232 | `0x4c7164` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 233 | `0x4c7164` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |