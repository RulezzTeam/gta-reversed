# P-code Listing: `FUN_00568ff0`

> **Function:** `FUN_00568ff0` | **Entry:** `0x568ff0` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00565200` | `0x565200` | — | [method.md](../FUN_00565200_0x565200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| undefined2 * | undefined2 | — |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x568ff8` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(stack, 0x10, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x569003` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x569009` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000052, 4)` | P-code operation |
| | | | | | |
| 3 | `0x56900c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 4 | `0x56900c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x569011` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 6 | `0x569011` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x56901a` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(stack, 0x14, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x569026` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x56902c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000007e, 4)` | P-code operation |
| | | | | | |
| 10 | `0x56902f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 11 | `0x56902f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x569034` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 13 | `0x569034` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x56903d` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(stack, 0x18, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x569045` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x56904b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009a, 4)` | P-code operation |
| | | | | | |
| 17 | `0x56904e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 18 | `0x56904e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x569053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 20 | `0x569053` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x56905c` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(stack, 0x1c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x569066` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x56906c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b6, 4)` | P-code operation |
| | | | | | |
| 24 | `0x56906f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 25 | `0x56906f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x569077` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x569077` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x56907c` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x56908b` | **CBRANCH** | `` | `(ram, 0x569096, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x56908d` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 31 | `0x569094` | **BRANCH** | `` | `(ram, 0x5690a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x569096` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 33 | `0x569096` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x56909b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5690a4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5690aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x5690aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5690b5` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000021d, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x5690b5` | **CBRANCH** | `` | `(ram, 0x56922e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5690b5` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5690c3` | **INT_LEFT** | `(stack, 0xffffffffffffffdc, 8)` | `(unique, 0x1000019f, 8), (const, 0x20, 4)` | Left bit shift |
| 42 | `0x5690c3` | **INT_ZEXT** | `(unique, 0x1000019f, 8)` | `(register, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x5690c8` | **BRANCH** | `` | `(ram, 0x5690d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5690d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5690d0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5690d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5690da` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000221, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x5690da` | **CBRANCH** | `` | `(ram, 0x56921c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5690da` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5690e4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000225, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 51 | `0x5690e4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5690e4` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5690e9` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x5690ec` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x5690ed` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x5690ef` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x5690fa` | **BRANCH** | `` | `(ram, 0x569100, 1)` | Unconditional jump to target address |
| 58 | `0x5690fa` | **COPY** | `(unique, 0x10000219, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x569100` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000219, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x569100` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x569100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x569104` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 63 | `0x569104` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x569104` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x569107` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x569108` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x56910d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000022d, 4)` | Signed integer less-than (<) |
| 68 | `0x56910d` | **CBRANCH** | `` | `(ram, 0x569114, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 69 | `0x56910d` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x56910f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x569114` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x56911b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000231, 4)` | Signed integer less-than (<) |
| 73 | `0x56911b` | **CBRANCH** | `` | `(ram, 0x569122, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x56911b` | **COPY** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 75 | `0x56911b` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x56911d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x569122` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 78 | `0x569122` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000215, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x569125` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 80 | `0x569127` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x569127` | **INT_MULT** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 82 | `0x569127` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x569130` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x569133` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 85 | `0x56913c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x569142` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x569142` | **INT_MULT** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 88 | `0x569142` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x569149` | **CBRANCH** | `` | `(ram, 0x569166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x569153` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x569153` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x28, 4)` | Concatenate two values into a larger one |
| 92 | `0x569153` | **INT_RIGHT** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000235, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x569153` | **CAST** | `(unique, 0x10000235, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x56915e` | **CALL** | `` | `(ram, 0x565200, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 95 | `0x56915e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x56915e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x569166` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x569166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x56916a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x56916c` | **CBRANCH** | `` | `(ram, 0x569189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x56917a` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001f5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x56917a` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x28, 4)` | Concatenate two values into a larger one |
| 103 | `0x56917a` | **INT_RIGHT** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000023d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x56917a` | **CAST** | `(unique, 0x1000023d, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x569181` | **CALL** | `` | `(ram, 0x565200, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 106 | `0x569181` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x569181` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x569189` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x569189` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x56918d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x56918f` | **CBRANCH** | `` | `(ram, 0x5691af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x56919d` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x56919d` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x28, 4)` | Concatenate two values into a larger one |
| 114 | `0x56919d` | **INT_RIGHT** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000245, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x56919d` | **CAST** | `(unique, 0x10000245, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5691a3` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x5691a3` | **INT_MULT** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 118 | `0x5691a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5691a7` | **CALL** | `` | `(ram, 0x565200, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 120 | `0x5691a7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5691a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x5691af` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5691af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x5691b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5691b5` | **CBRANCH** | `` | `(ram, 0x5691d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5691c3` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000205, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x5691c3` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x28, 4)` | Concatenate two values into a larger one |
| 128 | `0x5691c3` | **INT_RIGHT** | `(unique, 0x10000205, 8)` | `(unique, 0x1000024d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x5691c3` | **CAST** | `(unique, 0x1000024d, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5691c9` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x5691c9` | **INT_MULT** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 132 | `0x5691c9` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x5691cd` | **CALL** | `` | `(ram, 0x565200, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 134 | `0x5691cd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5691cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5691d5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5691d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5691d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x5691db` | **CBRANCH** | `` | `(ram, 0x5691ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5691e9` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000020d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x5691e9` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x28, 4)` | Concatenate two values into a larger one |
| 142 | `0x5691e9` | **INT_RIGHT** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000255, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x5691e9` | **CAST** | `(unique, 0x10000255, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x5691f3` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x5691f3` | **INT_MULT** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 146 | `0x5691f3` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5691f7` | **CALL** | `` | `(ram, 0x565200, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 148 | `0x5691f7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5691f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x5691ff` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5691ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x569207` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 153 | `0x56920e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000025d, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 154 | `0x56920e` | **CBRANCH** | `` | `(ram, 0x5690fc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x56920e` | **CAST** | `(unique, 0x1000025d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x56921c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x56921c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x569220` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x569227` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000261, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 160 | `0x569227` | **CBRANCH** | `` | `(ram, 0x5690d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x569227` | **CAST** | `(unique, 0x10000261, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x56922e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x569234` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x569234` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |