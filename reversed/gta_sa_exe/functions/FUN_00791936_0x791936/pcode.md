# P-code Listing: `FUN_00791936`

> **Function:** `FUN_00791936` | **Entry:** `0x791936` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785f11` | `0x785f11` | — | [method.md](../FUN_00785f11_0x785f11/method.md) | No |
| `FUN_007902d8` | `0x7902d8` | — | [method.md](../FUN_007902d8_0x7902d8/method.md) | No |
| `FUN_007855e7` | `0x7855e7` | — | [method.md](../FUN_007855e7_0x7855e7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791940` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x791940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x791940` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 3 | `0x791940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x791940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x791945` | **CBRANCH** | `` | `(ram, 0x791bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x79194b` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x93, 4)` | Integer addition |
| 7 | `0x79194b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x79194b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 9 | `0x79194b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x79194b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x791952` | **CBRANCH** | `` | `(ram, 0x791bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x791958` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 13 | `0x79195f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x791961` | **CBRANCH** | `` | `(ram, 0x791bf6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x791967` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x79196a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x79196b` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 18 | `0x79196b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x79196b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x791970` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 21 | `0x791970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x791970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x791973` | **COPY** | `(unique, 0x1000013f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x791976` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7902d8, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 25 | `0x79197d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x79197d` | **CBRANCH** | `` | `(ram, 0x791bf6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x791983` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x791983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x791983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x791986` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x791989` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x791989` | **CBRANCH** | `` | `(ram, 0x791aa2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x79198f` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 34 | `0x79198f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x79198f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x79198f` | **MULTIEQUAL** | `(unique, 0x1000013e, 1)` | `(unique, 0x1000013f, 1), (unique, 0x1000013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x79198f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x791995` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x791995` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x791995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x791995` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x791998` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x791998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x791998` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x79199b` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 46 | `0x79199b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x79199b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7919a0` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100001a4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 49 | `0x7919a0` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7919a2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x7919a7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7919a7` | **INT_2COMP** | `(unique, 0x10000055, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 53 | `0x7919ae` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x10000055, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x7919b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855e7, 8)` | Direct function call |
| | | | | | |
| 55 | `0x7919b8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7919ba` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x7919ba` | **INT_2COMP** | `(unique, 0x10000061, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 58 | `0x7919bc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000061, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x7919c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7919c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7919c3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7919c6` | **CBRANCH** | `` | `(ram, 0x791a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7919cc` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x7919cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7919cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7919cf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 67 | `0x7919cf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x7919cf` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 69 | `0x7919cf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7919d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7919d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7919d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7400, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7919d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7919d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x7919db` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 76 | `0x7919db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7919db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7919de` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 79 | `0x7919de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7919de` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 81 | `0x7919de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7919e1` | **CBRANCH** | `` | `(ram, 0x791a33, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7919e3` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 84 | `0x7919e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7919e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7919e6` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 87 | `0x7919e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7919e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7919ef` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x7919f4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x7919f7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x7919f7` | **INT_2COMP** | `(unique, 0x1000006d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 93 | `0x7919f9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000006d, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x791a01` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 95 | `0x791a01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x791a01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x791a04` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 98 | `0x791a06` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 99 | `0x791a0a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 100 | `0x791a0a` | **CBRANCH** | `` | `(ram, 0x791a2d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x791a0f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 102 | `0x791a13` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 103 | `0x791a13` | **CBRANCH** | `` | `(ram, 0x791a2d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x791a18` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 105 | `0x791a1b` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x791a1b` | **CAST** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 107 | `0x791a1b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x791a1e` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x791a21` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x791a25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x791a29` | **CBRANCH** | `` | `(ram, 0x7919d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x791a30` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x791a33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x791a33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x791a33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x791a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x791a39` | **CBRANCH** | `` | `(ram, 0x791a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x791a3b` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 119 | `0x791a3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x791a3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x791a3e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 122 | `0x791a43` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 123 | `0x791a43` | **CBRANCH** | `` | `(ram, 0x791a91, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x791a48` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 125 | `0x791a48` | **CBRANCH** | `` | `(ram, 0x791a91, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x791a48` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x791a52` | **INT_LESS** | `(unique, 0x10000128, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000132, 4)` | Unsigned integer less-than (<) |
| 128 | `0x791a52` | **CBRANCH** | `` | `(ram, 0x791a78, 1), (unique, 0x10000128, 1)` | Conditional branch based on boolean condition |
| 129 | `0x791a52` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x791a57` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 131 | `0x791a57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x791a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x791a5a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000132, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x791a5d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 135 | `0x791a5d` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 136 | `0x791a5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 137 | `0x791a5d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x791a61` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 139 | `0x791a61` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x791a61` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Integer addition |
| 141 | `0x791a61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 142 | `0x791a61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x791a64` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 144 | `0x791a64` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x791a64` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Integer addition |
| 146 | `0x791a64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 147 | `0x791a64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x791a67` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 149 | `0x791a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x791a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x791a6a` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 152 | `0x791a6d` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 153 | `0x791a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x791a6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x791a76` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x791a7b` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 157 | `0x791a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 158 | `0x791a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x791a81` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 160 | `0x791a81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 161 | `0x791a81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x791a84` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 163 | `0x791a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x791a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x791a87` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 166 | `0x791a87` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 167 | `0x791a87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x791a87` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x791a8a` | **COPY** | `(unique, 0x1000013d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x791a91` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x791a91` | **MULTIEQUAL** | `(unique, 0x1000013c, 1)` | `(unique, 0x1000013e, 1), (unique, 0x1000013e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x791a97` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 173 | `0x791a97` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x791a97` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 175 | `0x791a97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x791a9a` | **CBRANCH** | `` | `(ram, 0x79198f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x791aa2` | **MULTIEQUAL** | `(unique, 0x1000013b, 1)` | `(unique, 0x1000013f, 1), (unique, 0x1000013c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x791aa3` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 179 | `0x791aa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x791aa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x791aa8` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 182 | `0x791aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x791aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x791aab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7902d8, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 185 | `0x791ab2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 186 | `0x791ab2` | **CBRANCH** | `` | `(ram, 0x791bf6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x791ab8` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 188 | `0x791ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x791ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x791abd` | **INT_NOTEQUAL** | `(unique, 0x10000156, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x791abd` | **CBRANCH** | `` | `(ram, 0x791be2, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 192 | `0x791abd` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x791abd` | **MULTIEQUAL** | `(unique, 0x10000157, 1)` | `(unique, 0x1000013b, 1), (unique, 0x10000157, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x791ac8` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 195 | `0x791ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x791ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x791acb` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000152, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 198 | `0x791acc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 199 | `0x791acc` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 200 | `0x791acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 201 | `0x791acc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x791acf` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 203 | `0x791acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x791acf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x791ad5` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 206 | `0x791ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x791ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x791ada` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000218, 4)` | Integer subtraction |
| 209 | `0x791ada` | **CAST** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x791adc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 211 | `0x791ae1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x791ae1` | **INT_2COMP** | `(unique, 0x100000cd, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 213 | `0x791ae8` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x100000cd, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 214 | `0x791aea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855e7, 8)` | Direct function call |
| | | | | | |
| 215 | `0x791aef` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 216 | `0x791aef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x791aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x791af5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x791af7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x791af7` | **INT_2COMP** | `(unique, 0x100000d9, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 221 | `0x791af9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000d9, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x791afd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 223 | `0x791afe` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 224 | `0x791aff` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 225 | `0x791b07` | **CBRANCH** | `` | `(ram, 0x791bd6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x791b0d` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 227 | `0x791b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x791b0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x791b10` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 230 | `0x791b10` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x791b10` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 232 | `0x791b10` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x791b14` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x791b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7400, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x791b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x791b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x791b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000158, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x791b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x791b1c` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 240 | `0x791b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x791b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x791b1f` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 243 | `0x791b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x791b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x791b22` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 246 | `0x791b22` | **CBRANCH** | `` | `(ram, 0x791b78, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x791b22` | **COPY** | `(unique, 0x1000015c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x791b24` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 249 | `0x791b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x791b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x791b27` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 252 | `0x791b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x791b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x791b2d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 255 | `0x791b35` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 256 | `0x791b3a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x791b3a` | **INT_2COMP** | `(unique, 0x100000ed, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 258 | `0x791b3c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000ed, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 259 | `0x791b44` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 260 | `0x791b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x791b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x791b47` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 263 | `0x791b49` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 264 | `0x791b4d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 265 | `0x791b4d` | **CBRANCH** | `` | `(ram, 0x791b72, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x791b4d` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x791b52` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 268 | `0x791b56` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 269 | `0x791b56` | **CBRANCH** | `` | `(ram, 0x791b72, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x791b5b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 271 | `0x791b5e` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (register, 0x4, 4)` | Integer addition |
| 272 | `0x791b5e` | **CAST** | `(unique, 0x1000023c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 273 | `0x791b5e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x791b61` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 275 | `0x791b67` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x791b6b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 277 | `0x791b6e` | **CBRANCH** | `` | `(ram, 0x791b17, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 278 | `0x791b6e` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x791b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x791b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x791b78` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x791b78` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000016c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x791b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x791b7e` | **CBRANCH** | `` | `(ram, 0x791bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x791b80` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 286 | `0x791b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x791b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x791b83` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 289 | `0x791b88` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 290 | `0x791b88` | **CBRANCH** | `` | `(ram, 0x791bd6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x791b8d` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 292 | `0x791b8d` | **CBRANCH** | `` | `(ram, 0x791bd6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x791b8d` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x791b92` | **INT_LESS** | `(unique, 0x10000131, 1)` | `(unique, 0x1000012d, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 295 | `0x791b97` | **CBRANCH** | `` | `(ram, 0x791bbd, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| 296 | `0x791b97` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x791b9c` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 298 | `0x791b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x791b9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x791b9f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000012d, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 301 | `0x791ba2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x791ba2` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 303 | `0x791ba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 304 | `0x791ba2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x791ba6` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 306 | `0x791ba6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x791ba6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Integer addition |
| 308 | `0x791ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 309 | `0x791ba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x791ba9` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 311 | `0x791ba9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x791ba9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Integer addition |
| 313 | `0x791ba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 314 | `0x791ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x791bac` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 316 | `0x791bac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x791bac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x791baf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000012d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 319 | `0x791bb2` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 320 | `0x791bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 321 | `0x791bb2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x791bbb` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x791bc0` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 324 | `0x791bc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 325 | `0x791bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x791bc6` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 327 | `0x791bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 328 | `0x791bc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x791bc9` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 330 | `0x791bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x791bc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x791bcc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 333 | `0x791bcc` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 334 | `0x791bcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 335 | `0x791bcc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x791bcf` | **COPY** | `(unique, 0x10000139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x791be5` | **CBRANCH** | `` | `(ram, 0x791bf4, 1), (unique, 0x10000157, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x791be7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 339 | `0x791bea` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 340 | `0x791bee` | **CBRANCH** | `` | `(ram, 0x79196a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x791bf6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x791bf6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x791bf6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x791bf6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x791bfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 346 | `0x791bfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 347 | `0x791bfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x791bfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |