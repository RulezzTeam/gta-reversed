# P-code Listing: `FUN_0045b4d0`

> **Function:** `FUN_0045b4d0` | **Entry:** `0x45b4d0` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004ceba0` | `0x4ceba0` | — | [method.md](../FUN_004ceba0_0x4ceba0/method.md) | No |
| `FUN_004d6820` | `0x4d6820` | — | [method.md](../FUN_004d6820_0x4d6820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b4d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x45b4df` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Unsigned integer less-than (<) |
| 2 | `0x45b4df` | **CBRANCH** | `` | `(ram, 0x45b4fb, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x45b4e5` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x45b4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x45b4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x45b4eb` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 7 | `0x45b4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x45b4eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x45b4f9` | **BRANCH** | `` | `(ram, 0x45b53a, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x45b4fb` | **LOAD** | `(unique, 0x10000198, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x45b4fb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x45b4fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x45b4fb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000198, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x45b508` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 15 | `0x45b508` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x45b508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x45b508` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x45b50b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x45b50d` | **CBRANCH** | `` | `(ram, 0x45b529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x45b50f` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x45b50f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x45b50f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x45b50f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x45b513` | **CBRANCH** | `` | `(ram, 0x45b529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x45b519` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x45b519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x45b519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x45b527` | **BRANCH** | `` | `(ram, 0x45b53a, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x45b52d` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x45b52d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x45b52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x45b535` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x45b537` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x45b53a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 35 | `0x45b53a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45b53a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x45b53a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x45b53a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x45b53f` | **LOAD** | `(unique, 0x1000019a, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x45b53f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x45b53f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x45b53f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000019a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x45b54c` | **INT2FLOAT** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 44 | `0x45b553` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000086, 4), (const, 0x3c808081, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x45b55c` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x10000082, 4)` | Direct function call |
| 46 | `0x45b55c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x45b561` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (const, 0x3, 4)` | Integer addition |
| 48 | `0x45b561` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x45b561` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x45b561` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 51 | `0x45b561` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x45b573` | **INT2FLOAT** | `(unique, 0x1000009e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 53 | `0x45b579` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000009e, 4), (const, 0x3c40c0c1, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x45b57f` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 55 | `0x45b57f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x45b57f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x45b57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x45b582` | **CALL** | `` | `(ram, 0x4ceba0, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 59 | `0x45b582` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x45b587` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x45b587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x45b587` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45b587` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x45b58e` | **LOAD** | `(unique, 0x1000019c, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x45b58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x45b58e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000019c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x45b591` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x45b593` | **CBRANCH** | `` | `(ram, 0x45b65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x45b599` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x45b599` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x45b59d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x45b5a0` | **CBRANCH** | `` | `(ram, 0x45b65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x45b5aa` | **LOAD** | `(unique, 0x1000019e, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x45b5aa` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x45b5aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x45b5aa` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000019e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 77 | `0x45b5b2` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x9, 4)` | Integer addition |
| 78 | `0x45b5b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x45b5b2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x45b5b2` | **CAST** | `(unique, 0x100001cc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 81 | `0x45b5b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x45b5b6` | **INT2FLOAT** | `(unique, 0x100000b0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 83 | `0x45b5be` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x45b5c1` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b0, 4), (const, 0x3c808081, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x45b5cb` | **INT2FLOAT** | `(unique, 0x100000bc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 86 | `0x45b5d3` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000bc, 4), (const, 0x3c40c0c1, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x45b5dd` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 88 | `0x45b5e1` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c8, 4), (const, 0x3c008081, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x45b5eb` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Unsigned integer less-than (<) |
| 90 | `0x45b5eb` | **CBRANCH** | `` | `(ram, 0x45b5ff, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x45b5f0` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 92 | `0x45b5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x45b5f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x45b5fd` | **BRANCH** | `` | `(ram, 0x45b61d, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x45b5ff` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (const, 0xb, 4)` | Integer addition |
| 96 | `0x45b5ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x45b5ff` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x45b5ff` | **CAST** | `(unique, 0x100001d4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 99 | `0x45b5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x45b60c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x45b60c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 102 | `0x45b60c` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 103 | `0x45b60c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 104 | `0x45b60c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x45b611` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 106 | `0x45b611` | **CBRANCH** | `` | `(ram, 0x45b65a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x45b61d` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 108 | `0x45b61d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x45b61d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x45b61d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x45b621` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 112 | `0x45b621` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x45b62b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x45b62d` | **CBRANCH** | `` | `(ram, 0x45b65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x45b636` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x100000ac, 4)` | Direct function call |
| 116 | `0x45b636` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x45b64b` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 118 | `0x45b64b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x45b64b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45b64b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x45b64e` | **CALL** | `` | `(ram, 0x4ceba0, 8), (unique, 0x100000c4, 4), (const, 0x3f...` | Direct function call |
| 122 | `0x45b64e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x45b653` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 124 | `0x45b653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x45b653` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45b653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x45b65a` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 128 | `0x45b65a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x45b65a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x45b65a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x45b660` | **CALL** | `` | `(ram, 0x4d6820, 8), (unique, 0x17200, 4), (const, 0x10, 4)` | Direct function call |
| 132 | `0x45b660` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x45b665` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x45b665` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x45b66c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x45b66f` | **CBRANCH** | `` | `(ram, 0x45b71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x45b675` | **LOAD** | `(unique, 0x100001a0, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x45b675` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x45b675` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x45b675` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001a0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 141 | `0x45b679` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (const, 0xf, 4)` | Integer addition |
| 142 | `0x45b679` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x45b679` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x45b679` | **CAST** | `(unique, 0x100001f4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 145 | `0x45b679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x45b681` | **LOAD** | `(unique, 0x100001a2, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x45b681` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x45b681` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x45b681` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 150 | `0x45b685` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 151 | `0x45b68d` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000011e, 4), (const, 0x3c808081, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x45b697` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 153 | `0x45b69f` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012a, 4), (const, 0x3c40c0c1, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x45b6a9` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 155 | `0x45b6ad` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000013a, 4), (const, 0x3c008081, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x45b6bf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000132, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x45b6c2` | **CBRANCH** | `` | `(ram, 0x45b71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x45b6c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x45b6c8` | **CBRANCH** | `` | `(ram, 0x45b71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x45b6ca` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (const, 0x11, 4)` | Integer addition |
| 161 | `0x45b6ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x45b6ca` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x45b6ca` | **CAST** | `(unique, 0x100001fc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 164 | `0x45b6ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x45b6d7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 166 | `0x45b6d7` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 167 | `0x45b6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 168 | `0x45b6d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x45b6da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x45b6dc` | **CBRANCH** | `` | `(ram, 0x45b71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x45b6de` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 172 | `0x45b6de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x45b6de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x45b6de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x45b6e2` | **CBRANCH** | `` | `(ram, 0x45b71d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x45b6ee` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 177 | `0x45b6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x45b6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x45b6f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 180 | `0x45b6f2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x45b703` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x1000011a, 4)` | Direct function call |
| 182 | `0x45b703` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x45b710` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 184 | `0x45b710` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 185 | `0x45b710` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45b710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x45b713` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x45b713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 189 | `0x45b713` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x45b713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x45b716` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 192 | `0x45b716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x45b716` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45b716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x45b71d` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x45b721` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x45b721` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |