_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0056a490`

> **Function:** `FUN_0056a490` | **Entry:** `0x56a490` | **Total ops:** 1186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `thunk_FUN_01566820` | `0x407260` | — | [method.md](../thunk_FUN_01566820_0x407260/method.md) | No |
| `FUN_00568ad0` | `0x568ad0` | — | [method.md](../FUN_00568ad0_0x568ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a493` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x56a49c` | **CBRANCH** | `` | `(ram, 0x56a4a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x56a49e` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 3 | `0x56a4a5` | **BRANCH** | `` | `(ram, 0x56a4b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x56a4a7` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 5 | `0x56a4a7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x56a4ac` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x56a4b5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x56a4bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x56a4bf` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x56a4c8` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x56a4ce` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000184, 4)` | P-code operation |
| | | | | | |
| 12 | `0x56a4d1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 13 | `0x56a4d1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x56a4d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 15 | `0x56a4d6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x56a4db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x56a4db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x56a4de` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x56a4e6` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x56a4ec` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001a8, 4)` | P-code operation |
| | | | | | |
| 21 | `0x56a4ef` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 22 | `0x56a4ef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x56a4f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x56a4f4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x56a4fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x56a501` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x56a507` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x56a50d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c4, 4)` | P-code operation |
| | | | | | |
| 29 | `0x56a510` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 30 | `0x56a510` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x56a515` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 32 | `0x56a515` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x56a51a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x56a51a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x56a51d` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x56a527` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x56a52d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x56a530` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 39 | `0x56a530` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x56a538` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 41 | `0x56a538` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x56a53d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x56a545` | **CBRANCH** | `` | `(ram, 0x56a79d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x56a54b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x56a54d` | **CBRANCH** | `` | `(ram, 0x56a5c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x56a56c` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x56a58d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 48 | `0x56a58d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x10, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0x18, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x1c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56a58d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x56a595` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x56a598` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x56a59d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x56a5a0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x56a5a5` | **PTRSUB** | `(unique, 0x10000afa, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x56a5a5` | **INT_MULT** | `(unique, 0x10000b46, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 61 | `0x56a5a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000afa, 4), (unique, 0x10000b46, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x56a5af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 63 | `0x56a5af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x56a5b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x568ad0, 8), (register, 0x0, 4)` | Direct function call |
| 65 | `0x56a5b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x56a5c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x56a5c7` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x56a5ce` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000fc4, 4), (unique, 0x10000fc8, 4)` | Signed integer less-than (<) |
| 69 | `0x56a5ce` | **CBRANCH** | `` | `(ram, 0x56a6bc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 70 | `0x56a5ce` | **CAST** | `(unique, 0x10000fc4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 71 | `0x56a5ce` | **CAST** | `(unique, 0x10000fc8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x56a5d4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x56a5db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fe4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 74 | `0x56a5db` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x56a5db` | **CAST** | `(unique, 0x10000fe4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x56a5e2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x56a5e3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x56a5f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x56a5f0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x56a5f6` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x56a600` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fe8, 4)` | Signed integer less-than (<) |
| 82 | `0x56a600` | **CBRANCH** | `` | `(ram, 0x56a60a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 83 | `0x56a600` | **COPY** | `(unique, 0x10000dc8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 84 | `0x56a600` | **CAST** | `(unique, 0x10000fe8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x56a602` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x56a60a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000dc8, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x56a612` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fec, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 88 | `0x56a612` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x56a612` | **CAST** | `(unique, 0x10000fec, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x56a615` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 91 | `0x56a616` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x56a61d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ff0, 4)` | Signed integer less-than (<) |
| 93 | `0x56a61d` | **CBRANCH** | `` | `(ram, 0x56a624, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 94 | `0x56a61d` | **CAST** | `(unique, 0x10000ff0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x56a61f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x56a624` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x56a641` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x56a662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 99 | `0x56a662` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000cb8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cf8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d38, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000db8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x56a662` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x56a662` | **COPY** | `(unique, 0x10000cb8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 107 | `0x56a662` | **COPY** | `(unique, 0x10000cf8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 108 | `0x56a662` | **COPY** | `(unique, 0x10000d38, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 109 | `0x56a662` | **COPY** | `(unique, 0x10000d78, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x56a662` | **COPY** | `(unique, 0x10000db8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x56a667` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x56a673` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x56a676` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 114 | `0x56a67b` | **PTRSUB** | `(unique, 0x10000afe, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x56a67b` | **INT_MULT** | `(unique, 0x10000b4e, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 116 | `0x56a67b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000afe, 4), (unique, 0x10000b4e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x56a682` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 118 | `0x56a685` | **PTRSUB** | `(unique, 0x10000aca, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x56a685` | **INT_MULT** | `(unique, 0x10000b56, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 120 | `0x56a685` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aca, 4), (unique, 0x10000b56, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x56a68d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 122 | `0x56a68d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x56a695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x56a697` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x56a6a5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 126 | `0x56a6ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ff4, 4), (unique, 0x10000ff8, 4)` | Signed integer less-than (<) |
| 127 | `0x56a6ac` | **CBRANCH** | `` | `(ram, 0x56a5f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x56a6ac` | **CAST** | `(unique, 0x10000ff4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 129 | `0x56a6ac` | **CAST** | `(unique, 0x10000ff8, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x56a6b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x56a6bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x56a6bb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x56a6bc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x56a6c3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fcc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 135 | `0x56a6c3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x56a6c3` | **CAST** | `(unique, 0x10000fcc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x56a6ca` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 138 | `0x56a6cb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x56a6d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x56a6d1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x56a6d7` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x56a6e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fd0, 4)` | Signed integer less-than (<) |
| 143 | `0x56a6e1` | **CBRANCH** | `` | `(ram, 0x56a6eb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 144 | `0x56a6e1` | **COPY** | `(unique, 0x10000dc4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 145 | `0x56a6e1` | **CAST** | `(unique, 0x10000fd0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x56a6e3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x56a6eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000dc4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x56a6f3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fd4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 149 | `0x56a6f3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x56a6f3` | **CAST** | `(unique, 0x10000fd4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x56a6f6` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 152 | `0x56a6f7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x56a6fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fd8, 4)` | Signed integer less-than (<) |
| 154 | `0x56a6fe` | **CBRANCH** | `` | `(ram, 0x56a705, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 155 | `0x56a6fe` | **CAST** | `(unique, 0x10000fd8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x56a700` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x56a705` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x56a722` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 159 | `0x56a743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 160 | `0x56a743` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000cb4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cf4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d34, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d74, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000db4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x56a743` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x56a743` | **COPY** | `(unique, 0x10000cb4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 168 | `0x56a743` | **COPY** | `(unique, 0x10000cf4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 169 | `0x56a743` | **COPY** | `(unique, 0x10000d34, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 170 | `0x56a743` | **COPY** | `(unique, 0x10000d74, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 171 | `0x56a743` | **COPY** | `(unique, 0x10000db4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x56a748` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x56a754` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 174 | `0x56a757` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 175 | `0x56a75c` | **PTRSUB** | `(unique, 0x10000b02, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x56a75c` | **INT_MULT** | `(unique, 0x10000b5e, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 177 | `0x56a75c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b02, 4), (unique, 0x10000b5e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x56a763` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 179 | `0x56a766` | **PTRSUB** | `(unique, 0x10000ace, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x56a766` | **INT_MULT** | `(unique, 0x10000b66, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 181 | `0x56a766` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ace, 4), (unique, 0x10000b66, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x56a76e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 183 | `0x56a76e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x56a776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x56a778` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x56a786` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 187 | `0x56a78d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000fdc, 4), (unique, 0x10000fe0, 4)` | Signed integer less-than (<) |
| 188 | `0x56a78d` | **CBRANCH** | `` | `(ram, 0x56a6d1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 189 | `0x56a78d` | **CAST** | `(unique, 0x10000fdc, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 190 | `0x56a78d` | **CAST** | `(unique, 0x10000fe0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x56a796` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x56a79c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x56a79c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x56a79d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x56a79f` | **CBRANCH** | `` | `(ram, 0x56a977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x56a7af` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000f8c, 4), (unique, 0x10000f90, 4)` | Signed integer less-than (<) |
| 197 | `0x56a7af` | **CBRANCH** | `` | `(ram, 0x56a896, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 198 | `0x56a7af` | **CAST** | `(unique, 0x10000f8c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 199 | `0x56a7af` | **CAST** | `(unique, 0x10000f90, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x56a7b5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x56a7bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fac, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 202 | `0x56a7bc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 203 | `0x56a7bc` | **CAST** | `(unique, 0x10000fac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x56a7c3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 205 | `0x56a7c4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x56a7ca` | **BRANCH** | `` | `(ram, 0x56a7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x56a7d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x56a7d0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x56a7d4` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x56a7d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fb0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 211 | `0x56a7d9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x56a7d9` | **CAST** | `(unique, 0x10000fb0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x56a7dc` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x56a7dd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 215 | `0x56a7e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fb4, 4)` | Signed integer less-than (<) |
| 216 | `0x56a7e6` | **CBRANCH** | `` | `(ram, 0x56a7f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 217 | `0x56a7e6` | **CAST** | `(unique, 0x10000fb4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x56a7e8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x56a7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x56a7f7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fb8, 4)` | Signed integer less-than (<) |
| 221 | `0x56a7f7` | **CBRANCH** | `` | `(ram, 0x56a7fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 222 | `0x56a7f7` | **COPY** | `(unique, 0x10000c78, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 223 | `0x56a7f7` | **CAST** | `(unique, 0x10000fb8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x56a7f9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x56a7fe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c78, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x56a81b` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 227 | `0x56a83c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 228 | `0x56a83c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000cb0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cf0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d30, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d70, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000db0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x56a83c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x56a83c` | **COPY** | `(unique, 0x10000cb0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 236 | `0x56a83c` | **COPY** | `(unique, 0x10000cf0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 237 | `0x56a83c` | **COPY** | `(unique, 0x10000d30, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 238 | `0x56a83c` | **COPY** | `(unique, 0x10000d70, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 239 | `0x56a83c` | **COPY** | `(unique, 0x10000db0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x56a841` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x56a849` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x56a84c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 243 | `0x56a855` | **PTRSUB** | `(unique, 0x10000b06, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x56a855` | **INT_MULT** | `(unique, 0x10000b6e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 245 | `0x56a855` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b06, 4), (unique, 0x10000b6e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x56a85c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 247 | `0x56a85f` | **PTRSUB** | `(unique, 0x10000ad2, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x56a85f` | **INT_MULT** | `(unique, 0x10000b76, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 249 | `0x56a85f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ad2, 4), (unique, 0x10000b76, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x56a867` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 251 | `0x56a867` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x56a86f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x56a871` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x56a87f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 255 | `0x56a886` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000fbc, 4), (unique, 0x10000fc0, 4)` | Signed integer less-than (<) |
| 256 | `0x56a886` | **CBRANCH** | `` | `(ram, 0x56a7cc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x56a886` | **CAST** | `(unique, 0x10000fbc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 258 | `0x56a886` | **CAST** | `(unique, 0x10000fc0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x56a88f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x56a895` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 261 | `0x56a895` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x56a896` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x56a8a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f94, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 264 | `0x56a8a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x56a8a1` | **CAST** | `(unique, 0x10000f94, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x56a8a4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 267 | `0x56a8a5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x56a8ab` | **BRANCH** | `` | `(ram, 0x56a8b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x56a8b1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x56a8b1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x56a8b5` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 272 | `0x56a8ba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f98, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 273 | `0x56a8ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x56a8ba` | **CAST** | `(unique, 0x10000f98, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x56a8bd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 276 | `0x56a8be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 277 | `0x56a8c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f9c, 4)` | Signed integer less-than (<) |
| 278 | `0x56a8c7` | **CBRANCH** | `` | `(ram, 0x56a8d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 279 | `0x56a8c7` | **CAST** | `(unique, 0x10000f9c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x56a8c9` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x56a8d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x56a8d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000fa0, 4)` | Signed integer less-than (<) |
| 283 | `0x56a8d8` | **CBRANCH** | `` | `(ram, 0x56a8df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 284 | `0x56a8d8` | **COPY** | `(unique, 0x10000c74, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x56a8d8` | **CAST** | `(unique, 0x10000fa0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x56a8da` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x56a8df` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c74, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x56a8fc` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 289 | `0x56a91d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 290 | `0x56a91d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000cac, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cec, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d2c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d6c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000dac, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x56a91d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x56a91d` | **COPY** | `(unique, 0x10000cac, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 298 | `0x56a91d` | **COPY** | `(unique, 0x10000cec, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 299 | `0x56a91d` | **COPY** | `(unique, 0x10000d2c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 300 | `0x56a91d` | **COPY** | `(unique, 0x10000d6c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 301 | `0x56a91d` | **COPY** | `(unique, 0x10000dac, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x56a922` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 303 | `0x56a92a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 304 | `0x56a92d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 305 | `0x56a936` | **PTRSUB** | `(unique, 0x10000b0a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x56a936` | **INT_MULT** | `(unique, 0x10000b7e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 307 | `0x56a936` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b0a, 4), (unique, 0x10000b7e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x56a93d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffb4, 4)` | Integer addition |
| | | | | | |
| 309 | `0x56a940` | **PTRSUB** | `(unique, 0x10000ad6, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x56a940` | **INT_MULT** | `(unique, 0x10000b86, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 311 | `0x56a940` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ad6, 4), (unique, 0x10000b86, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x56a948` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 313 | `0x56a948` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x56a950` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x56a952` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x56a960` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 317 | `0x56a967` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000fa4, 4), (unique, 0x10000fa8, 4)` | Signed integer less-than (<) |
| 318 | `0x56a967` | **CBRANCH** | `` | `(ram, 0x56a8ad, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 319 | `0x56a967` | **CAST** | `(unique, 0x10000fa4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 320 | `0x56a967` | **CAST** | `(unique, 0x10000fa8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x56a970` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x56a976` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 323 | `0x56a976` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x56a977` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x56a97c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 326 | `0x56a97e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x56a97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x56a981` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x56a981` | **FLOAT_SUB** | `(unique, 0x100003c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 330 | `0x56a981` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x56a986` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x56a988` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 333 | `0x56a98b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 334 | `0x56a98b` | **FLOAT_SUB** | `(unique, 0x100003d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x56a98d` | **FLOAT_DIV** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003d4, 4)` | Floating-point division |
| | | | | | |
| 336 | `0x56a98f` | **CBRANCH** | `` | `(ram, 0x56afab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x56a999` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 338 | `0x56a99b` | **FLOAT_MULT** | `(unique, 0x100003ec, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x56a9a1` | **FLOAT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003ec, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x56a9a7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003f0, 4)` | P-code operation |
| | | | | | |
| 341 | `0x56a9aa` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 342 | `0x56a9aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x56a9af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 344 | `0x56a9af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x56a9b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x56a9b6` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x56a9be` | **FLOAT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000408, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x56a9c4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000040c, 4)` | P-code operation |
| | | | | | |
| 349 | `0x56a9c7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 350 | `0x56a9c7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x56a9cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 352 | `0x56a9cc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x56a9d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x56a9d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x56a9d4` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x56a9de` | **FLOAT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 357 | `0x56a9e4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000428, 4)` | P-code operation |
| | | | | | |
| 358 | `0x56a9e7` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 359 | `0x56a9e7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x56a9ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 361 | `0x56a9ec` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x56a9f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x56a9f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x56a9f4` | **FLOAT_MULT** | `(unique, 0x10000440, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 365 | `0x56a9fc` | **FLOAT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 366 | `0x56aa02` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000444, 4)` | P-code operation |
| | | | | | |
| 367 | `0x56aa05` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 368 | `0x56aa05` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x56aa0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 370 | `0x56aa0a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x56aa0f` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer subtraction |
| | | | | | |
| 372 | `0x56aa16` | **INT2FLOAT** | `(unique, 0x10000488, 4)` | `(unique, 0x10000ef0, 4)` | P-code operation |
| 373 | `0x56aa16` | **CAST** | `(unique, 0x10000ef0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x56aa1e` | **FLOAT_MULT** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000488, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x56aa24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 376 | `0x56aa24` | **FLOAT_SUB** | `(unique, 0x10000460, 4)` | `(unique, 0x1000045c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 377 | `0x56aa26` | **FLOAT_MULT** | `(unique, 0x10000464, 4)` | `(unique, 0x10000460, 4), (unique, 0x100003cc, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x56aa2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x56aa2a` | **FLOAT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x10000464, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 380 | `0x56aa2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x56aa2d` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000468, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x56aa33` | **FLOAT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x1000046c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 383 | `0x56aa39` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000470, 4)` | P-code operation |
| | | | | | |
| 384 | `0x56aa3c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 385 | `0x56aa3c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x56aa44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 387 | `0x56aa44` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x56aa4f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000ef4, 4), (unique, 0x10000ef8, 4)` | Signed integer less-than (<) |
| 389 | `0x56aa4f` | **CBRANCH** | `` | `(ram, 0x56aaed, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 390 | `0x56aa4f` | **CAST** | `(unique, 0x10000ef4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 391 | `0x56aa4f` | **CAST** | `(unique, 0x10000ef8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x56aa57` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 393 | `0x56aa60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x56aa60` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x56aa7d` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 396 | `0x56aa9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 397 | `0x56aa9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c98, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cd8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d18, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d58, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d98, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56aa9e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x56aa9e` | **COPY** | `(unique, 0x10000c98, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 405 | `0x56aa9e` | **COPY** | `(unique, 0x10000cd8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 406 | `0x56aa9e` | **COPY** | `(unique, 0x10000d18, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 407 | `0x56aa9e` | **COPY** | `(unique, 0x10000d58, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 408 | `0x56aa9e` | **COPY** | `(unique, 0x10000d98, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x56aaad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 410 | `0x56aab0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 411 | `0x56aab3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 412 | `0x56aab8` | **PTRSUB** | `(unique, 0x10000b0e, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x56aab8` | **INT_MULT** | `(unique, 0x10000ba2, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 414 | `0x56aab8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b0e, 4), (unique, 0x10000ba2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x56aac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 416 | `0x56aac2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x56aacb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (register, 0x0, 4)` | Direct function call |
| 418 | `0x56aacb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x56aad3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x56aad5` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x56aadf` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 422 | `0x56aae2` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f0c, 4), (unique, 0x10000f10, 4)` | Signed integer less-than-or-equal (<=) |
| 423 | `0x56aae2` | **CBRANCH** | `` | `(ram, 0x56aa60, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x56aae2` | **COPY** | `(unique, 0x10000e08, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 425 | `0x56aae2` | **COPY** | `(unique, 0x10000e24, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x56aae2` | **CAST** | `(unique, 0x10000f0c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 427 | `0x56aae2` | **CAST** | `(unique, 0x10000f10, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x56aaf1` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000efc, 4), (unique, 0x10000f00, 4)` | Signed integer less-than-or-equal (<=) |
| 429 | `0x56aaf1` | **CBRANCH** | `` | `(ram, 0x56ab88, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 430 | `0x56aaf1` | **COPY** | `(unique, 0x10000e00, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 431 | `0x56aaf1` | **COPY** | `(unique, 0x10000e1c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 432 | `0x56aaf1` | **CAST** | `(unique, 0x10000efc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 433 | `0x56aaf1` | **CAST** | `(unique, 0x10000f00, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x56aaf9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 435 | `0x56ab00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x56ab00` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x56ab1d` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 438 | `0x56ab3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 439 | `0x56ab3e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c94, 4), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cd4, 4), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d14, 4), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d54, 4), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d94, 4), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x56ab3e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1041, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x56ab3e` | **COPY** | `(unique, 0x10000c94, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 447 | `0x56ab3e` | **COPY** | `(unique, 0x10000cd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 448 | `0x56ab3e` | **COPY** | `(unique, 0x10000d14, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 449 | `0x56ab3e` | **COPY** | `(unique, 0x10000d54, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 450 | `0x56ab3e` | **COPY** | `(unique, 0x10000d94, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x56ab4d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x56ab50` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 453 | `0x56ab53` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 454 | `0x56ab58` | **PTRSUB** | `(unique, 0x10000b22, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x56ab58` | **INT_MULT** | `(unique, 0x10000baa, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 456 | `0x56ab58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b22, 4), (unique, 0x10000baa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x56ab62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 458 | `0x56ab62` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1091, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x56ab6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (register, 0x0, 4)` | Direct function call |
| 460 | `0x56ab6b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x56ab73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x56ab75` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x56ab7f` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 464 | `0x56ab82` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000f04, 4), (unique, 0x10000f08, 4)` | Signed integer less-than-or-equal (<=) |
| 465 | `0x56ab82` | **CBRANCH** | `` | `(ram, 0x56ab00, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 466 | `0x56ab82` | **COPY** | `(unique, 0x10000e04, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 467 | `0x56ab82` | **COPY** | `(unique, 0x10000e20, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x56ab82` | **CAST** | `(unique, 0x10000f04, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 469 | `0x56ab82` | **CAST** | `(unique, 0x10000f08, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x56ab90` | **INT_ADD** | `(unique, 0x10000c61, 4)` | `(unique, 0x10000c6c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 471 | `0x56ab97` | **INT_SLESS** | `(unique, 0x10000c65, 1)` | `(unique, 0x10000f14, 4), (unique, 0x10000f18, 4)` | Signed integer less-than (<) |
| 472 | `0x56ab97` | **CBRANCH** | `` | `(ram, 0x56add9, 1), (unique, 0x10000c65, 1)` | Conditional branch based on boolean condition |
| 473 | `0x56ab97` | **MULTIEQUAL** | `(unique, 0x10000e18, 4)` | `(unique, 0x10000e00, 4), (unique, 0x10000e04, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x56ab97` | **MULTIEQUAL** | `(unique, 0x10000c6a, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x56ab97` | **MULTIEQUAL** | `(unique, 0x10000c6c, 4)` | `(unique, 0x10000e1c, 4), (unique, 0x10000e20, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x56ab97` | **COPY** | `(unique, 0x10000c66, 4)` | `(unique, 0x10000e18, 4)` | Direct copy/assignment of a value |
| 477 | `0x56ab97` | **CAST** | `(unique, 0x10000f14, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| 478 | `0x56ab97` | **CAST** | `(unique, 0x10000f18, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x56aba4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000c6c, 4), (const, 0x3a, 4)` | Integer subtraction |
| | | | | | |
| 480 | `0x56abab` | **INT2FLOAT** | `(unique, 0x10000570, 4)` | `(unique, 0x10000f1c, 4)` | P-code operation |
| 481 | `0x56abab` | **CAST** | `(unique, 0x10000f1c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x56abb2` | **FLOAT_MULT** | `(unique, 0x10000544, 4)` | `(unique, 0x10000570, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x56abb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 484 | `0x56abb8` | **FLOAT_SUB** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 485 | `0x56abba` | **FLOAT_MULT** | `(unique, 0x1000054c, 4)` | `(unique, 0x10000548, 4), (unique, 0x100003cc, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x56abbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x56abbe` | **FLOAT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x1000054c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 488 | `0x56abbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x56abc1` | **FLOAT_MULT** | `(unique, 0x10000554, 4)` | `(unique, 0x10000550, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x56abc7` | **FLOAT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 491 | `0x56abcd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000558, 4)` | P-code operation |
| | | | | | |
| 492 | `0x56abd0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 493 | `0x56abd0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c6a, 2), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x56abd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 495 | `0x56abd8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x56abe3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000f20, 4), (unique, 0x10000f24, 4)` | Signed integer less-than (<) |
| 497 | `0x56abe3` | **CBRANCH** | `` | `(ram, 0x56acd5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 498 | `0x56abe3` | **COPY** | `(unique, 0x10000e4c, 4)` | `(unique, 0x10000c61, 4)` | Direct copy/assignment of a value |
| 499 | `0x56abe3` | **CAST** | `(unique, 0x10000f20, 4)` | `(unique, 0x10000c66, 4)` | Type cast without changing bit representation |
| 500 | `0x56abe3` | **CAST** | `(unique, 0x10000f24, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x56abef` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000c61, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 502 | `0x56abfa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f48, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 503 | `0x56abfa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 504 | `0x56abfa` | **CAST** | `(unique, 0x10000f48, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x56ac03` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 506 | `0x56ac04` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000c61, 4)` | Bitwise AND |
| | | | | | |
| 507 | `0x56ac10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c66, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x56ac10` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x56ac14` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 510 | `0x56ac1e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f4c, 4)` | Signed integer less-than (<) |
| 511 | `0x56ac1e` | **CBRANCH** | `` | `(ram, 0x56ac28, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 512 | `0x56ac1e` | **COPY** | `(unique, 0x10000dd0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 513 | `0x56ac1e` | **CAST** | `(unique, 0x10000f4c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x56ac20` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x56ac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000dd0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x56ac30` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f50, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 517 | `0x56ac30` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 518 | `0x56ac30` | **CAST** | `(unique, 0x10000f50, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x56ac33` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 520 | `0x56ac34` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 521 | `0x56ac3b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f54, 4)` | Signed integer less-than (<) |
| 522 | `0x56ac3b` | **CBRANCH** | `` | `(ram, 0x56ac42, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 523 | `0x56ac3b` | **CAST** | `(unique, 0x10000f54, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x56ac3d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x56ac42` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x56ac5f` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 527 | `0x56ac80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 528 | `0x56ac80` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000ca0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000ce0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d20, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d60, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000da0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x56ac80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x56ac80` | **COPY** | `(unique, 0x10000ca0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 536 | `0x56ac80` | **COPY** | `(unique, 0x10000ce0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 537 | `0x56ac80` | **COPY** | `(unique, 0x10000d20, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 538 | `0x56ac80` | **COPY** | `(unique, 0x10000d60, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 539 | `0x56ac80` | **COPY** | `(unique, 0x10000da0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x56ac85` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 541 | `0x56ac91` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 542 | `0x56ac94` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 543 | `0x56ac99` | **PTRSUB** | `(unique, 0x10000b12, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x56ac99` | **INT_MULT** | `(unique, 0x10000bb6, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 545 | `0x56ac99` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b12, 4), (unique, 0x10000bb6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x56aca0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 547 | `0x56aca3` | **PTRSUB** | `(unique, 0x10000ada, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x56aca3` | **INT_MULT** | `(unique, 0x10000bbe, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 549 | `0x56aca3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ada, 4), (unique, 0x10000bbe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x56acab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 551 | `0x56acab` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x56acb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x56acb5` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x56acc3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 555 | `0x56acca` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f58, 4), (unique, 0x10000f5c, 4)` | Signed integer less-than-or-equal (<=) |
| 556 | `0x56acca` | **CBRANCH** | `` | `(ram, 0x56ac10, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x56acca` | **COPY** | `(unique, 0x10000e14, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x56acca` | **CAST** | `(unique, 0x10000f58, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 559 | `0x56acca` | **CAST** | `(unique, 0x10000f5c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x56acdd` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000f28, 4), (unique, 0x10000f2c, 4)` | Signed integer less-than-or-equal (<=) |
| 561 | `0x56acdd` | **CBRANCH** | `` | `(ram, 0x56adbe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 562 | `0x56acdd` | **COPY** | `(unique, 0x10000e0c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 563 | `0x56acdd` | **CAST** | `(unique, 0x10000f28, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 564 | `0x56acdd` | **CAST** | `(unique, 0x10000f2c, 4)` | `(unique, 0x10000c66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x56aceb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000c61, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 566 | `0x56acf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f30, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 567 | `0x56acf0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x56acf0` | **CAST** | `(unique, 0x10000f30, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x56acf7` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 570 | `0x56acf8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000c61, 4)` | Bitwise AND |
| | | | | | |
| 571 | `0x56ad00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c66, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x56ad00` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x56ad04` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 574 | `0x56ad0e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f34, 4)` | Signed integer less-than (<) |
| 575 | `0x56ad0e` | **CBRANCH** | `` | `(ram, 0x56ad18, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 576 | `0x56ad0e` | **COPY** | `(unique, 0x10000dcc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 577 | `0x56ad0e` | **CAST** | `(unique, 0x10000f34, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x56ad10` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x56ad18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000dcc, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x56ad20` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f38, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 581 | `0x56ad20` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 582 | `0x56ad20` | **CAST** | `(unique, 0x10000f38, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x56ad23` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 584 | `0x56ad24` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 585 | `0x56ad2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f3c, 4)` | Signed integer less-than (<) |
| 586 | `0x56ad2b` | **CBRANCH** | `` | `(ram, 0x56ad32, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 587 | `0x56ad2b` | **CAST** | `(unique, 0x10000f3c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x56ad2d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x56ad32` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x56ad4f` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 591 | `0x56ad70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 592 | `0x56ad70` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c9c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cdc, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d1c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d5c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d9c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x56ad70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x56ad70` | **COPY** | `(unique, 0x10000c9c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 600 | `0x56ad70` | **COPY** | `(unique, 0x10000cdc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 601 | `0x56ad70` | **COPY** | `(unique, 0x10000d1c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 602 | `0x56ad70` | **COPY** | `(unique, 0x10000d5c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 603 | `0x56ad70` | **COPY** | `(unique, 0x10000d9c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x56ad75` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 605 | `0x56ad7d` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 606 | `0x56ad80` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 607 | `0x56ad85` | **PTRSUB** | `(unique, 0x10000b1e, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 608 | `0x56ad85` | **INT_MULT** | `(unique, 0x10000bc6, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 609 | `0x56ad85` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b1e, 4), (unique, 0x10000bc6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x56ad8c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 611 | `0x56ad91` | **PTRSUB** | `(unique, 0x10000ae6, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x56ad91` | **INT_MULT** | `(unique, 0x10000bce, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 613 | `0x56ad91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ae6, 4), (unique, 0x10000bce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x56ad99` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 615 | `0x56ad99` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x56ada1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 617 | `0x56ada3` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x56adb1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 619 | `0x56adb8` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000f40, 4), (unique, 0x10000f44, 4)` | Signed integer less-than-or-equal (<=) |
| 620 | `0x56adb8` | **CBRANCH** | `` | `(ram, 0x56ad00, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 621 | `0x56adb8` | **COPY** | `(unique, 0x10000e10, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x56adb8` | **CAST** | `(unique, 0x10000f40, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 623 | `0x56adb8` | **CAST** | `(unique, 0x10000f44, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x56ade7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000f60, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 625 | `0x56ade7` | **CBRANCH** | `` | `(ram, 0x56aecc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 626 | `0x56ade7` | **CAST** | `(unique, 0x10000f60, 4)` | `(unique, 0x10000c66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x56aded` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 628 | `0x56adf8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f78, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 629 | `0x56adf8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 630 | `0x56adf8` | **CAST** | `(unique, 0x10000f78, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x56adfb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 632 | `0x56adfc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 633 | `0x56ae02` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c66, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x56ae02` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c6a, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x56ae06` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 636 | `0x56ae10` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f7c, 4)` | Signed integer less-than (<) |
| 637 | `0x56ae10` | **CBRANCH** | `` | `(ram, 0x56ae1a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)