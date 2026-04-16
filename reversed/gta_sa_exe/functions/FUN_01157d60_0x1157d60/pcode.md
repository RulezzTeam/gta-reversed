# P-code Listing: `FUN_01157d60`

> **Function:** `FUN_01157d60` | **Entry:** `0x1157d60` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01157940` | `0x1157940` | — | [method.md](../FUN_01157940_0x1157940/method.md) | No |
| `FUN_011579f0` | `0x11579f0` | — | [method.md](../FUN_011579f0_0x11579f0/method.md) | No |
| `FUN_01157b20` | `0x1157b20` | — | [method.md](../FUN_01157b20_0x1157b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined2 * | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157d60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1 | `0x1157d60` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1157d80` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 3 | `0x1157d80` | **CBRANCH** | `` | `(ram, 0x1157d96, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1157d87` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x1157d87` | **CBRANCH** | `` | `(ram, 0x1157d96, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1157d8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1157d95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x1157d96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1157d9d` | **CBRANCH** | `` | `(ram, 0x1157ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1157da9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157940, 8)` | Direct function call |
| 11 | `0x1157da9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1157da9` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1157da9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1157da9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1157da9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1157dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1157db0` | **CBRANCH** | `` | `(ram, 0x1157dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1157db5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1157dc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x1157dc2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x1157dcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x1157dcb` | **CAST** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1157dce` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (const, 0x2, 4)` | Integer addition |
| 24 | `0x1157dce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 25 | `0x1157dce` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x1157dce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1157dd3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1157ddc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x1157ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1157de0` | **CBRANCH** | `` | `(ram, 0x1157e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1157de2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1157de7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1157dec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1157df1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1157e00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11579f0, 8), (unique, 0x7600, 4), (unique, 0x7600...` | Direct function call |
| 36 | `0x1157e00` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1157e00` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1157e00` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1157e00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1157e08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1157e0a` | **CBRANCH** | `` | `(ram, 0x1157db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1157e18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 48 | `0x1157e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000de, 4), (stack, 0xfff...` | Store value to memory address |
| 49 | `0x1157e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1157e1e` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1157e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 52 | `0x1157e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1157e28` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x9, 4)` | Integer addition |
| 54 | `0x1157e28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 55 | `0x1157e28` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x1157e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1157e2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x1157e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 59 | `0x1157e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x1157e33` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0xa, 4)` | Integer addition |
| 61 | `0x1157e33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 62 | `0x1157e33` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x1157e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1157e39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1157e42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x1157e43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x1157e46` | **CBRANCH** | `` | `(ram, 0x1157e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1157e48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1157e4b` | **CBRANCH** | `` | `(ram, 0x1157e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x1157e50` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1157e5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x1157e5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1157e62` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x1157e77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157b20, 8), (unique, 0x7f00, 4), (unique, 0x7600...` | Direct function call |
| 75 | `0x1157e77` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1157e77` | **INDIRECT** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1157e77` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1157e77` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1157e85` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x1157e88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x1157e88` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 82 | `0x1157e88` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1157e8c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x1157e8c` | **CBRANCH** | `` | `(ram, 0x1157e8e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x1157e8c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x1157e8c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 87 | `0x1157e8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 88 | `0x1157e8c` | **BRANCH** | `` | `(ram, 0x1157e8c, 1)` | Unconditional jump to target address |
| 89 | `0x1157e8c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1157e8c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1157e8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1157e8c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1157e8c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x1157e8c` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 95 | `0x1157e8c` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x1157e90` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x1157e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x1157e96` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 99 | `0x1157e96` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1157e98` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x1157e98` | **CBRANCH** | `` | `(ram, 0x1157e9a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x1157e98` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x1157e98` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x1157e98` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x1157e98` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4)` | Load value from memory address |
| 106 | `0x1157e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (unique, 0x12...` | Store value to memory address |
| 107 | `0x1157e98` | **BRANCH** | `` | `(ram, 0x1157e98, 1)` | Unconditional jump to target address |
| 108 | `0x1157e98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1157e98` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1157e98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1157e98` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 112 | `0x1157e98` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 113 | `0x1157e98` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 114 | `0x1157e98` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| 115 | `0x1157e98` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 116 | `0x1157e98` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| 117 | `0x1157e98` | **CAST** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 118 | `0x1157e98` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1157e9a` | **CBRANCH** | `` | `(ram, 0x1157db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x1157eaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x1157eaa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |