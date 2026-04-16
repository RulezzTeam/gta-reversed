# P-code Listing: `FUN_00463d50`

> **Function:** `FUN_00463d50` | **Entry:** `0x463d50` | **Total ops:** 281

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `thunk_FUN_0156e2b0` | `0x463ca0` | — | [method.md](../thunk_FUN_0156e2b0_0x463ca0/method.md) | No |
| `thunk_FUN_0156e350` | `0x463cf0` | — | [method.md](../thunk_FUN_0156e350_0x463cf0/method.md) | No |
| `FUN_00463cc0` | `0x463cc0` | — | [method.md](../FUN_00463cc0_0x463cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort[2] | ushort[2 | — |
| char | char | — |
| byte | byte | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463d50` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x463d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x463d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x463d56` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x463d58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x463d5b` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x463d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x463d5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x463d6f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9 | `0x463d7a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x463d80` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x463d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x463d80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x463d80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x463d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x463d83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x463d85` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x463d86` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x463d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x463d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x463d89` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0x463d8b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x463d8c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x463d8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x463d8d` | **CBRANCH** | `` | `(ram, 0x463d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x463d95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x463d98` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x463d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x463d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x463d9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x463d9e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x463da1` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x463da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x463da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x463da8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x463dad` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x100002fd, 4), (register, 0x0, 4)` | Integer addition |
| 36 | `0x463dad` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x463dad` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 38 | `0x463dad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x463db4` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 40 | `0x463dc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x463dc5` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x463dc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x463dc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x463dc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x463dce` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x463dd0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x463dd4` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x463dd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x463dd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x463dd7` | **CALL** | `(unique, 0x100002f1, 4)` | `(ram, 0x463ca0, 8), (unique, 0x17100, 2)` | Direct function call |
| 51 | `0x463dd7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x463dd7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x463ddc` | **BRANCH** | `` | `(ram, 0x46403c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x463de1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x463de6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x463ded` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 57 | `0x463ded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x463ded` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x463df2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x463df5` | **CBRANCH** | `` | `(ram, 0x463e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x463df7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x463e00` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8, 4)` | Integer multiplication |
| 63 | `0x463e00` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002d1, 4), (unique, 0x10000228, 4)` | Integer addition |
| 64 | `0x463e00` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x463e00` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| 66 | `0x463e00` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 67 | `0x463e00` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x463e0f` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (unique, 0x7d00, 4),...` | Direct function call |
| | | | | | |
| 69 | `0x463e1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x463e24` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 71 | `0x463e26` | **CBRANCH** | `` | `(ram, 0x463e45, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x463e28` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x463e2d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x463e35` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x463e38` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002e1, 4), (unique, 0x1000022c, 4)` | Integer addition |
| 76 | `0x463e38` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x463e38` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 78 | `0x463e38` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 79 | `0x463e38` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x463e40` | **BRANCH** | `` | `(ram, 0x46403d, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x463e45` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x463e4e` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x463e51` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002d9, 4), (unique, 0x10000230, 4)` | Integer addition |
| 84 | `0x463e51` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x463e51` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 86 | `0x463e51` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| 87 | `0x463e51` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x463e60` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (unique, 0x7d00, 4),...` | Direct function call |
| | | | | | |
| 89 | `0x463e6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 90 | `0x463e71` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x463e76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x463e7d` | **CALL** | `` | `(ram, 0x463cf0, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 93 | `0x463e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x463e7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x463e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x463e8e` | **CBRANCH** | `` | `(ram, 0x463eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x463e90` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x463e96` | **CALL** | `(unique, 0x100002c9, 4)` | `(ram, 0x463cc0, 8), (stack, 0xfffffffffffffff8, 2), (stac...` | Direct function call |
| 99 | `0x463e96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x463e96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x463ea1` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 102 | `0x463eaf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 103 | `0x463eb6` | **CALL** | `(unique, 0x100002cd, 4)` | `(ram, 0x463cc0, 8), (stack, 0xfffffffffffffff8, 2), (stac...` | Direct function call |
| 104 | `0x463eb6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x463ebb` | **BRANCH** | `` | `(ram, 0x464016, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x463ec0` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x463ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x463ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x463ec3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x463ec5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x463ec6` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x463ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 113 | `0x463ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x463ec9` | **INT_SEXT** | `(register, 0x0, 2)` | `(unique, 0x100002b8, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x463ec9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x463ec9` | **CAST** | `(unique, 0x100002b8, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x463ecd` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x463ecd` | **CAST** | `(unique, 0x100002b9, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x463ed0` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x463ed8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 121 | `0x463ed8` | **CBRANCH** | `` | `(ram, 0x463efd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x463eda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x463ee0` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x463ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x463ee0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x463ee0` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x463ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x463ee3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x463ee5` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x463ee6` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x463ee6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 132 | `0x463ee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x463eed` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 134 | `0x463eef` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x463eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x463ef2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x463ef7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002c3, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 138 | `0x463ef7` | **CBRANCH** | `` | `(ram, 0x463ee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x463ef7` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x463f01` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 141 | `0x463f03` | **CBRANCH** | `` | `(ram, 0x46404a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x463f0d` | **INT_SUB** | `(register, 0x4, 1)` | `(stack, 0x8, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 143 | `0x463f0f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002c7, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x463f0f` | **CAST** | `(unique, 0x100002c7, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x463f12` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x463f15` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x463f19` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000191, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x463f19` | **INT_RIGHT** | `(unique, 0x10000191, 1)` | `(unique, 0x100002c8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x463f19` | **CAST** | `(unique, 0x100002c8, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x463f1c` | **COPY** | `(unique, 0x10000261, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x463f1e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x463f1e` | **CBRANCH** | `` | `(ram, 0x463f20, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x463f1e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 154 | `0x463f1e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x463f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000249, 4), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x463f1e` | **BRANCH** | `` | `(ram, 0x463f1e, 1)` | Unconditional jump to target address |
| 157 | `0x463f1e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x463f1e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x463f1e` | **PTRADD** | `(unique, 0x10000249, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x463f1e` | **PTRADD** | `(unique, 0x1000024d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x463f1e` | **PTRADD** | `(unique, 0x10000251, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x463f1e` | **PTRADD** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x463f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x463f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000251, 4), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x463f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000255, 4), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x463f1e` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x463f22` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 168 | `0x463f22` | **COPY** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x463f25` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x463f25` | **CBRANCH** | `` | `(ram, 0x463f27, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x463f25` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 172 | `0x463f25` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x463f25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x463f25` | **BRANCH** | `` | `(ram, 0x463f25, 1)` | Unconditional jump to target address |
| 175 | `0x463f25` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x463f25` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x463f25` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x463f2d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 179 | `0x463f34` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 180 | `0x463f36` | **CBRANCH** | `` | `(ram, 0x463f85, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x463f38` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x463f3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x463f3c` | **CBRANCH** | `` | `(ram, 0x463f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x463f3c` | **COPY** | `(unique, 0x10000269, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x463f42` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x463f50` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x463f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x463f50` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x463f50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x463f50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x463f53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x463f55` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x463f56` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x463f56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x463f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x463f59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 197 | `0x463f5b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x463f5c` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x463f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x463f5d` | **CBRANCH** | `` | `(ram, 0x463f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x463f63` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 202 | `0x463f65` | **CBRANCH** | `` | `(ram, 0x46404a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 203 | `0x463f65` | **COPY** | `(unique, 0x1000026a, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x463f6d` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x463f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x463f6d` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000269, 1), (unique, 0x1000026a, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x463f6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x463f72` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x10, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 209 | `0x463f74` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002ab, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x463f74` | **CAST** | `(unique, 0x100002ab, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x463f78` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 212 | `0x463f7b` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x463f7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 214 | `0x463f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x463f82` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 216 | `0x463f8e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x463f90` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 218 | `0x463f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x463f90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x463f90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x463f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x463f93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x463f95` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x463f96` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x463f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 226 | `0x463f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x463f99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 228 | `0x463f9b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x463f9c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 230 | `0x463f9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x463f9d` | **CBRANCH** | `` | `(ram, 0x463f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x463fa5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 233 | `0x463fa8` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x463fa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x463fa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x463fab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x463fae` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x463fb1` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x463fb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 240 | `0x463fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x463fb8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 242 | `0x463fba` | **CBRANCH** | `` | `(ram, 0x463fe0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x463fbc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 244 | `0x463fc3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 245 | `0x463fc7` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (register, 0x4, 4)` | Integer addition |
| 246 | `0x463fc7` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x463fc7` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| 248 | `0x463fc7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x463fcf` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 250 | `0x463fdd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 251 | `0x463fe4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 252 | `0x463fe9` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (register, 0x0, 4)` | Integer addition |
| 253 | `0x463fe9` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x463fe9` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| 255 | `0x463fe9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x463ff0` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 257 | `0x463ffe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 258 | `0x464001` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x464001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x464001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x464004` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x46400a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x46400e` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 264 | `0x46400e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 265 | `0x46400e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x464011` | **CALL** | `(unique, 0x1000027b, 4)` | `(ram, 0x463ca0, 8), (unique, 0x17100, 2)` | Direct function call |
| 267 | `0x464011` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x464016` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x46401a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 270 | `0x46401d` | **CBRANCH** | `` | `(ram, 0x46403a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x464023` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x464029` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 273 | `0x464037` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 274 | `0x46403a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x46403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x46403d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x464042` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 278 | `0x464050` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 279 | `0x464050` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 280 | `0x464050` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |