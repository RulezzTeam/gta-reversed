# P-code Listing: `FUN_00428be0`

> **Function:** `FUN_00428be0` | **Entry:** `0x428be0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x428be0` | **COPY** | `(unique, 0x10000165, 4)` | `(unique, 0x10000169, 4)` | Direct copy/assignment of a value |
| 1 | `0x428be0` | **CAST** | `(unique, 0x10000169, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x428be8` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x428be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x428be8` | **CAST** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x428be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x428beb` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x428beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x428beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x428bee` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x428bee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x428bee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x428bf9` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x428bff` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x428c01` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x428c03` | **FLOAT_SQRT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000005a, 4)` | Floating-point square root |
| | | | | | |
| 16 | `0x428c05` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 17 | `0x428c10` | **CBRANCH** | `` | `(ram, 0x428c2a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x428c12` | **FLOAT_DIV** | `(unique, 0x1000003a, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000004e, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x428c1a` | **FLOAT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000003a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x428c20` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000003a, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x428c28` | **BRANCH** | `` | `(ram, 0x428c34, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x428c2c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x428c34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x428c34` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000046, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x428c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002e, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x428c38` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 27 | `0x428c3b` | **CBRANCH** | `` | `(ram, 0x428cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x428c41` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 29 | `0x428c44` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x10000165, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x428c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x428c47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x428c47` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x428c4e` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x428c4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x428c4e` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x428c4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x428c59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x428c59` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x428c5e` | **CALL** | `(unique, 0x10000189, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000008a, 4), (unique, 0x1...` | Direct function call |
| 40 | `0x428c5e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000189, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x428c67` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 42 | `0x428c71` | **CALL** | `(unique, 0x10000193, 10)` | `(ram, 0x53cc70, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 43 | `0x428c71` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000193, 10)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x428c76` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 45 | `0x428c76` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x428c7d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 47 | `0x428c7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 48 | `0x428c88` | **CBRANCH** | `` | `(ram, 0x428ca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x428c90` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 50 | `0x428c90` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 51 | `0x428c90` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x428c96` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 53 | `0x428c96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 54 | `0x428ca1` | **CBRANCH** | `` | `(ram, 0x428c90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x428ca3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 56 | `0x428ca3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x428cab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 58 | `0x428cae` | **CBRANCH** | `` | `(ram, 0x428cc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x428cb0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 60 | `0x428cb0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 61 | `0x428cb0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x428cb6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 63 | `0x428cbe` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 64 | `0x428cc1` | **CBRANCH** | `` | `(ram, 0x428cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x428cc3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xbf000000, 4)` | P-code operation |
| 66 | `0x428cc3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 67 | `0x428cc3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x428cce` | **CBRANCH** | `` | `(ram, 0x428ce2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x428cd2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf000000, 4)` | P-code operation |
| | | | | | |
| 70 | `0x428cd8` | **BRANCH** | `` | `(ram, 0x428cf7, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x428cda` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x428cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x428cdd` | **BRANCH** | `` | `(ram, 0x428c47, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x428ce2` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 75 | `0x428cea` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 76 | `0x428ced` | **CBRANCH** | `` | `(ram, 0x428cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x428cf1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 78 | `0x428cf7` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000165, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x428cf7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x428cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x428cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x428cfc` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000165, 4), (const, 0x48, 4)` | Integer addition |
| 83 | `0x428cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x428cfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x428d03` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000165, 4), (const, 0x3d0, 4)` | Integer addition |
| 86 | `0x428d03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x428d03` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x428d03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x428d15` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 90 | `0x428d26` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x428d2e` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x428d32` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x428d34` | **FLOAT_SQRT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4)` | Floating-point square root |
| | | | | | |
| 94 | `0x428d36` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x428d3c` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ca, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x428d40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Floating-point less-than |
| 97 | `0x428d40` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 98 | `0x428d48` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x428d4b` | **CBRANCH** | `` | `(ram, 0x428d84, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x428d4d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ce, 4), (const, 0xc0a00000, 4)` | Floating-point less-than |
| | | | | | |
| 101 | `0x428d57` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0xbdcccccd, 4)` | Store value to memory address |
| | | | | | |
| 102 | `0x428d62` | **CBRANCH** | `` | `(ram, 0x428d6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x428d64` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0xbe4ccccd, 4)` | Store value to memory address |
| | | | | | |
| 104 | `0x428d6a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 105 | `0x428d6a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x428d78` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 107 | `0x428d7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 108 | `0x428d7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 109 | `0x428d83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 110 | `0x428d84` | **FLOAT_DIV** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000ae, 4)` | Floating-point division |
| | | | | | |
| 111 | `0x428d90` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 112 | `0x428d93` | **CBRANCH** | `` | `(ram, 0x428da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x428d99` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x428d9f` | **BRANCH** | `` | `(ram, 0x428dbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x428dab` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(const, 0x3e800000, 4), (unique, 0x100000d2, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x428dad` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x428db3` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000e2, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x428db9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000e6, 4)` | Store value to memory address |
| | | | | | |
| 119 | `0x428dc5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 120 | `0x428dcb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 121 | `0x428dcb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 122 | `0x428dd0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |