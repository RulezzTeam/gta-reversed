# P-code Listing: `FUN_0059d570`

> **Function:** `FUN_0059d570` | **Entry:** `0x59d570` | **Total ops:** 211

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059d190` | `0x59d190` | — | [method.md](../FUN_0059d190_0x59d190/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d577` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x59d577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59d577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59d57e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x59d582` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x59d582` | **CBRANCH** | `` | `(ram, 0x59d7e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59d58a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x59d590` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x59d590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59d590` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x59d590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x59d590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59d597` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 13 | `0x59d597` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59d599` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x59d599` | **COPY** | `(unique, 0x1000023d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x59d599` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x59d59e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x59d59e` | **CBRANCH** | `` | `(ram, 0x59d5a0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x59d59e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x59d59e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x59d59e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x59d59e` | **BRANCH** | `` | `(ram, 0x59d59e, 1)` | Unconditional jump to target address |
| 23 | `0x59d59e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x59d59e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x59d59e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x59d59e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x59d59e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x59d59e` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x59d59e` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x59d5a0` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x59d5a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x59d5a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x59d5a3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 34 | `0x59d5a8` | **CALL** | `` | `(ram, 0x59d190, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0x59d5b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x59d5b7` | **CBRANCH** | `` | `(ram, 0x59d658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x59d5bd` | **FLOAT_NEG** | `(unique, 0x1000006c, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x59d5c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 39 | `0x59d5cc` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x59d5cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x59d5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x59d5d7` | **INT2FLOAT** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 43 | `0x59d5df` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000009c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x59d5e9` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(stack, 0xc, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x59d5ed` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000090, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x59d5ef` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x59d5f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 48 | `0x59d5f3` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 49 | `0x59d5f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 50 | `0x59d5f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x59d5f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 52 | `0x59d606` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 53 | `0x59d60a` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x59d60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x59d60a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x59d611` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000c8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x59d61b` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x59d61f` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x59d621` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x59d625` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 61 | `0x59d625` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 62 | `0x59d625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 63 | `0x59d625` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x59d62b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 65 | `0x59d630` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x59d630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x59d630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x59d637` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 69 | `0x59d63b` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000f4, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x59d645` | **FLOAT_SUB** | `(unique, 0x100000e8, 4)` | `(stack, 0xc, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x59d649` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x59d64b` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x59d64f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 74 | `0x59d64f` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 75 | `0x59d64f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x59d64f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x59d653` | **BRANCH** | `` | `(ram, 0x59d726, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x59d658` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x59d658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x59d658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x59d65b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 82 | `0x59d661` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 83 | `0x59d661` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 84 | `0x59d661` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x59d665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x59d667` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 87 | `0x59d669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x59d669` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x59d66c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 90 | `0x59d66c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x59d66f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x59d66f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x59d672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x59d672` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x59d67a` | **CBRANCH** | `` | `(ram, 0x59d728, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x59d684` | **FLOAT_NEG** | `(unique, 0x100000fc, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x59d68e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 98 | `0x59d693` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 99 | `0x59d693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x59d693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x59d69e` | **INT2FLOAT** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 102 | `0x59d6a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 103 | `0x59d6a2` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 104 | `0x59d6a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x59d6aa` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000130, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x59d6b4` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(stack, 0xc, 4), (unique, 0x100000fc, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x59d6b8` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x59d6ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x59d6ba` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x59d6bc` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000fc, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x59d6c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 112 | `0x59d6c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 113 | `0x59d6d1` | **INT2FLOAT** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 114 | `0x59d6d5` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 115 | `0x59d6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x59d6d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x59d6d8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 118 | `0x59d6d8` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 119 | `0x59d6d8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x59d6e0` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000164, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x59d6ea` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(stack, 0xc, 4), (unique, 0x100000fc, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x59d6ee` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x59d6f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 124 | `0x59d6f0` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x59d6f2` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x100000fc, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x59d6f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 127 | `0x59d6fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 128 | `0x59d6ff` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x59d6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x59d6ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x59d706` | **INT2FLOAT** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 132 | `0x59d70a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 133 | `0x59d70a` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 134 | `0x59d70a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x59d70e` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000198, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x59d718` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(stack, 0xc, 4), (unique, 0x100000fc, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x59d71c` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x59d71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 139 | `0x59d71e` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x59d720` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (unique, 0x100000fc, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x59d724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 142 | `0x59d728` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 143 | `0x59d731` | **INT2FLOAT** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 144 | `0x59d735` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 145 | `0x59d735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x59d735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x59d738` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001b8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x59d73e` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x59d744` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x59d74a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 151 | `0x59d74a` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 152 | `0x59d74a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 153 | `0x59d74a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x59d74e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 155 | `0x59d753` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x59d753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x59d753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x59d75a` | **INT2FLOAT** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 159 | `0x59d75e` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001d4, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x59d764` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c4, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x59d766` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x59d76c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 163 | `0x59d76c` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 164 | `0x59d76c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 165 | `0x59d76c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x59d770` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 167 | `0x59d775` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x59d775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x59d775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x59d77c` | **INT2FLOAT** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 171 | `0x59d780` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001f0, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x59d786` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e0, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x59d788` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 174 | `0x59d78e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 175 | `0x59d78e` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 176 | `0x59d78e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 177 | `0x59d78e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x59d792` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 179 | `0x59d79b` | **INT2FLOAT** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 180 | `0x59d79f` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 181 | `0x59d79f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x59d79f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x59d7a2` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000020c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x59d7a8` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100001fc, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x59d7aa` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x59d7b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 187 | `0x59d7b0` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 188 | `0x59d7b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 189 | `0x59d7b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x59d7b4` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x59d7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x59d7b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x59d7b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 194 | `0x59d7b7` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 195 | `0x59d7bd` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7400, 4), (unique, 0x7400, 4)` | Direct function call |
| | | | | | |
| 196 | `0x59d7c4` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 197 | `0x59d7c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x59d7c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x59d7ce` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 200 | `0x59d7ce` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 201 | `0x59d7ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x59d7ce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x59d7d3` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x59d7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x59d7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x59d7d6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 207 | `0x59d7d7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 208 | `0x59d7e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 209 | `0x59d7e0` | **CBRANCH** | `` | `(ram, 0x59d590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x59d7ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |