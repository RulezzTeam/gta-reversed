# P-code Listing: `FUN_0073e240`

> **Function:** `FUN_0073e240` | **Entry:** `0x73e240` | **Total ops:** 327

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567170` | `0x43d2f0` | — | [method.md](../thunk_FUN_01567170_0x43d2f0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_0156ced0` | `0x43d350` | — | [method.md](../thunk_FUN_0156ced0_0x43d350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e240` | **COPY** | `(unique, 0x1000042c, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73e243` | **INT2FLOAT** | `(unique, 0x10000339, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2 | `0x73e257` | **FLOAT_MULT** | `(unique, 0x10000335, 4)` | `(unique, 0x10000339, 4), (const, 0x3d888889, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x73e25b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x73e25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x73e25e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x73e268` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x73e270` | **FLOAT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x73e276` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000339, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x73e278` | **FLOAT_MULT** | `(unique, 0x10000341, 4)` | `(unique, 0x1000033d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x73e288` | **FLOAT_ADD** | `(unique, 0x10000359, 4)` | `(stack, 0x8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x73e28e` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000369, 4)` | Floating-point multiplication |
| 12 | `0x73e28e` | **INT2FLOAT** | `(unique, 0x10000369, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 13 | `0x73e294` | **FLOAT_MULT** | `(unique, 0x10000361, 4)` | `(unique, 0x1000035d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x73e29e` | **CBRANCH** | `` | `(ram, 0x73e3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x73e2a6` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x73e2b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x73e2b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x73e2b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x73e2b0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x73e2b0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x73e2b0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x73e2b0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x73e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000335, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x73e2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x73e2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x73e2b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x73e2b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x73e2b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x73e2b3` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 30 | `0x73e2b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x73e2b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x73e2b7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 33 | `0x73e2b8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 34 | `0x73e2be` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x73e2c0` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73e2c0` | **COPY** | `(unique, 0x10000450, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 37 | `0x73e2c0` | **COPY** | `(unique, 0x1000048c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x73e2c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042c, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x73e2c8` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 40 | `0x73e2c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x73e2ca` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x73e2ca` | **COPY** | `(unique, 0x10000454, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 43 | `0x73e2ca` | **COPY** | `(unique, 0x10000490, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x73e2d0` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x18, 4), (const, 0x530, 4)` | Integer addition |
| 45 | `0x73e2d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x73e2d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 47 | `0x73e2d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x73e2d7` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73e2d7` | **COPY** | `(unique, 0x10000458, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 50 | `0x73e2d7` | **COPY** | `(unique, 0x10000494, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x73e2dd` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 52 | `0x73e2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x73e2dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x73e2e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x73e2e3` | **INT_AND** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x73e2e6` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73e2e6` | **COPY** | `(unique, 0x1000045c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 58 | `0x73e2e6` | **COPY** | `(unique, 0x10000498, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x73e2ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d2f0, 8), (register, 0x18, 4)` | Direct function call |
| 60 | `0x73e2ed` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73e2ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73e2ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73e2ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73e2ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73e2ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x73e2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x73e2f7` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x73e2f7` | **COPY** | `(unique, 0x10000460, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 69 | `0x73e2f7` | **COPY** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x73e2fd` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x73e2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x73e2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x73e300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x73e302` | **CBRANCH** | `` | `(ram, 0x73e309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x73e304` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x73e307` | **BRANCH** | `` | `(ram, 0x73e30c, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x73e309` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 78 | `0x73e30c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x73e310` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x73e315` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x73e31a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x73e320` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 83 | `0x73e320` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73e320` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73e320` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73e320` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73e320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x73e320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x73e328` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x73e32a` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x73e32a` | **COPY** | `(unique, 0x10000464, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 92 | `0x73e32a` | **COPY** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x73e334` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000341, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x73e33c` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000361, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x73e342` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e5, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x73e346` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x73e348` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (unique, 0x100000dd, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x73e34a` | **FLOAT_SQRT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000085, 4)` | Floating-point square root |
| | | | | | |
| 99 | `0x73e350` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008d, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x73e359` | **CBRANCH** | `` | `(ram, 0x73e3ef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x73e35f` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x73e35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x73e35f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x73e362` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x73e364` | **CBRANCH** | `` | `(ram, 0x73e36b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x73e366` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 107 | `0x73e366` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x73e369` | **BRANCH** | `` | `(ram, 0x73e36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x73e36b` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x73e36b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x73e36e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 112 | `0x73e36e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x73e370` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 114 | `0x73e374` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x73e374` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x73e377` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x73e37b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x73e37b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x73e37e` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x73e384` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000159, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x73e388` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000181, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x73e38a` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000151, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x73e38e` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x73e390` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000149, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x73e396` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x73e3a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (unique, 0x10000135, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x73e3a7` | **CBRANCH** | `` | `(ram, 0x73e3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x73e3b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x73e3b7` | **CBRANCH** | `` | `(ram, 0x73e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x73e3b7` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x1000008d, 4)` | Direct copy/assignment of a value |
| 131 | `0x73e3b7` | **COPY** | `(unique, 0x100004a4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x73e3b9` | **INT2FLOAT** | `(unique, 0x10000393, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 133 | `0x73e3c3` | **FLOAT_MULT** | `(unique, 0x1000037f, 4)` | `(unique, 0x10000393, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x73e3c9` | **FLOAT_DIV** | `(unique, 0x10000383, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000037f, 4)` | Floating-point division |
| | | | | | |
| 135 | `0x73e3cd` | **FLOAT_SUB** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x73e3d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000387, 4)` | Store value to memory address |
| 137 | `0x73e3d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73e3d3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73e3d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73e3d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x73e3d5` | **INT2FLOAT** | `(unique, 0x100003af, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 142 | `0x73e3db` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(unique, 0x100003af, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x73e3e1` | **FLOAT_DIV** | `(unique, 0x1000039f, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000039b, 4)` | Floating-point division |
| | | | | | |
| 144 | `0x73e3e5` | **FLOAT_SUB** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000039f, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x73e3eb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x100003a3, 4)` | Store value to memory address |
| 146 | `0x73e3eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73e3eb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73e3eb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73e3eb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x73e3ed` | **BRANCH** | `` | `(ram, 0x73e3f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x73e3f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x73e3f1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x73e3f1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x73e3f1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x73e3f1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x73e3f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x73e3f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000048c, 4), (unique, 0x10000490, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x73e3f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x73e3f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x73e3f3` | **CBRANCH** | `` | `(ram, 0x73e2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x73e3f9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x73e3f9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x73e3f9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x73e3f9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x73e3f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000335, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x73e3f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x73e3f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x73e3f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x73e3f9` | **COPY** | `(unique, 0x10000430, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x73e3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x73e3ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x73e402` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x73e404` | **CBRANCH** | `` | `(ram, 0x73e554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x73e40c` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x73e412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x73e412` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x73e412` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x73e412` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x73e412` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x73e412` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x73e412` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x73e412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x73e412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x73e412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x73e412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x73e412` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x73e415` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x73e415` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 189 | `0x73e415` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 190 | `0x73e415` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x73e419` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 192 | `0x73e41a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 193 | `0x73e420` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 194 | `0x73e422` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 195 | `0x73e422` | **COPY** | `(unique, 0x10000434, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 196 | `0x73e422` | **COPY** | `(unique, 0x10000470, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x73e428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000430, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x73e42b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 199 | `0x73e42b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x73e42d` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x73e42d` | **COPY** | `(unique, 0x10000438, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 202 | `0x73e42d` | **COPY** | `(unique, 0x10000474, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x73e437` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 204 | `0x73e437` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73e437` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73e437` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73e437` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73e437` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73e437` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x73e43f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x73e441` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x73e441` | **COPY** | `(unique, 0x1000043c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 213 | `0x73e441` | **COPY** | `(unique, 0x10000478, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x73e448` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d350, 8), (register, 0x18, 4)` | Direct function call |
| 215 | `0x73e448` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x73e448` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x73e448` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73e448` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73e448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73e448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x73e450` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x73e452` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 223 | `0x73e452` | **COPY** | `(unique, 0x10000440, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 224 | `0x73e452` | **COPY** | `(unique, 0x1000047c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x73e458` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 226 | `0x73e458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x73e458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x73e45b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x73e45d` | **CBRANCH** | `` | `(ram, 0x73e464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x73e45f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 231 | `0x73e462` | **BRANCH** | `` | `(ram, 0x73e467, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x73e464` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 233 | `0x73e467` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x73e46b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x73e470` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x73e475` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x73e47b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 238 | `0x73e47b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x73e47b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x73e47b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x73e47b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x73e47b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x73e47b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x73e483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x73e485` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 246 | `0x73e485` | **COPY** | `(unique, 0x10000444, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 247 | `0x73e485` | **COPY** | `(unique, 0x10000480, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x73e48f` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000341, 4)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x73e497` | **FLOAT_SUB** | `(unique, 0x1000025d, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000361, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x73e49d` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000025d, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x73e4a1` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x73e4a3` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x10000255, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x73e4a5` | **FLOAT_SQRT** | `(unique, 0x10000205, 4)` | `(unique, 0x100001fd, 4)` | Floating-point square root |
| | | | | | |
| 254 | `0x73e4ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000205, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| | | | | | |
| 255 | `0x73e4b4` | **CBRANCH** | `` | `(ram, 0x73e54a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x73e4ba` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x73e4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x73e4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x73e4bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x73e4bf` | **CBRANCH** | `` | `(ram, 0x73e4c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x73e4c1` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 262 | `0x73e4c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x73e4c4` | **BRANCH** | `` | `(ram, 0x73e4c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x73e4c6` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 265 | `0x73e4c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x73e4c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 267 | `0x73e4c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x73e4cb` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x73e4cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x73e4cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x73e4d2` | **FLOAT_SUB** | `(unique, 0x100002f9, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x73e4d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x73e4d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x73e4d9` | **FLOAT_SUB** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x73e4df` | **FLOAT_MULT** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d1, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x73e4e3` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002f9, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x73e4e5` | **FLOAT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002c9, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x73e4e9` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000027d, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x73e4eb` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (unique, 0x100002c1, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x73e4f1` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x73e4fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002a1, 4), (unique, 0x100002ad, 4)` | Floating-point less-than |
| | | | | | |
| 282 | `0x73e502` | **CBRANCH** | `` | `(ram, 0x73e54a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x73e50c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x73e512` | **CBRANCH** | `` | `(ram, 0x73e54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 285 | `0x73e512` | **COPY** | `(unique, 0x10000448, 4)` | `(unique, 0x10000205, 4)` | Direct copy/assignment of a value |
| 286 | `0x73e512` | **COPY** | `(unique, 0x10000484, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x73e514` | **INT2FLOAT** | `(unique, 0x100003d4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 288 | `0x73e51e` | **FLOAT_MULT** | `(unique, 0x100003c0, 4)` | `(unique, 0x100003d4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x73e524` | **FLOAT_DIV** | `(unique, 0x100003c4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100003c0, 4)` | Floating-point division |
| | | | | | |
| 290 | `0x73e528` | **FLOAT_SUB** | `(unique, 0x100003c8, 4)` | `(unique, 0x100003c4, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 291 | `0x73e52e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100003c8, 4)` | Store value to memory address |
| 292 | `0x73e52e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73e52e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73e52e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73e52e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x73e530` | **INT2FLOAT** | `(unique, 0x100003f0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 297 | `0x73e536` | **FLOAT_MULT** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003f0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x73e53c` | **FLOAT_DIV** | `(unique, 0x100003e0, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100003dc, 4)` | Floating-point division |
| | | | | | |
| 299 | `0x73e540` | **FLOAT_SUB** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003e0, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 300 | `0x73e546` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x100003e4, 4)` | Store value to memory address |
| 301 | `0x73e546` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73e546` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73e546` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73e546` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x73e548` | **BRANCH** | `` | `(ram, 0x73e54c, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x73e54c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x73e54c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x73e54c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x73e54c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x73e54c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x73e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000438, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x73e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000470, 4), (unique, 0x10000474, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x73e54c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x73e54c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x73e54e` | **CBRANCH** | `` | `(ram, 0x73e412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x73e554` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 317 | `0x73e554` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x73e554` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x73e554` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x73e554` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x73e554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x73e55f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 323 | `0x73e55f` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 324 | `0x73e55f` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 325 | `0x73e55f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 326 | `0x73e55f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |