# P-code Listing: `FUN_007d26e0`

> **Function:** `FUN_007d26e0` | **Entry:** `0x7d26e0` | **Total ops:** 192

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
| undefined4 * | undefined4 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d26ed` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 1 | `0x7d26ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d26ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d26f7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 4 | `0x7d26fa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x7d2700` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 6 | `0x7d2700` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d2705` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 8 | `0x7d2705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7d2705` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d270b` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 11 | `0x7d270b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7d270b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d2711` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 14 | `0x7d2718` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000140, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7d2718` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x7d2718` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7d2718` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7d271b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7d271b` | **CBRANCH** | `` | `(ram, 0x7d271d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7d271b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x7d271b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 22 | `0x7d271b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 23 | `0x7d271b` | **BRANCH** | `` | `(ram, 0x7d271b, 1)` | Unconditional jump to target address |
| 24 | `0x7d271b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d271b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d271b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d271b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d271b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7d271b` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 30 | `0x7d271b` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7d2723` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7d2723` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d2723` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7d2726` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x7d2726` | **CBRANCH** | `` | `(ram, 0x7d2728, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d2726` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x7d2726` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x7d2726` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x7d2726` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000154, 4)` | Load value from memory address |
| 40 | `0x7d2726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000158, 4), (unique, 0x12...` | Store value to memory address |
| 41 | `0x7d2726` | **BRANCH** | `` | `(ram, 0x7d2726, 1)` | Unconditional jump to target address |
| 42 | `0x7d2726` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7d2726` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7d2726` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7d2726` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 46 | `0x7d2726` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 47 | `0x7d2726` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 48 | `0x7d2726` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| 49 | `0x7d2726` | **CAST** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 50 | `0x7d2726` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| 51 | `0x7d2726` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 52 | `0x7d2726` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d2728` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 54 | `0x7d2728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7d2728` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7d2734` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 57 | `0x7d2740` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 58 | `0x7d2740` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x7d2740` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d2746` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7d274a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 62 | `0x7d274a` | **CBRANCH** | `` | `(ram, 0x7d27ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7d2754` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 64 | `0x7d2754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7d2754` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000e4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7d2754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7d2754` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7d2762` | **LOAD** | `(unique, 0x10000168, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 69 | `0x7d2762` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d2765` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 71 | `0x7d2767` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7d276f` | **INT_MULT** | `(unique, 0x100000b0, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x7d276f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x100000b0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7d276f` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7d2771` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x7d2771` | **CBRANCH** | `` | `(ram, 0x7d2773, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7d2771` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x7d2771` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7d2771` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x7d2771` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x7d2771` | **CBRANCH** | `` | `(ram, 0x7d2771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7d2771` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7d2771` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7d2771` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7d2773` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x7d2777` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 87 | `0x7d277b` | **CALL** | `(unique, 0x1000016c, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 88 | `0x7d277b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7d2780` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 90 | `0x7d2782` | **LOAD** | `(unique, 0x10000170, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 91 | `0x7d2782` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7d278a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 93 | `0x7d278a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7d278a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x7d278c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7d278d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 97 | `0x7d278f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7d2790` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7d2792` | **CBRANCH** | `` | `(ram, 0x7d278a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7d2794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7d2794` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7d2797` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 103 | `0x7d279c` | **CALL** | `(unique, 0x10000174, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 104 | `0x7d279c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d27a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x7d27a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7d27a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7d27a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7d27a7` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7d27a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7d27a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7d27ac` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 113 | `0x7d27b4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000017c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x7d27b4` | **COPY** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 115 | `0x7d27b4` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x7d27b4` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7d27b7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x7d27b7` | **CBRANCH** | `` | `(ram, 0x7d27b9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7d27b7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 120 | `0x7d27b7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 121 | `0x7d27b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 122 | `0x7d27b7` | **BRANCH** | `` | `(ram, 0x7d27b7, 1)` | Unconditional jump to target address |
| 123 | `0x7d27b7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7d27b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7d27b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7d27b7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7d27b7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7d27b7` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 129 | `0x7d27b7` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7d27bf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7d27c2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x7d27c2` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 133 | `0x7d27c2` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7d27c3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x7d27c3` | **CBRANCH** | `` | `(ram, 0x7d27c5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7d27c3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x7d27c3` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x7d27c3` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x7d27c3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 140 | `0x7d27c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000194, 4), (unique, 0x12...` | Store value to memory address |
| 141 | `0x7d27c3` | **BRANCH** | `` | `(ram, 0x7d27c3, 1)` | Unconditional jump to target address |
| 142 | `0x7d27c3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7d27c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7d27c3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7d27c3` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 146 | `0x7d27c3` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 147 | `0x7d27c3` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 148 | `0x7d27c3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 149 | `0x7d27c3` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 150 | `0x7d27c3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 151 | `0x7d27c3` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 152 | `0x7d27c3` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7d27c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7d27c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7d27c8` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x7d27cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 157 | `0x7d27cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7d27ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 159 | `0x7d27ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7d27ce` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7d27d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4), (unique, 0x17...` | Store value to memory address |
| 162 | `0x7d27d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7d27d5` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7d27e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 165 | `0x7d27e2` | **CBRANCH** | `` | `(ram, 0x7d2754, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7d27e2` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7d27ee` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 168 | `0x7d27ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x7d27ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7d27f4` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 171 | `0x7d27f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7d27f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7d27f7` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0x8, 4), (const, 0xd4, 4)` | Integer addition |
| 174 | `0x7d27f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 175 | `0x7d27f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7d27fd` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 177 | `0x7d27fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7d27fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7d2803` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 180 | `0x7d2805` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 181 | `0x7d2808` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 182 | `0x7d280c` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 183 | `0x7d280c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 184 | `0x7d280c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7d2812` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x7d2812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 187 | `0x7d2812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7d2815` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 189 | `0x7d2815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 190 | `0x7d2815` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7d2820` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |