# P-code Listing: `FUN_004ea2d0`

> **Function:** `FUN_004ea2d0` | **Entry:** `0x4ea2d0` | **Total ops:** 336

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_004e95e0` | `0x4e95e0` | — | [method.md](../FUN_004e95e0_0x4e95e0/method.md) | No |
| `FUN_004d9c80` | `0x4d9c80` | — | [method.md](../FUN_004d9c80_0x4d9c80/method.md) | No |
| `FUN_0072a590` | `0x72a590` | — | [method.md](../FUN_0072a590_0x72a590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea2d9` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ea2dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c73, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4ea2e2` | **CBRANCH** | `` | `(ram, 0x4ea343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4ea2e2` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x4ea2e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c73, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4ea2e5` | **CBRANCH** | `` | `(ram, 0x4ea30a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ea2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c73, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4ea2e8` | **CBRANCH** | `` | `(ram, 0x4ea37d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ea2ee` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x4ea2f3` | **INT_SEXT** | `(register, 0x8, 4)` | `(ram, 0xb62c72, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x4ea2fc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4ea2ff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4ea301` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x4ea301` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ea301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020a, 4)` | Load value from memory address |
| 15 | `0x4ea301` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4), (const, 0x8cb280, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ea301` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ea308` | **BRANCH** | `` | `(ram, 0x4ea34f, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x4ea310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c72, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4ea312` | **CBRANCH** | `` | `(ram, 0x4ea32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4ea314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb62c72, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4ea317` | **CBRANCH** | `` | `(ram, 0x4ea386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4ea319` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x4ea31e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x4ea321` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ea321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020e, 4)` | Load value from memory address |
| 26 | `0x4ea321` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x8c8c50, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ea321` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4ea327` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4ea327` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000212, 4)` | Load value from memory address |
| 30 | `0x4ea327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4ea327` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4), (const, 0x8c8c54, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ea327` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4ea32d` | **CBRANCH** | `` | `(ram, 0x4ea386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4ea32f` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x4ea334` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xb62c72, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x4ea337` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x4ea337` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 38 | `0x4ea33a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x4ea33a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x4ea33a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000216, 4)` | Load value from memory address |
| 41 | `0x4ea33a` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0x8c8c50, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ea33a` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4ea341` | **BRANCH** | `` | `(ram, 0x4ea34f, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4ea343` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x4ea348` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 46 | `0x4ea348` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x4ea348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000206, 4)` | Load value from memory address |
| 48 | `0x4ea348` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x8c8bf0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ea348` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4ea34f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x782, 4)` | Integer equality comparison (==) |
| 51 | `0x4ea34f` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4ea34f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4ea355` | **CBRANCH** | `` | `(ram, 0x4ea35c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4ea357` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4ea35a` | **BRANCH** | `` | `(ram, 0x4ea386, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x4ea35c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 57 | `0x4ea35e` | **CBRANCH** | `` | `(ram, 0x4ea37d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4ea363` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4ea365` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ea365` | **INT_MULT** | `(unique, 0x100001ec, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer multiplication |
| 61 | `0x4ea365` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4ea370` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x4ea370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 64 | `0x4ea370` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4ea370` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4ea372` | **CBRANCH** | `` | `(ram, 0x4ea357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4ea374` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x4ea375` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4ea37b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 70 | `0x4ea37b` | **CBRANCH** | `` | `(ram, 0x4ea370, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4ea37d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 72 | `0x4ea37d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4ea380` | **CBRANCH** | `` | `(ram, 0x4ea582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4ea386` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x4ea38a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4ea38c` | **CBRANCH** | `` | `(ram, 0x4ea3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4ea38e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 78 | `0x4ea38e` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4ea38e` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ea38e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4ea38e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4ea393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4ea397` | **CBRANCH** | `` | `(ram, 0x4ea3ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4ea3a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e95e0, 8), (const, 0x0, 4), (unique, 0x100001e0, 4)` | Direct function call |
| 85 | `0x4ea3a0` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ea3a0` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4ea3a0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4ea3a0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4ea3a0` | **PTRSUB** | `(unique, 0x100001e0, 4)` | `(const, 0x0, 4), (const, 0x8c8e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x4ea3a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x4ea3a8` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 92 | `0x4ea3a8` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 93 | `0x4ea3a8` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 94 | `0x4ea3a8` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4ea3b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e95e0, 8), (const, 0x0, 4), (unique, 0x100001d8, 4)` | Direct function call |
| 96 | `0x4ea3b2` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ea3b2` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ea3b2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4ea3b2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4ea3b2` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x8c8cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x4ea3ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x4ea3ba` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 103 | `0x4ea3ba` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 104 | `0x4ea3ba` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 105 | `0x4ea3ba` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4ea3c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f19999a, 4)` | Direct function call |
| 107 | `0x4ea3c2` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4ea3c2` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4ea3c2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4ea3c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4ea3c2` | **COPY** | `(unique, 0x10000205, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4ea3ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x4ea3cc` | **CBRANCH** | `` | `(ram, 0x4ea582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4ea3d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x4ea3d9` | **CBRANCH** | `` | `(ram, 0x4ea582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4ea3e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x10, 4), (const, 0x3, 4)` | Direct function call |
| 117 | `0x4ea3e9` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ea3e9` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4ea3e9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4ea3e9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4ea3f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x4ea3f3` | **CBRANCH** | `` | `(ram, 0x4ea4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4ea3fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x8, 4), (const, 0x3, 4)` | Direct function call |
| 124 | `0x4ea3fd` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4ea3fd` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4ea3fd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ea3fd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4ea405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x4ea407` | **CBRANCH** | `` | `(ram, 0x4ea4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4ea411` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 131 | `0x4ea411` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4ea411` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4ea411` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4ea411` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4ea419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4ea41b` | **CBRANCH** | `` | `(ram, 0x4ea46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4ea421` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x2, 4), (const, 0x3, 4)` | Direct function call |
| 138 | `0x4ea421` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4ea421` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4ea421` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4ea421` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x4ea429` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x4ea42b` | **CBRANCH** | `` | `(ram, 0x4ea46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4ea431` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0xd, 4), (const, 0x3, 4)` | Direct function call |
| 145 | `0x4ea431` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ea431` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ea431` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4ea431` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x4ea439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x4ea43b` | **CBRANCH** | `` | `(ram, 0x4ea46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4ea441` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x6, 4), (const, 0x3, 4)` | Direct function call |
| 152 | `0x4ea441` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4ea441` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4ea441` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4ea441` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4ea449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x4ea44b` | **CBRANCH** | `` | `(ram, 0x4ea46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4ea451` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0xb, 4), (const, 0x3, 4)` | Direct function call |
| 159 | `0x4ea451` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4ea451` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ea451` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4ea451` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4ea459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x4ea45b` | **CBRANCH** | `` | `(ram, 0x4ea46d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4ea461` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x11, 4), (const, 0x3, 4)` | Direct function call |
| 166 | `0x4ea461` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4ea461` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ea461` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ea461` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x4ea469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4ea46b` | **CBRANCH** | `` | `(ram, 0x4ea494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4ea46d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000205, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 173 | `0x4ea46d` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4ea46d` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4ea46d` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4ea46d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x4ea470` | **CBRANCH** | `` | `(ram, 0x4ea494, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4ea472` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x5, 1), (unique, 0x10000205, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 179 | `0x4ea475` | **CBRANCH** | `` | `(ram, 0x4ea494, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4ea47c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 181 | `0x4ea47c` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4ea47c` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4ea47c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4ea47c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x4ea484` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x4ea486` | **CBRANCH** | `` | `(ram, 0x4ea4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4ea48c` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x4ea492` | **BRANCH** | `` | `(ram, 0x4ea4dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x4ea494` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4ea494` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4ea494` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4ea494` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x4ea498` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72a590, 8), (const, 0x9, 4), (const, 0x3, 4)` | Direct function call |
| 194 | `0x4ea498` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4ea498` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4ea498` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ea498` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x4ea4a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x4ea4a2` | **CBRANCH** | `` | `(ram, 0x4ea4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x4ea4a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 201 | `0x4ea4a9` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4ea4a9` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4ea4a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4ea4a9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x4ea4b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x4ea4b3` | **CBRANCH** | `` | `(ram, 0x4ea4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4ea4b9` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8f50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x4ea4bf` | **BRANCH** | `` | `(ram, 0x4ea4dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x4ea4c1` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4ea4c1` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4ea4c1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4ea4c1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x4ea4c6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 214 | `0x4ea4c6` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ea4c6` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4ea4c6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4ea4c6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x4ea4ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x4ea4d0` | **CBRANCH** | `` | `(ram, 0x4ea4ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x4ea4d6` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8e90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x4ea4dc` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4ea4dc` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4ea4dc` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4ea4dc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4ea4dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x4ea4de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e95e0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 227 | `0x4ea4de` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4ea4de` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4ea4de` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4ea4de` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x4ea4e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x4ea4e6` | **CBRANCH** | `` | `(ram, 0x4ea584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4ea4ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000205, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 234 | `0x4ea4ec` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4ea4ec` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4ea4ec` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4ea4ec` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x4ea4ef` | **CBRANCH** | `` | `(ram, 0x4ea513, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4ea4f1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x8, 1), (unique, 0x10000205, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 240 | `0x4ea4f4` | **CBRANCH** | `` | `(ram, 0x4ea513, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4ea4fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 242 | `0x4ea4fb` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4ea4fb` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4ea4fb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4ea4fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x4ea503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x4ea505` | **CBRANCH** | `` | `(ram, 0x4ea56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x4ea50b` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8dd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x4ea511` | **BRANCH** | `` | `(ram, 0x4ea55f, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x4ea513` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000205, 1), (const, 0x12, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 251 | `0x4ea516` | **CBRANCH** | `` | `(ram, 0x4ea53a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4ea518` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x14, 1), (unique, 0x10000205, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 253 | `0x4ea51b` | **CBRANCH** | `` | `(ram, 0x4ea53a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4ea522` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 255 | `0x4ea522` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4ea522` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4ea522` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4ea522` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x4ea52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x4ea52c` | **CBRANCH** | `` | `(ram, 0x4ea56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x4ea532` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8d70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x4ea538` | **BRANCH** | `` | `(ram, 0x4ea55f, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x4ea53a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000205, 1), (const, 0x16, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 264 | `0x4ea53d` | **CBRANCH** | `` | `(ram, 0x4ea544, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4ea53f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2, 1), (unique, 0x10000205, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 266 | `0x4ea542` | **CBRANCH** | `` | `(ram, 0x4ea56b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4ea549` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 268 | `0x4ea549` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ea549` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ea549` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ea549` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4ea551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x4ea553` | **CBRANCH** | `` | `(ram, 0x4ea56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x4ea559` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8c8e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x4ea55f` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4ea55f` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4ea55f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4ea55f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4ea55f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x4ea561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e95e0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 281 | `0x4ea561` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ea561` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ea561` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ea561` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x4ea566` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x4ea569` | **CBRANCH** | `` | `(ram, 0x4ea584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4ea56b` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1), (ram, 0xb62c72, 1...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4ea56b` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1), (ram, 0xb62c73, 1...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4ea56b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4ea56b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x4ea577` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e95e0, 8), (stack, 0x4, 4), (unique, 0x100001dc, 4)` | Direct function call |
| 292 | `0x4ea577` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4ea577` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4ea577` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4ea577` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4ea577` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0x8c8cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x4ea57f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 298 | `0x4ea57f` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 299 | `0x4ea57f` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 300 | `0x4ea57f` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 301 | `0x4ea57f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x4ea584` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x4ea584` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 304 | `0x4ea584` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 305 | `0x4ea584` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 306 | `0x4ea584` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 307 | `0x4ea584` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 308 | `0x4ea584` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 309 | `0x4ea584` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 310 | `0x4ea584` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x4ea587` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 312 | `0x4ea587` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 313 | `0x4ea587` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 314 | `0x4ea587` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 315 | `0x4ea587` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 316 | `0x4ea587` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 317 | `0x4ea587` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 318 | `0x4ea587` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 319 | `0x4ea587` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 320 | `0x4ea587` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x4ea587` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 322 | `0x4ea587` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 323 | `0x4ea587` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 324 | `0x4ea587` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 325 | `0x4ea587` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x4ea587` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 327 | `0x4ea587` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 328 | `0x4ea587` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 329 | `0x4ea587` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 330 | `0x4ea587` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 331 | `0x4ea587` | **COPY** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1)` | Direct copy/assignment of a value |
| 332 | `0x4ea587` | **COPY** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1)` | Direct copy/assignment of a value |
| 333 | `0x4ea587` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 334 | `0x4ea587` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 335 | `0x4ea587` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |