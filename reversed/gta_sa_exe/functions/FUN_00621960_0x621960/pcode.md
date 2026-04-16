# P-code Listing: `FUN_00621960`

> **Function:** `FUN_00621960` | **Entry:** `0x621960` | **Total ops:** 183

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00513e40` | `0x513e40` | — | [method.md](../FUN_00513e40_0x513e40/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0050bfb0` | `0x50bfb0` | — | [method.md](../FUN_0050bfb0_0x50bfb0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609ff0` | `0x609ff0` | — | [method.md](../FUN_00609ff0_0x609ff0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621960` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x62196d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x62196d` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x62196d` | **INT_MULT** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 4 | `0x62196d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x621977` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x621983` | **CBRANCH** | `` | `(ram, 0x621998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x621985` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x621989` | **CBRANCH** | `` | `(ram, 0x621998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x62198b` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 10 | `0x62198b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x62198b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x62198b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x62198f` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x62198f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x62198f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x62198f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x621993` | **BRANCH** | `` | `(ram, 0x621ab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x62199a` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 19 | `0x62199a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x62199a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x62199a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x62199d` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x62199d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x62199d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x62199d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6219a0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x6219ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6219ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 29 | `0x6219ad` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6219ad` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 31 | `0x6219ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6219b5` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6219b5` | **INT_MULT** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 34 | `0x6219b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6219bb` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x6219bb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6219c1` | **LOAD** | `(unique, 0x100000ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6219c1` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6219c1` | **INT_MULT** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 40 | `0x6219c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 41 | `0x6219c1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6219c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6219c4` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x6219c4` | **INT_MULT** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 45 | `0x6219c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6219cf` | **CBRANCH** | `` | `(ram, 0x6219e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6219d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x6219dc` | **CALL** | `` | `(ram, 0x513e40, 8), (unique, 0x7600, 4)` | Direct function call |
| 49 | `0x6219dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6219dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6219dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6219dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6219e1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 54 | `0x6219e1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6219e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6219e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6219e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6219e5` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 59 | `0x6219e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x6219e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6219eb` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 62 | `0x6219ed` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x6219ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6219ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6219f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6219f2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 67 | `0x6219f6` | **CALLOTHER** | `` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x6219f8` | **CBRANCH** | `` | `(ram, 0x621a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6219fa` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x6219fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6219fa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 72 | `0x6219fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6219fd` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 74 | `0x6219ff` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x6219ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6219ff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 77 | `0x6219ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x621a02` | **CALLOTHER** | `` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 79 | `0x621a04` | **BRANCH** | `` | `(ram, 0x621a09, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x621a52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 81 | `0x621a52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x621a52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x621a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x621a52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x621a5f` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 86 | `0x621a66` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 87 | `0x621a66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x621a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x621a6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x621a6d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x621a70` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 92 | `0x621a70` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xe9, 4)` | Integer addition |
| | | | | | |
| 93 | `0x621a77` | **BRANCH** | `` | `(ram, 0x621ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x621a79` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 95 | `0x621a79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x621a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x621a7c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x621a7e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x621a7e` | **INT_2COMP** | `(unique, 0x10000058, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 100 | `0x621a80` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000058, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x621a83` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe7, 4)` | Integer addition |
| | | | | | |
| 102 | `0x621a89` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 103 | `0x621a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 104 | `0x621a89` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x621a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x621a8c` | **BRANCH** | `` | `(ram, 0x621ab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x621a8e` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 108 | `0x621a8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x621a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x621a93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x621a95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x621a98` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 113 | `0x621a98` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xea, 4)` | Integer addition |
| | | | | | |
| 114 | `0x621a9f` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 115 | `0x621a9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 116 | `0x621a9f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x621a9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x621aa2` | **BRANCH** | `` | `(ram, 0x621ab6, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x621aa4` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 120 | `0x621aa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x621aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x621aa7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x621aa9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x621aa9` | **INT_2COMP** | `(unique, 0x10000060, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 125 | `0x621aab` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x621aae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe8, 4)` | Integer addition |
| | | | | | |
| 127 | `0x621ab3` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 128 | `0x621ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x621ab3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x621ab3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x621ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x621ab6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 133 | `0x621ab6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x621ab6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x621ab6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x621ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x621ab6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x621ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x621ab6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x621ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x621abb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x621abd` | **CBRANCH** | `` | `(ram, 0x621acf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x621aca` | **CALL** | `` | `(ram, 0x50bfb0, 8), (const, 0x37, 4), (const, 0x0, 4), (c...` | Direct function call |
| 144 | `0x621aca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x621aca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x621aca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x621aca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x621acf` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 149 | `0x621acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x621acf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x621acf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x621acf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x621acf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x621acf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x621ad5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x621ad7` | **CBRANCH** | `` | `(ram, 0x621add, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x621ad9` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 158 | `0x621ad9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x621ad9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 160 | `0x621ad9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 161 | `0x621ad9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x621ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x621add` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x621adf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 165 | `0x621adf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x621adf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x621adf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x621adf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x621ae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x621ae6` | **CBRANCH** | `` | `(ram, 0x621af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x621aea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609ff0, 8)` | Direct function call |
| 172 | `0x621aea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x621aea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x621aea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x621aea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x621aef` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x153, 4)` | Integer addition |
| 177 | `0x621aef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x621aef` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x621aef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x621af6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x621afb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x621afb` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |