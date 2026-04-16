# P-code Listing: `FUN_00cc0b10`

> **Function:** `FUN_00cc0b10` | **Entry:** `0xcc0b10` | **Total ops:** 706

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc1610` | `0xcc1610` | — | [method.md](../FUN_00cc1610_0xcc1610/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FID_conflict:length_error` | `0xcc0f70` | — | [method.md](../FID_conflict_length_error_0xcc0f70/method.md) | No |
| `__CxxThrowException@8` | `0x115bdce` | — | [method.md](../CxxThrowException@8_0x115bdce/method.md) | No |
| `FUN_00cc21e0` | `0xcc21e0` | — | [method.md](../FUN_00cc21e0_0xcc21e0/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_012434a0` | `0x12434a0` | — | [method.md](../FUN_012434a0_0x12434a0/method.md) | No |
| `FUN_01243f40` | `0x1243f40` | — | [method.md](../FUN_01243f40_0x1243f40/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_00cc1600` | `0xcc1600` | — | [method.md](../FUN_00cc1600_0xcc1600/method.md) | No |
| `FUN_00cc1f80` | `0xcc1f80` | — | [method.md](../FUN_00cc1f80_0xcc1f80/method.md) | No |
| `FUN_00cc20b0` | `0xcc20b0` | — | [method.md](../FUN_00cc20b0_0xcc20b0/method.md) | No |
| `FUN_01243940` | `0x1243940` | — | [method.md](../FUN_01243940_0x1243940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0b13` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc0b15` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12adc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xcc0b20` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0xcc0b20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xcc0b32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1610, 8)` | Direct function call |
| 5 | `0xcc0b32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcc0b32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc0b32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc0b32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcc0b32` | **COPY** | `(unique, 0x100003dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xcc0b37` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0xcc0b3d` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0xcc0b3d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0xcc0b3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc0b40` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0xcc0b40` | **CBRANCH** | `` | `(ram, 0xcc0b70, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc0b4a` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x100003c8, 4)` | Direct function call |
| 17 | `0xcc0b4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcc0b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcc0b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc0b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc0b4a` | **PTRSUB** | `(unique, 0x100003c8, 4)` | `(const, 0x0, 4), (const, 0x1536a68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0xcc0b4f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcc0b56` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0xcc0b5d` | **CALL** | `` | `(ram, 0xcc0f70, 8), (unique, 0x6600, 4)` | Direct function call |
| 25 | `0xcc0b5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc0b5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc0b5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcc0b5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0xcc0b67` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0xcc0b6b` | **CALL** | `` | `(ram, 0x115bdce, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 31 | `0xcc0b6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc0b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc0b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcc0b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcc0b6b` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(const, 0x0, 4), (const, 0x154f4a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0xcc0b70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0xcc0b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0xcc0b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0xcc0b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0xcc0b79` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0xcc0b79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0xcc0b79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xcc0b84` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0xcc0b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0xcc0b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0xcc0b8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc21e0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| 47 | `0xcc0b8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcc0b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcc0b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcc0b8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0xcc0b96` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0xcc0b96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0xcc0b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0xcc0b99` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0xcc0b9f` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0xcc0b9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0xcc0b9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xcc0b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0xcc0ba8` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0xcc0ba8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0xcc0ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 62 | `0xcc0ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0xcc0bab` | **CBRANCH** | `` | `(ram, 0xcc0bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0xcc0bb0` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 65 | `0xcc0bb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc0bb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcc0bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcc0bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcc0bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcc0bb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0xcc0bb8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 72 | `0xcc0bb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0xcc0bbd` | **CALL** | `(unique, 0x10000414, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 74 | `0xcc0bbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcc0bbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcc0bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcc0bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcc0bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcc0bbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0xcc0bc5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 81 | `0xcc0bc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0xcc0bca` | **CALL** | `(unique, 0x10000418, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 83 | `0xcc0bca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xcc0bca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xcc0bca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcc0bca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcc0bca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcc0bca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0xcc0bd2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 90 | `0xcc0bd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0xcc0bd4` | **BRANCH** | `` | `(ram, 0xcc0c3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0xcc0bda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0xcc0bdc` | **CBRANCH** | `` | `(ram, 0xcc0c0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0xcc0be2` | **CALL** | `(unique, 0x10000404, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xc, 4)` | Direct function call |
| 95 | `0xcc0be2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcc0be2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcc0be2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcc0be2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcc0be2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xcc0be2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0xcc0bed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 102 | `0xcc0bed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0xcc0bf2` | **CALL** | `(unique, 0x10000408, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 104 | `0xcc0bf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xcc0bf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcc0bf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xcc0bf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcc0bf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xcc0bf2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0xcc0bfa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 111 | `0xcc0bfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0xcc0bfc` | **CBRANCH** | `` | `(ram, 0xcc0c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0xcc0c01` | **CALL** | `(unique, 0x1000040c, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 114 | `0xcc0c01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xcc0c01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xcc0c01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xcc0c01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xcc0c01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xcc0c01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0xcc0c09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 121 | `0xcc0c09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0xcc0c11` | **CALL** | `(unique, 0x100003f8, 4)` | `(ram, 0x113f660, 8), (stack, 0xc, 4)` | Direct function call |
| 123 | `0xcc0c11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xcc0c11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xcc0c11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xcc0c11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcc0c11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcc0c11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0xcc0c1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 130 | `0xcc0c1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0xcc0c21` | **CALL** | `(unique, 0x100003fc, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 132 | `0xcc0c21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xcc0c21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcc0c21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xcc0c21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xcc0c21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xcc0c21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0xcc0c29` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0xcc0c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0xcc0c2b` | **CBRANCH** | `` | `(ram, 0xcc0c3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0xcc0c30` | **CALL** | `(unique, 0x10000400, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 142 | `0xcc0c30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xcc0c30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xcc0c30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xcc0c30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xcc0c30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xcc0c30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0xcc0c38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 149 | `0xcc0c38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0xcc0c3a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0xcc0c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0xcc0c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0xcc0c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0xcc0c3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0xcc0c3d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0xcc0c40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0xcc0c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0xcc0c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0xcc0c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0xcc0c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0xcc0c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0xcc0c44` | **CALL** | `(unique, 0x1000041c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 163 | `0xcc0c44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xcc0c44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xcc0c44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xcc0c44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xcc0c44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xcc0c44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xcc0c44` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0xcc0c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0xcc0c4f` | **CALL** | `(unique, 0x10000420, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 172 | `0xcc0c4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xcc0c4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0xcc0c4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0xcc0c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xcc0c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xcc0c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xcc0c4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0xcc0c57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0xcc0c5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0xcc0c5c` | **CBRANCH** | `` | `(ram, 0xcc0f30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0xcc0c66` | **CALL** | `(unique, 0x1000042c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 183 | `0xcc0c66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xcc0c66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0xcc0c66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0xcc0c66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0xcc0c66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0xcc0c66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0xcc0c66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0xcc0c74` | **CALL** | `(unique, 0x10000430, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 191 | `0xcc0c74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0xcc0c74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0xcc0c74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xcc0c74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0xcc0c74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0xcc0c74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xcc0c74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0xcc0c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0xcc0c7f` | **CALL** | `(unique, 0x10000434, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 200 | `0xcc0c7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xcc0c7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xcc0c7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xcc0c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xcc0c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xcc0c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xcc0c7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0xcc0c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0xcc0c8a` | **CALL** | `(unique, 0x10000438, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 209 | `0xcc0c8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xcc0c8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xcc0c8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0xcc0c8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0xcc0c8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0xcc0c8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0xcc0c8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0xcc0c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0xcc0c94` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 218 | `0xcc0c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0xcc0c96` | **CBRANCH** | `` | `(ram, 0xcc0de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0xcc0ca0` | **CALL** | `(unique, 0x10000494, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 221 | `0xcc0ca0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0xcc0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0xcc0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0xcc0ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0xcc0ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0xcc0ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xcc0ca0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0xcc0ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0xcc0cab` | **CALL** | `(unique, 0x10000498, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 230 | `0xcc0cab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0xcc0cab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0xcc0cab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0xcc0cab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0xcc0cab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0xcc0cab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0xcc0cab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0xcc0cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0xcc0cb6` | **CALL** | `(unique, 0x1000049c, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0xcc0cb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xcc0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0xcc0cb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xcc0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xcc0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xcc0cb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xcc0cb6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0xcc0cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0xcc0cc7` | **CALL** | `(unique, 0x100004a0, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 248 | `0xcc0cc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0xcc0cc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0xcc0cc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0xcc0cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0xcc0cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0xcc0cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0xcc0cc7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0xcc0ccf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0xcc0cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0xcc0cd4` | **CBRANCH** | `` | `(ram, 0xcc0d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0xcc0cda` | **CALL** | `(unique, 0x100004cc, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 259 | `0xcc0cda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xcc0cda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0xcc0cda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0xcc0cda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0xcc0cda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0xcc0cda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0xcc0cda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0xcc0ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0xcc0ce5` | **CALL** | `(unique, 0x100004d0, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 268 | `0xcc0ce5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0xcc0ce5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0xcc0ce5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0xcc0ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0xcc0ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0xcc0ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0xcc0ce5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0xcc0ced` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 276 | `0xcc0ced` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0xcc0cf4` | **CALL** | `(unique, 0x100004d4, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 278 | `0xcc0cf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0xcc0cf4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0xcc0cf4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0xcc0cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0xcc0cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0xcc0cf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0xcc0cf4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0xcc0cfc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 286 | `0xcc0cfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0xcc0d03` | **CALL** | `(unique, 0x100004d8, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 288 | `0xcc0d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0xcc0d03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0xcc0d03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0xcc0d03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0xcc0d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0xcc0d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0xcc0d03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0xcc0d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0xcc0d0e` | **CALL** | `(unique, 0x100004dc, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 297 | `0xcc0d0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0xcc0d0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0xcc0d0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0xcc0d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0xcc0d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0xcc0d0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0xcc0d0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0xcc0d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0xcc0d19` | **CALL** | `(unique, 0x100004e0, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 306 | `0xcc0d19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xcc0d19` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0xcc0d19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0xcc0d19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0xcc0d19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0xcc0d19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0xcc0d19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0xcc0d21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0xcc0d21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0xcc0d28` | **CALL** | `(unique, 0x100004e4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 316 | `0xcc0d28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0xcc0d28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0xcc0d28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0xcc0d28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0xcc0d28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0xcc0d28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0xcc0d28` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0xcc0d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0xcc0d33` | **CALL** | `(unique, 0x100004e8, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 325 | `0xcc0d33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xcc0d33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xcc0d33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0xcc0d33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0xcc0d33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0xcc0d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0xcc0d33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0xcc0d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0xcc0d40` | **BRANCH** | `` | `(ram, 0xcc0de1, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0xcc0d49` | **CALL** | `(unique, 0x100004a4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 335 | `0xcc0d49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0xcc0d49` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xcc0d49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xcc0d49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0xcc0d49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0xcc0d49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0xcc0d49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0xcc0d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0xcc0d54` | **CALL** | `(unique, 0x100004a8, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 344 | `0xcc0d54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0xcc0d54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0xcc0d54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0xcc0d54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0xcc0d54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0xcc0d54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0xcc0d54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0xcc0d5f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 352 | `0xcc0d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0xcc0d61` | **CBRANCH** | `` | `(ram, 0xcc0d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0xcc0d67` | **CALL** | `(unique, 0x100004ac, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 355 | `0xcc0d67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0xcc0d67` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0xcc0d67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0xcc0d67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0xcc0d67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0xcc0d67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xcc0d67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0xcc0d6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0xcc0d7b` | **CALL** | `` | `(ram, 0xcc1f80, 8), (unique, 0x17200, 4)` | Direct function call |
| 364 | `0xcc0d7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xcc0d7b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xcc0d7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xcc0d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xcc0d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xcc0d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0xcc0d80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0xcc0d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0xcc0d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0xcc0d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0xcc0d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0xcc0d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0xcc0d84` | **CALL** | `(unique, 0x100004b0, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 377 | `0xcc0d84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0xcc0d84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0xcc0d84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0xcc0d84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0xcc0d84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0xcc0d84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0xcc0d84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0xcc0d8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0xcc0d8f` | **CALL** | `(unique, 0x100004b4, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 386 | `0xcc0d8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0xcc0d8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0xcc0d8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0xcc0d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0xcc0d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0xcc0d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0xcc0d8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0xcc0d97` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 394 | `0xcc0d97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0xcc0d9e` | **CALL** | `(unique, 0x100004b8, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 396 | `0xcc0d9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0xcc0d9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0xcc0d9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0xcc0d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0xcc0d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0xcc0d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0xcc0d9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0xcc0da6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0xcc0da9` | **CALL** | `(unique, 0x100004bc, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 405 | `0xcc0da9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0xcc0da9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0xcc0da9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0xcc0da9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0xcc0da9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0xcc0da9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0xcc0da9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0xcc0db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0xcc0db4` | **CALL** | `(unique, 0x100004c0, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 414 | `0xcc0db4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0xcc0db4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0xcc0db4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0xcc0db4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0xcc0db4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0xcc0db4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0xcc0db4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0xcc0dbc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 422 | `0xcc0dbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0xcc0dc3` | **CALL** | `(unique, 0x100004c4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 424 | `0xcc0dc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0xcc0dc3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0xcc0dc3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0xcc0dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0xcc0dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0xcc0dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0xcc0dc3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0xcc0dcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0xcc0dce` | **CALL** | `(unique, 0x100004c8, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 433 | `0xcc0dce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0xcc0dce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0xcc0dce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0xcc0dce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0xcc0dce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0xcc0dce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0xcc0dce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0xcc0dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 441 | `0xcc0ddc` | **CALL** | `` | `(ram, 0xcc20b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 442 | `0xcc0ddc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0xcc0ddc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0xcc0ddc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0xcc0ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0xcc0ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0xcc0ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0xcc0dea` | **CALL** | `(unique, 0x1000043c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 449 | `0xcc0dea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0xcc0dea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0xcc0dea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0xcc0dea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0xcc0dea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0xcc0dea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0xcc0dea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0xcc0df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0xcc0df5` | **CALL** | `(unique, 0x10000440, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 458 | `0xcc0df5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0xcc0df5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0xcc0df5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0xcc0df5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0xcc0df5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0xcc0df5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0xcc0df5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0xcc0dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0xcc0e00` | **CALL** | `(unique, 0x10000444, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 467 | `0xcc0e00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0xcc0e00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0xcc0e00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0xcc0e00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0xcc0e00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0xcc0e00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0xcc0e00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0xcc0e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 475 | `0xcc0e11` | **CALL** | `(unique, 0x10000448, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 476 | `0xcc0e11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0xcc0e11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0xcc0e11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0xcc0e11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0xcc0e11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0xcc0e11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0xcc0e11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0xcc0e19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0xcc0e1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0xcc0e1e` | **CBRANCH** | `` | `(ram, 0xcc0e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0xcc0e24` | **CALL** | `(unique, 0x10000474, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 487 | `0xcc0e24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0xcc0e24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0xcc0e24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0xcc0e24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0xcc0e24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0xcc0e24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0xcc0e24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0xcc0e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 495 | `0xcc0e2f` | **CALL** | `(unique, 0x10000478, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 496 | `0xcc0e2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0xcc0e2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0xcc0e2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0xcc0e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0xcc0e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0xcc0e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0xcc0e2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0xcc0e37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 504 | `0xcc0e37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0xcc0e3e` | **CALL** | `(unique, 0x1000047c, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 506 | `0xcc0e3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0xcc0e3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0xcc0e3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0xcc0e3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0xcc0e3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0xcc0e3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0xcc0e3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0xcc0e46` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 514 | `0xcc0e46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0xcc0e4d` | **CALL** | `(unique, 0x10000480, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 516 | `0xcc0e4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0xcc0e4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0xcc0e4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0xcc0e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0xcc0e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0xcc0e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0xcc0e4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0xcc0e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 524 | `0xcc0e58` | **CALL** | `(unique, 0x10000484, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 525 | `0xcc0e58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0xcc0e58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0xcc0e58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0xcc0e58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0xcc0e58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0xcc0e58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0xcc0e58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0xcc0e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0xcc0e63` | **CALL** | `(unique, 0x10000488, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 534 | `0xcc0e63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0xcc0e63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0xcc0e63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0xcc0e63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0xcc0e63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0xcc0e63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0xcc0e63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0xcc0e6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 542 | `0xcc0e6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0xcc0e72` | **CALL** | `(unique, 0x1000048c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 544 | `0xcc0e72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0xcc0e72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0xcc0e72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0xcc0e72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0xcc0e72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0xcc0e72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0xcc0e72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0xcc0e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0xcc0e7d` | **CALL** | `(unique, 0x10000490, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 553 | `0xcc0e7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0xcc0e7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0xcc0e7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0xcc0e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0xcc0e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0xcc0e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0xcc0e7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0xcc0e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 561 | `0xcc0e8a` | **BRANCH** | `` | `(ram, 0xcc0f2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 562 | `0xcc0e93` | **CALL** | `(unique, 0x1000044c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 563 | `0xcc0e93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0xcc0e93` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0xcc0e93` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0xcc0e93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0xcc0e93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0xcc0e93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0xcc0e93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0xcc0e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 571 | `0xcc0e9e` | **CALL** | `(unique, 0x10000450, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 572 | `0xcc0e9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0xcc0e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0xcc0e9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0xcc0e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0xcc0e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0xcc0e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0xcc0e9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0xcc0ea9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 580 | `0xcc0ea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0xcc0eab` | **CBRANCH** | `` | `(ram, 0xcc0eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0xcc0eb1` | **CALL** | `(unique, 0x10000454, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 583 | `0xcc0eb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0xcc0eb1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0xcc0eb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0xcc0eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0xcc0eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0xcc0eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0xcc0eb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0xcc0eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0xcc0ec5` | **CALL** | `` | `(ram, 0xcc20b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 592 | `0xcc0ec5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0xcc0ec5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0xcc0ec5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0xcc0ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0xcc0ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0xcc0ec5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0xcc0eca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0xcc0eca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0xcc0eca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0xcc0eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0xcc0eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0xcc0eca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0xcc0ece` | **CALL** | `(unique, 0x10000458, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 605 | `0xcc0ece` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0xcc0ece` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0xcc0ece` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0xcc0ece` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0xcc0ece` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0xcc0ece` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0xcc0ece` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0xcc0ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 613 | `0xcc0ed9` | **CALL** | `(unique, 0x1000045c, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 614 | `0xcc0ed9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0xcc0ed9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0xcc0ed9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0xcc0ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0xcc0ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0xcc0ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0xcc0ed9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0xcc0ee1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 622 | `0xcc0ee1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0xcc0ee8` | **CALL** | `(unique, 0x10000460, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 624 | `0xcc0ee8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0xcc0ee8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0xcc0ee8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0xcc0ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0xcc0ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0xcc0ee8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0xcc0ee8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0xcc0ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 632 | `0xcc0ef3` | **CALL** | `(unique, 0x10000464, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 633 | `0xcc0ef3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0xcc0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0xcc0ef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0xcc0ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0xcc0ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0xcc0ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0xcc0ef3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0xcc0efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 641 | `0xcc0efe` | **CALL** | `(unique, 0x10000468, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 642 | `0xcc0efe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0xcc0efe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0xcc0efe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0xcc0efe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0xcc0efe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0xcc0efe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0xcc0efe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0xcc0f06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 650 | `0xcc0f06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0xcc0f0d` | **CALL** | `(unique, 0x1000046c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 652 | `0xcc0f0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0xcc0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0xcc0f0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0xcc0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0xcc0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0xcc0f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0xcc0f0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0xcc0f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 660 | `0xcc0f18` | **CALL** | `(unique, 0x10000470, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 661 | `0xcc0f18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0xcc0f18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0xcc0f18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0xcc0f18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0xcc0f18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0xcc0f18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0xcc0f18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0xcc0f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 669 | `0xcc0f26` | **CALL** | `` | `(ram, 0xcc1f80, 8), (unique, 0x17200, 4)` | Direct function call |
| 670 | `0xcc0f26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0xcc0f26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0xcc0f26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0xcc0f26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0xcc0f26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0xcc0f26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0xcc0f33` | **CALL** | `(unique, 0x10000424, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 677 | `0xcc0f33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0xcc0f33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0xcc0f33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0xcc0f33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0xcc0f33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0xcc0f33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0xcc0f33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0xcc0f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 685 | `0xcc0f3b` | **CALL** | `(unique, 0x10000428, 4)` | `(ram, 0xcc1600, 8), (unique, 0x17200, 4)` | Direct function call |
| 686 | `0xcc0f3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0xcc0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0xcc0f3b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0xcc0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0xcc0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0xcc0f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0xcc0f3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0xcc0f43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 694 | `0xcc0f43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0xcc0f4d` | **CALL** | `` | `(ram, 0x1243940, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 696 | `0xcc0f4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0xcc0f4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0xcc0f4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0xcc0f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0xcc0f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0xcc0f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0xcc0f52` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0xcc0f58` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0xcc0f63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 705 | `0xcc0f63` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |