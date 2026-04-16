# P-code Listing: `FUN_006e7b30`

> **Function:** `FUN_006e7b30` | **Entry:** `0x6e7b30` | **Total ops:** 195

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e5750` | `0x6e5750` | — | [method.md](../FUN_006e5750_0x6e5750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7b36` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e7b39` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6e7b40` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 3 | `0x6e7b40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6e7b40` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6e7b40` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6e7b40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x6e7b44` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e7b46` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6e7b4a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x453b8000, 4)` | P-code operation |
| 10 | `0x6e7b4a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x6e7b50` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x43fa0000, 4)` | P-code operation |
| | | | | | |
| 12 | `0x6e7b56` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 13 | `0x6e7b58` | **BRANCH** | `` | `(ram, 0x6e7b60, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x6e7b60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6e7b60` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6e7b60` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6e7b60` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 18 | `0x6e7b60` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6e7b60` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6e7b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6e7b69` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6e7b6d` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002e, 4), (const, 0x453b8000, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x6e7b77` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x6e7b81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc22888, 4)` | Signed integer less-than (<) |
| 25 | `0x6e7b81` | **CBRANCH** | `` | `(ram, 0x6e7c2b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6e7b87` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc21c90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x6e7b90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6e7b90` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6e7b90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6e7b90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6e7b90` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6e7b90` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6e7b90` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6e7b90` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6e7b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6e7b97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x6e7b97` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001ae, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6e7b97` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e7b97` | **INT_MULT** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 40 | `0x6e7b97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000012d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 41 | `0x6e7b97` | **CAST** | `(unique, 0x100001ae, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6e7ba3` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 43 | `0x6e7bab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 44 | `0x6e7bae` | **CBRANCH** | `` | `(ram, 0x6e7c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6e7bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x6e7bb0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x6e7bb9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x6e7bb9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001b0, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x6e7bb9` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e7bb9` | **INT_MULT** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 51 | `0x6e7bb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000135, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 52 | `0x6e7bb9` | **CAST** | `(unique, 0x100001b0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e7bc4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 54 | `0x6e7bc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 55 | `0x6e7bcf` | **CBRANCH** | `` | `(ram, 0x6e7c1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6e7bd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6e7bd1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6e7bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6e7bd8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x6e7bd8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001b2, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x6e7bd8` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e7bd8` | **INT_MULT** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 63 | `0x6e7bd8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000141, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 64 | `0x6e7bd8` | **CAST** | `(unique, 0x100001b2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6e7be4` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 66 | `0x6e7bee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (unique, 0x10000046, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x6e7bf1` | **CBRANCH** | `` | `(ram, 0x6e7c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6e7bf3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x6e7bf3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001b4, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x6e7bf3` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e7bf3` | **INT_MULT** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 72 | `0x6e7bf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000149, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 73 | `0x6e7bf3` | **CAST** | `(unique, 0x100001b4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e7bfe` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 75 | `0x6e7c02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000052, 4), (unique, 0x10000026, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x6e7c0b` | **CBRANCH** | `` | `(ram, 0x6e7c1a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6e7c12` | **CALL** | `(unique, 0x100001b6, 10)` | `(ram, 0x6e5750, 8), (register, 0x14, 4), (register, 0xc, ...` | Direct function call |
| 78 | `0x6e7c12` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e7c12` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e7c12` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e7c12` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6e7c17` | **COPY** | `(unique, 0x1000019c, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6e7c1a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6e7c1a` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6e7c1a` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6e7c1a` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x6e7c1f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x6e7c20` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6e7c25` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xc22888, 4)` | Signed integer less-than (<) |
| 90 | `0x6e7c25` | **CBRANCH** | `` | `(ram, 0x6e7b90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6e7c2b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6e7c2b` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6e7c2b` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6e7c2b` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6e7c2b` | **COPY** | `(unique, 0x1000018e, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x6e7c31` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6e7c35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc22884, 4)` | Signed integer less-than (<) |
| 98 | `0x6e7c35` | **CBRANCH** | `` | `(ram, 0x6e7d02, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6e7c40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 100 | `0x6e7c40` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x6e7c40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6e7c40` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6e7c40` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6e7c40` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6e7c40` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6e7c40` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0xc22854, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e7c40` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x6e7c40` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000155, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 109 | `0x6e7c40` | **CAST** | `(unique, 0x100001c0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6e7c4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6e7c4e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001c2, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x6e7c4e` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e7c4e` | **INT_MULT** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 114 | `0x6e7c4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4), (unique, 0x1000015d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 115 | `0x6e7c4e` | **CAST** | `(unique, 0x100001c2, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6e7c55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x6e7c55` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e7c55` | **INT_MULT** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 119 | `0x6e7c55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000165, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6e7c60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 121 | `0x6e7c60` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001c4, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x6e7c60` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0xc22856, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e7c60` | **INT_MULT** | `(unique, 0x1000016d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x6e7c60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000101, 4), (unique, 0x1000016d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 125 | `0x6e7c60` | **CAST** | `(unique, 0x100001c4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6e7c68` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 127 | `0x6e7c6f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 128 | `0x6e7c6f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001c6, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x6e7c6f` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0xc22910, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e7c6f` | **INT_MULT** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 131 | `0x6e7c6f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000175, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 132 | `0x6e7c6f` | **CAST** | `(unique, 0x100001c6, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6e7c7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 134 | `0x6e7c7b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001c8, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x6e7c7b` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xc22858, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e7c7b` | **INT_MULT** | `(unique, 0x1000017d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x6e7c7b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000105, 4), (unique, 0x1000017d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 138 | `0x6e7c7b` | **CAST** | `(unique, 0x100001c8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6e7c83` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 140 | `0x6e7c8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 141 | `0x6e7c8a` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0xc22912, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e7c8a` | **INT_MULT** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 143 | `0x6e7c8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000185, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x6e7c97` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 145 | `0x6e7c97` | **CBRANCH** | `` | `(ram, 0x6e7c9b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e7c97` | **COPY** | `(unique, 0x100001aa, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x6e7c99` | **COPY** | `(unique, 0x100001ac, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6e7c9b` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100001aa, 2), (unique, 0x100001ac, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x6e7c9e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x6e7ca5` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 151 | `0x6e7cad` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 152 | `0x6e7cad` | **CBRANCH** | `` | `(ram, 0x6e7cb1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6e7cad` | **COPY** | `(unique, 0x100001a6, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x6e7caf` | **COPY** | `(unique, 0x100001a8, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x6e7cb1` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(unique, 0x100001a6, 2), (unique, 0x100001a8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x6e7cb5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 157 | `0x6e7cb8` | **CBRANCH** | `` | `(ram, 0x6e7cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6e7cba` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 159 | `0x6e7cc1` | **CBRANCH** | `` | `(ram, 0x6e7cf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6e7cc3` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x6e7cca` | **INT2FLOAT** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 162 | `0x6e7cd4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (unique, 0x1000008a, 4)` | Floating-point less-than |
| | | | | | |
| 163 | `0x6e7cd7` | **CBRANCH** | `` | `(ram, 0x6e7cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6e7cdd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007e, 4), (unique, 0x10000026, 4)` | Floating-point less-than |
| | | | | | |
| 165 | `0x6e7ce6` | **CBRANCH** | `` | `(ram, 0x6e7cf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6e7ced` | **CALL** | `(unique, 0x100001ca, 10)` | `(ram, 0x6e5750, 8), (register, 0x14, 4), (register, 0xc, ...` | Direct function call |
| 167 | `0x6e7ced` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e7ced` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e7ced` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e7ced` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ca, 10)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6e7cf5` | **BRANCH** | `` | `(ram, 0x6e7cf9, 1)` | Unconditional jump to target address |
| 172 | `0x6e7cf5` | **COPY** | `(unique, 0x10000192, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x6e7cf9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x6e7cf9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6e7cf9` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e7cf9` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6e7cf9` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x6e7cfc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000018e, 4)` | Signed integer less-than (<) |
| 179 | `0x6e7cfc` | **CBRANCH** | `` | `(ram, 0x6e7c40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6e7d02` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6e7d02` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6e7d02` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6e7d02` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x6e7d06` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 185 | `0x6e7d0b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x6e7d15` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1770, 4)` | Signed integer less-than (<) |
| 187 | `0x6e7d15` | **CBRANCH** | `` | `(ram, 0x6e7b60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6e7d21` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 189 | `0x6e7d28` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x6e7d32` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1770, 4)` | Signed integer less-than (<) |
| 191 | `0x6e7d32` | **CBRANCH** | `` | `(ram, 0x6e7b40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x6e7d3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 193 | `0x6e7d3f` | **COPY** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4)` | Direct copy/assignment of a value |
| 194 | `0x6e7d3f` | **COPY** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |