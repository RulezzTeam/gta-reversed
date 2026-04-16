# P-code Listing: `FUN_00601e00`

> **Function:** `FUN_00601e00` | **Entry:** `0x601e00` | **Total ops:** 286

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004b8ca0` | `0x4b8ca0` | — | [method.md](../FUN_004b8ca0_0x4b8ca0/method.md) | No |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601e09` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x601e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x601e09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x601e0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x601e0f` | **INT_AND** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x601e14` | **CBRANCH** | `` | `(ram, 0x601e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x601e17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x601e1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x601e1d` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x601e25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x601e2c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x601e34` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x601e3c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x601e44` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 14 | `0x601e44` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x601e44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x601e44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x601e44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x601e44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x601e44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x601e44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x601e49` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 22 | `0x601e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x601e49` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 24 | `0x601e49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x601e49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x601e53` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x601e59` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 28 | `0x601e59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x601e59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x601e5f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x601e6a` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x601e70` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x601e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x601e70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x601e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x601e75` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 37 | `0x601e78` | **CBRANCH** | `` | `(ram, 0x601e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x601e7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x601e7d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x601e81` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x601e81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x601e81` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than-or-equal |
| 43 | `0x601e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x601e89` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x601e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x601e95` | **CBRANCH** | `` | `(ram, 0x601ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x601e97` | **MULTIEQUAL** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (ram, 0x8d2398, 4), (ram, 0x8d2398, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x601e99` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x601e99` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x601e99` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x601e9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x601e9f` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 53 | `0x601e9f` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 54 | `0x601e9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x601e9f` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 56 | `0x601e9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 57 | `0x601ea2` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 58 | `0x601ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x601ea2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x601ea9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 61 | `0x601ea9` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x601eaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x601eb1` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x601eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x601eb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x601eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x601eb6` | **CBRANCH** | `` | `(ram, 0x601ebd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x601eb8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 69 | `0x601ebb` | **BRANCH** | `` | `(ram, 0x601ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x601ebd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 71 | `0x601ec0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x601ec0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x601ec2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x601ec5` | **CBRANCH** | `` | `(ram, 0x601eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x601ec7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x601eca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x601ecc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x601ed1` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 79 | `0x601ed1` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x601ed1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x601ed1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x601ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x601ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x601ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x601ed1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x601edd` | **CALL** | `(unique, 0x100001a9, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 87 | `0x601edd` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x601edd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x601edd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x601edd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x601edd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x601edd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x601edd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x601edd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x601ee2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d2398, 4)` | P-code operation |
| | | | | | |
| 96 | `0x601ee8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2398, 4)` | P-code operation |
| 97 | `0x601ee8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x601eee` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 99 | `0x601ef5` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x601eff` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x601eff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x601eff` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 103 | `0x601eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x601f06` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 105 | `0x601f06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x601f06` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x601f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x601f09` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000b2, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x601f0f` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x601f0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x601f0f` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 112 | `0x601f0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x601f12` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000ba, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x601f14` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Floating-point less-than |
| 115 | `0x601f14` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 116 | `0x601f1c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x601f1f` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x601f2e` | **CALL** | `(unique, 0x100001bf, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 119 | `0x601f2e` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x601f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x601f2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x601f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x601f2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x601f35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x601f37` | **CBRANCH** | `` | `(ram, 0x601f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x601f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x601f3d` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x601f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x601f3d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x601f3d` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x601f3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x601f3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x601f3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x601f3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x601f40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x601f45` | **CBRANCH** | `` | `(ram, 0x601f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x601f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x601f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x601f4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 140 | `0x601f4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x601f4c` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x601f52` | **MULTIEQUAL** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (ram, 0x8d2398, 4), (ram, 0x8d2398, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x601f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x601f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x601f52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x601f5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| 147 | `0x601f5b` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x601f5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x601f5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x601f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x601f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x601f62` | **CBRANCH** | `` | `(ram, 0x601fc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x601f6d` | **CALL** | `(unique, 0x100001c7, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| 154 | `0x601f6d` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x601f6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x601f6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x601f6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x601f6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x601f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x601f76` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 161 | `0x601f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x601f76` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x601f76` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x601f76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x601f76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x601f76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x601f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x601f79` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 169 | `0x601f79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x601f7b` | **CBRANCH** | `` | `(ram, 0x601fc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x601f88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x4, 4)` | Direct function call |
| 172 | `0x601f88` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x601f88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x601f88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x601f88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x601f8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x601f91` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 178 | `0x601f91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x601f91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x601f98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 181 | `0x601f98` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x601f98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x601f98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x601f98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x601fa0` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 186 | `0x601fa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x601fa3` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x601fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x3, 4)` | Direct function call |
| 189 | `0x601fad` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x601fad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x601fad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x601fad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x601fb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x601fb6` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 195 | `0x601fb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x601fb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x601fbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 198 | `0x601fbd` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x601fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x601fbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x601fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x601fc5` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 203 | `0x601fc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x601fc7` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x601fc9` | **MULTIEQUAL** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (ram, 0x8d2398, 4), (ram, 0x8d2398, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x601fc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x601fc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x601fc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x601fca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 210 | `0x601fca` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x601fca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x601fca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x601fca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x601fd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x601fd4` | **CBRANCH** | `` | `(ram, 0x601e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x601fda` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 217 | `0x601fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x601fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x601fdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x601fdf` | **CBRANCH** | `` | `(ram, 0x601e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x601fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x601fe7` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 223 | `0x601fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x601fe7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 225 | `0x601fe7` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x601fe7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x601fe7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x601fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x601fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x601fea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 231 | `0x601fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x601fec` | **CBRANCH** | `` | `(ram, 0x601e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x601ffc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x4, 4)` | Direct function call |
| 234 | `0x601ffc` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x601ffc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x601ffc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x601ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x602003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x602005` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 240 | `0x602005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x602005` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x60200c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 243 | `0x60200c` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x60200c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x60200c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x60200c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x602014` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 248 | `0x602014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x602016` | **CBRANCH** | `` | `(ram, 0x60203c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x60201c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x3, 4)` | Direct function call |
| 251 | `0x60201c` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x60201c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x60201c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x60201c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x602021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x602025` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 257 | `0x602025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x602025` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x60202c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 260 | `0x60202c` | **INDIRECT** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x60202c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x60202c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60202c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x602034` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 265 | `0x602034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x602036` | **CBRANCH** | `` | `(ram, 0x601e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x60203c` | **MULTIEQUAL** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4), (ram, 0x8d2398, 4), (ram, 0x8d2398, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x60203e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 275 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 276 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 277 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 278 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 279 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 280 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 281 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 282 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 283 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x602044` | **COPY** | `(ram, 0x8d2398, 4)` | `(ram, 0x8d2398, 4)` | Direct copy/assignment of a value |
| 285 | `0x602044` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |