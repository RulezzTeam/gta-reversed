# P-code Listing: `FUN_00808de0`

> **Function:** `FUN_00808de0` | **Entry:** `0x808de0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ee4f0` | `0x7ee4f0` | — | [method.md](../FUN_007ee4f0_0x7ee4f0/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_007ee410` | `0x7ee410` | — | [method.md](../FUN_007ee410_0x7ee410/method.md) | No |
| `FUN_007ee1a0` | `0x7ee1a0` | — | [method.md](../FUN_007ee1a0_0x7ee1a0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |
| `FUN_007ee3a0` | `0x7ee3a0` | — | [method.md](../FUN_007ee3a0_0x7ee3a0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint[3] | uint[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808de0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x808de0` | **COPY** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x808de7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x808df6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x808df6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x808df6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x808df6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x808df6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x808df6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x808df6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x808dfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x808e00` | **CBRANCH** | `` | `(ram, 0x808edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x808e0a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x808e0f` | **CBRANCH** | `` | `(ram, 0x808ebc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x808e1a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| 15 | `0x808e1a` | **CBRANCH** | `` | `(ram, 0x808ebc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x808e25` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x808e2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x808e30` | **COPY** | `(unique, 0x10000138, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x808e31` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x808e31` | **CBRANCH** | `` | `(ram, 0x808e33, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x808e31` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x808e31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x808e31` | **BRANCH** | `` | `(ram, 0x808e31, 1)` | Unconditional jump to target address |
| 24 | `0x808e31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x808e31` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x808e31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x808e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x808e31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x808e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x808e31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x808e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x808e31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x808e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x808e31` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x808e31` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x808e33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x808e39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x10000134, 4), (unique, 0x7...` | Direct function call |
| 38 | `0x808e39` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x808e39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x808e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x808e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x808e39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x808e45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x808e48` | **CBRANCH** | `` | `(ram, 0x808edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x808e4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee4f0, 8)` | Direct function call |
| 46 | `0x808e4e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x808e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x808e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x808e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x808e4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x808e55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x808e57` | **CBRANCH** | `` | `(ram, 0x808edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x808e64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x100000e0, 4), (unique, 0x1...` | Direct function call |
| 54 | `0x808e64` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x808e64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x808e64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x808e64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x808e64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x808e64` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x8e222c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x808e6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x808e6e` | **CBRANCH** | `` | `(ram, 0x808edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x808e70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x808e76` | **CALL** | `` | `(ram, 0x7ee410, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 64 | `0x808e76` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x808e76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x808e76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x808e76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x808e76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x808e7b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x808e81` | **CALL** | `` | `(ram, 0x7ee1a0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 71 | `0x808e81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x808e81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x808e81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x808e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x808e81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x808e8c` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 77 | `0x808e8c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x808e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x808e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x808e8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x808e97` | **CALL** | `` | `(ram, 0x7ee2a0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 82 | `0x808e97` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x808e97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x808e97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x808ea0` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Integer addition |
| 86 | `0x808ea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 87 | `0x808ea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x808eac` | **CALL** | `` | `(ram, 0x7ee3a0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 89 | `0x808eac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x808eb4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x808ebb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 92 | `0x808ec1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x808ec9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 94 | `0x808ec9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x808ec9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x808ece` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x808ece` | **PTRADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000128, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x808ed7` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x1000011c, 4)` | Direct function call |
| 99 | `0x808ed7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x808ed7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x808ed7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x808ee0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x808ee6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |