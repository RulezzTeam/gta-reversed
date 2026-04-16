# P-code Listing: `FUN_00477da0`

> **Function:** `FUN_00477da0` | **Entry:** `0x477da0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477dbb` | **CALL** | `(unique, 0x10000299, 10)` | `(ram, 0x53cbe0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 1 | `0x477dbb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000299, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x477dc0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 3 | `0x477dc0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4 | `0x477dc9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 5 | `0x477dc9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 6 | `0x477dd4` | **CBRANCH** | `` | `(ram, 0x477df3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x477de0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 8 | `0x477de0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 9 | `0x477de0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x477de6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 11 | `0x477de6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 12 | `0x477df1` | **CBRANCH** | `` | `(ram, 0x477de0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x477df3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 14 | `0x477df3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x477dfb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 16 | `0x477dfe` | **CBRANCH** | `` | `(ram, 0x477e13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x477e00` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 18 | `0x477e00` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 19 | `0x477e00` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x477e06` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 21 | `0x477e0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 22 | `0x477e11` | **CBRANCH** | `` | `(ram, 0x477e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x477e13` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x477e19` | **CALLOTHER** | `(unique, 0x100002a3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x477e19` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x477e1b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 27 | `0x477e1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x477e2b` | **CALLOTHER** | `(unique, 0x100002ad, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x477e2b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x477e2d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 31 | `0x477e2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x477e31` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 33 | `0x477e33` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 34 | `0x477e3f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 35 | `0x477e3f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 36 | `0x477e43` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 37 | `0x477e4b` | **FLOAT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x477e57` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(stack, 0x10, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x477e63` | **FLOAT_SUB** | `(unique, 0x1000005b, 4)` | `(stack, 0x14, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x477e6b` | **FLOAT_SUB** | `(unique, 0x10000183, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x477e77` | **FLOAT_SUB** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000043, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x477e81` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x477e87` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000004f, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x477e8b` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x477e8f` | **FLOAT_SQRT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000147, 4)` | Floating-point square root |
| | | | | | |
| 46 | `0x477e99` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000018f, 4), (unique, 0x1000018f, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x477ea1` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000183, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x477ea5` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001af, 4), (unique, 0x1000019b, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x477ea7` | **FLOAT_SQRT** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a3, 4)` | Floating-point square root |
| | | | | | |
| 50 | `0x477ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x477eaf` | **FLOAT_SUB** | `(unique, 0x100001c3, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x477eb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x477eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x477eba` | **FLOAT_SUB** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x477ec2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point less-than |
| 56 | `0x477ec2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 57 | `0x477ec8` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000291, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x477ec8` | **INT_RIGHT** | `(unique, 0x10000291, 4)` | `(unique, 0x100002b7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x477ec8` | **CAST** | `(unique, 0x100002b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x477eca` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x477ecd` | **CBRANCH** | `` | `(ram, 0x477ed9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x477ed1` | **COPY** | `(unique, 0x1000015f, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x477ed7` | **BRANCH** | `` | `(ram, 0x477eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x477ed9` | **FLOAT_SQRT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000147, 4)` | Floating-point square root |
| | | | | | |
| 65 | `0x477edb` | **FLOAT_DIV** | `(unique, 0x10000103, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000107, 4)` | Floating-point division |
| | | | | | |
| 66 | `0x477ee5` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000103, 4), (unique, 0x1000004f, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x477eed` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000103, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x477eef` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x477eef` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(unique, 0x1000015f, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x477ef3` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x477ef5` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100000b7, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x477efb` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x477efd` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x477f01` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000cb, 4)` | Test whether floating-point value is NaN |
| 75 | `0x477f01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Floating-point less-than |
| 76 | `0x477f01` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 77 | `0x477f01` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x477f01` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 79 | `0x477f01` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x477f01` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 81 | `0x477f01` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 82 | `0x477f01` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x477f01` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 84 | `0x477f01` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 85 | `0x477f07` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 86 | `0x477f09` | **INT_EQUAL** | `(unique, 0x1000027a, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x477f0c` | **CBRANCH** | `` | `(ram, 0x477f50, 1), (unique, 0x1000027a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x477f0e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000cb, 4)` | Test whether floating-point value is NaN |
| 89 | `0x477f0e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000143, 4)` | Test whether floating-point value is NaN |
| 90 | `0x477f0e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 91 | `0x477f0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cb, 4), (unique, 0x10000143, 4)` | Floating-point less-than |
| 92 | `0x477f0e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000cb, 4), (unique, 0x10000143, 4)` | Floating-point equality comparison |
| 93 | `0x477f0e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x477f0e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 95 | `0x477f0e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x477f0e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 97 | `0x477f0e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 98 | `0x477f0e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x477f0e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 100 | `0x477f0e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 101 | `0x477f12` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x477f14` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x477f17` | **CBRANCH** | `` | `(ram, 0x477f52, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x477f1d` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 105 | `0x477f1d` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x477f26` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001cf, 4), (unique, 0x1000018f, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x477f2e` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001c3, 4), (unique, 0x10000183, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x477f32` | **FLOAT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x10000203, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x477f34` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001f3, 4)` | Test whether floating-point value is NaN |
| 110 | `0x477f34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f3, 4), (const, 0x0, 4)` | Floating-point less-than |
| 111 | `0x477f34` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001f3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 112 | `0x477f34` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x477f34` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 114 | `0x477f34` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x477f34` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 116 | `0x477f34` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 117 | `0x477f34` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x477f34` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 119 | `0x477f34` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 120 | `0x477f3a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 121 | `0x477f3c` | **INT_EQUAL** | `(unique, 0x1000027c, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x477f3f` | **CBRANCH** | `` | `(ram, 0x477f50, 1), (unique, 0x1000027c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x477f41` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001f3, 4)` | Test whether floating-point value is NaN |
| 124 | `0x477f41` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100001ab, 4)` | Test whether floating-point value is NaN |
| 125 | `0x477f41` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 126 | `0x477f41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f3, 4), (unique, 0x100001ab, 4)` | Floating-point less-than |
| 127 | `0x477f41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001f3, 4), (unique, 0x100001ab, 4)` | Floating-point equality comparison |
| 128 | `0x477f41` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x477f41` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 130 | `0x477f41` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x477f41` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 132 | `0x477f41` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 133 | `0x477f41` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x477f41` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 135 | `0x477f41` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 136 | `0x477f45` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 137 | `0x477f47` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x477f4a` | **CBRANCH** | `` | `(ram, 0x477f52, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x477f4c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x477f4e` | **BRANCH** | `` | `(ram, 0x477f52, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x477f52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x477f52` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x477f82` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000295, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x477f82` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 145 | `0x477f82` | **INT_RIGHT** | `(unique, 0x10000295, 4)` | `(unique, 0x100002bb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x477f82` | **CAST** | `(unique, 0x100002bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x477f88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SQRT** | Floating-point square root |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_OR** | Boolean OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |