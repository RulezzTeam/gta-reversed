# P-code Listing: `FUN_007d2830`

> **Function:** `FUN_007d2830` | **Entry:** `0x7d2830` | **Total ops:** 179

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2837` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d283b` | **CBRANCH** | `` | `(ram, 0x7d2961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d2847` | **CBRANCH** | `` | `(ram, 0x7d2961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d2851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d2853` | **CBRANCH** | `` | `(ram, 0x7d2961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d2859` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 7 | `0x7d2859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x7d2859` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7d2860` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 10 | `0x7d2866` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x7d286b` | **CALL** | `(unique, 0x1000013d, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 12 | `0x7d286b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d2872` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 14 | `0x7d2872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7d2872` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d2878` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 17 | `0x7d2878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7d2878` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d2882` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x7d288a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000091, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 21 | `0x7d288a` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 22 | `0x7d288a` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7d288d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7d288d` | **CBRANCH** | `` | `(ram, 0x7d288f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d288d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x7d288d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x7d288d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 28 | `0x7d288d` | **BRANCH** | `` | `(ram, 0x7d288d, 1)` | Unconditional jump to target address |
| 29 | `0x7d288d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7d288d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7d288d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7d288d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7d288d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7d288d` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 35 | `0x7d288d` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7d2891` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7d2891` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 38 | `0x7d2891` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7d2894` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7d2894` | **CBRANCH** | `` | `(ram, 0x7d2896, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7d2894` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x7d2894` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x7d2894` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x7d2894` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000159, 4)` | Load value from memory address |
| 45 | `0x7d2894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (unique, 0x12...` | Store value to memory address |
| 46 | `0x7d2894` | **BRANCH** | `` | `(ram, 0x7d2894, 1)` | Unconditional jump to target address |
| 47 | `0x7d2894` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7d2894` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7d2894` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7d2894` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 51 | `0x7d2894` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 52 | `0x7d2894` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 53 | `0x7d2894` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| 54 | `0x7d2894` | **CAST** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 55 | `0x7d2894` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| 56 | `0x7d2894` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 57 | `0x7d2894` | **CAST** | `(unique, 0x1000015d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7d2896` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 59 | `0x7d2896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7d2896` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d28a2` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 62 | `0x7d28ae` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 63 | `0x7d28ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x7d28ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d28b4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7d28b8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 67 | `0x7d28b8` | **CBRANCH** | `` | `(ram, 0x7d2938, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7d28be` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 69 | `0x7d28be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7d28be` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f5, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7d28be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7d28be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7d28c8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7d28d1` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 75 | `0x7d28d8` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (unique, 0x100000a5, 4)` | Integer addition |
| 76 | `0x7d28d8` | **INT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000b5, 4), (unique, 0x1000016d, 4)` | Integer subtraction |
| 77 | `0x7d28d8` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 78 | `0x7d28d8` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 79 | `0x7d28d8` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 80 | `0x7d28d8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7d28da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x7d28da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x7d28dc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7d28dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 85 | `0x7d28df` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7d28e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7d28e2` | **CBRANCH** | `` | `(ram, 0x7d28da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7d28e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7d28e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000179, 4)` | Load value from memory address |
| 90 | `0x7d28e4` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d28ed` | **CALL** | `(unique, 0x1000017d, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 92 | `0x7d28ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d28f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 94 | `0x7d28f2` | **INT_MULT** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 95 | `0x7d28f2` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x2, 4)` | Integer addition |
| 96 | `0x7d28f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x100000c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7d28f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7d28f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000181, 4)` | Load value from memory address |
| 99 | `0x7d28f5` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7d28f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7d28f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000185, 4)` | Load value from memory address |
| 102 | `0x7d28f8` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7d2903` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7d2903` | **COPY** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 105 | `0x7d2903` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7d2906` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7d2906` | **CBRANCH** | `` | `(ram, 0x7d2908, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7d2906` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x7d2906` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 110 | `0x7d2906` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 111 | `0x7d2906` | **BRANCH** | `` | `(ram, 0x7d2906, 1)` | Unconditional jump to target address |
| 112 | `0x7d2906` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7d2906` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7d2906` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7d2906` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7d2906` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7d2906` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 118 | `0x7d2906` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7d290d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7d2910` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7d2910` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 122 | `0x7d2910` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7d2913` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x7d2913` | **CBRANCH** | `` | `(ram, 0x7d2915, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7d2913` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 126 | `0x7d2913` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x7d2913` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x7d2913` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000199, 4)` | Load value from memory address |
| 129 | `0x7d2913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019d, 4), (unique, 0x12...` | Store value to memory address |
| 130 | `0x7d2913` | **BRANCH** | `` | `(ram, 0x7d2913, 1)` | Unconditional jump to target address |
| 131 | `0x7d2913` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7d2913` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7d2913` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000119, 4), (unique, 0x1000011d, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7d2913` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 135 | `0x7d2913` | **COPY** | `(unique, 0x1000011d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 136 | `0x7d2913` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 137 | `0x7d2913` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 138 | `0x7d2913` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 139 | `0x7d2913` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| 140 | `0x7d2913` | **CAST** | `(unique, 0x10000199, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 141 | `0x7d2913` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d2915` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7d2915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a1, 4)` | Load value from memory address |
| 144 | `0x7d2915` | **CAST** | `(unique, 0x100001a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7d2918` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 146 | `0x7d2918` | **INT_MULT** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 147 | `0x7d2918` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (const, 0x3, 4)` | Integer addition |
| 148 | `0x7d2918` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x100000dd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7d291b` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 150 | `0x7d291b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7d291b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7d2922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a9, 4), (unique, 0x17...` | Store value to memory address |
| 153 | `0x7d2922` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 154 | `0x7d2922` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x4, 4)` | Integer addition |
| 155 | `0x7d2922` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x100000e9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7d2922` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7d292d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x7d2934` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 159 | `0x7d2934` | **CBRANCH** | `` | `(ram, 0x7d28be, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7d2934` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7d293c` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 162 | `0x7d293c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x7d293c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7d2942` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 165 | `0x7d2942` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 166 | `0x7d2942` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7d2948` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 168 | `0x7d2948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x7d2948` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7d294e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 171 | `0x7d2950` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 172 | `0x7d2954` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 173 | `0x7d2954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 174 | `0x7d2954` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7d295a` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 176 | `0x7d295a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 177 | `0x7d295a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7d2966` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |