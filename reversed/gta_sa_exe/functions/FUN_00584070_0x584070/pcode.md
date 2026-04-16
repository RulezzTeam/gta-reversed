# P-code Listing: `FUN_00584070`

> **Function:** `FUN_00584070` | **Entry:** `0x584070` | **Total ops:** 373

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00583350` | `0x583350` | — | [method.md](../FUN_00583350_0x583350/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_007285b0` | `0x7285b0` | — | [method.md](../FUN_007285b0_0x7285b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584078` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x58407a` | **CBRANCH** | `` | `(ram, 0x5840b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58407c` | **INT2FLOAT** | `(unique, 0x1000024b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 3 | `0x584082` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x584087` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x58408b` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000024b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x584092` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x58409a` | **INT2FLOAT** | `(unique, 0x1000025f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x5840a0` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000025f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x5840a6` | **FLOAT_MULT** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x5840ae` | **CALL** | `` | `(ram, 0x583350, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 11 | `0x5840ae` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5840ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5840ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5840ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5840ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000243, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5840ae` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000257, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5840ae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5840ae` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5840ae` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5840ae` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5840ae` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5840ae` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5840b6` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5840b6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5840b6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5840b6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5840b6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5840c3` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x5840c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5840c3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x5840c3` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5840c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5840c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5840c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5840c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5840c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5840c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5840c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5840c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5840c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5840c3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5840c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5840c3` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 51 | `0x5840c3` | **COPY** | `(unique, 0x10000430, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 52 | `0x5840c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5840c6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000438, 4), (const, 0xff, 4)` | Bitwise AND |
| 54 | `0x5840c6` | **CAST** | `(unique, 0x10000438, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5840ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5840d1` | **CBRANCH** | `` | `(ram, 0x584337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5840d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5840d8` | **CBRANCH** | `` | `(ram, 0x5841f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5840de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x5840df` | **CBRANCH** | `` | `(ram, 0x584479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5840e9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x5840ec` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 63 | `0x5840f2` | **INT2FLOAT** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 64 | `0x5840f6` | **CBRANCH** | `` | `(ram, 0x5840fe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5840f8` | **FLOAT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x100002a1, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x5840fe` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x100002a1, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5840fe` | **INT2FLOAT** | `(unique, 0x1000029d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 68 | `0x58410b` | **FLOAT_MULT** | `(unique, 0x10000295, 4)` | `(unique, 0x1000029d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x584119` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(unique, 0x10000295, 4), (unique, 0x1000026d, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x58411f` | **FLOAT_SUB** | `(unique, 0x10000285, 4)` | `(stack, 0x4, 4), (unique, 0x10000271, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x584125` | **INT2FLOAT** | `(unique, 0x10000281, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 72 | `0x58412b` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000281, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x584131` | **FLOAT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000026d, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x58413b` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(stack, 0x8, 4), (unique, 0x10000275, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x584143` | **FLOAT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000271, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x584151` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000275, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x584159` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 78 | `0x584159` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x584159` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x584159` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x584159` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x584159` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x584159` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x584159` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x584159` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x584159` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x584159` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x584159` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x584159` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000275, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x584159` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000285, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x584159` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000009a, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x584159` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000289, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x584159` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000008e, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x58415f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x584164` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 96 | `0x584164` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x584164` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x584164` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x584164` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x584164` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x584164` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x584164` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x584164` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x584164` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x584164` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x584164` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x584164` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x584164` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x584164` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x584164` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x584164` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x58416c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000042c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 113 | `0x584172` | **INT2FLOAT** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000042c, 4)` | P-code operation |
| | | | | | |
| 114 | `0x584176` | **CBRANCH** | `` | `(ram, 0x58417e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x584178` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002e2, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x58417e` | **MULTIEQUAL** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x58417e` | **INT2FLOAT** | `(unique, 0x100002de, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 118 | `0x584190` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002de, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x584199` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x5841a4` | **FLOAT_SUB** | `(unique, 0x100002c6, 4)` | `(stack, 0x4, 4), (unique, 0x100002b2, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x5841aa` | **INT2FLOAT** | `(unique, 0x100002c2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 122 | `0x5841b0` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002c2, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x5841b6` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x5841c0` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (unique, 0x100002b6, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x5841c8` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002b2, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x5841d6` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100002b6, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x5841de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 128 | `0x5841de` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5841de` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5841de` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5841de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5841de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5841de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5841de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5841de` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5841de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5841de` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5841de` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5841de` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100002b6, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5841de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5841de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5841de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5841de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5841de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002c6, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5841de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000d2, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5841de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002ca, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5841de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000c6, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x5841e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x5841e9` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 150 | `0x5841e9` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5841e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5841e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5841e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5841e9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5841e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5841e9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5841e9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5841e9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5841e9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5841e9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5841e9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5841e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5841e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5841e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5841e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5841e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5841e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5841e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5841e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5841f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x5841f7` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 172 | `0x5841f7` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 173 | `0x5841f7` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 174 | `0x5841f7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5841fc` | **INT2FLOAT** | `(unique, 0x10000336, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 176 | `0x584202` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 177 | `0x584205` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 178 | `0x584207` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x10000336, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x584211` | **INT2FLOAT** | `(unique, 0x10000332, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 180 | `0x584215` | **CBRANCH** | `` | `(ram, 0x58421d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x584217` | **FLOAT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000332, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x58421d` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(unique, 0x10000326, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| 183 | `0x58421d` | **MULTIEQUAL** | `(unique, 0x10000326, 4)` | `(unique, 0x10000332, 4), (unique, 0x1000032a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x58421f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 185 | `0x584222` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x584228` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(stack, 0x8, 4), (unique, 0x100002ee, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x584230` | **INT2FLOAT** | `(unique, 0x1000031a, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 188 | `0x584234` | **CBRANCH** | `` | `(ram, 0x58423c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x584236` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000031a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x58423c` | **MULTIEQUAL** | `(unique, 0x100002fe, 4)` | `(unique, 0x1000031a, 4), (unique, 0x10000312, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x58423c` | **INT2FLOAT** | `(unique, 0x1000030e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 192 | `0x584249` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0x1000030e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x584257` | **FLOAT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x10000306, 4), (unique, 0x100002fe, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x58425d` | **FLOAT_MULT** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002fe, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x58425f` | **FLOAT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x584269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 197 | `0x584269` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x584269` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x584269` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x584269` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x584269` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x584269` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x584269` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x584269` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x584269` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x584269` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x584269` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x584269` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000302, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x584269` | **COPY** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x584276` | **FLOAT_SUB** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x58428d` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x20, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x584299` | **CALL** | `` | `(ram, 0x7285b0, 8), (stack, 0x4, 4), (unique, 0x100002f6,...` | Direct function call |
| 213 | `0x584299` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x584299` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x584299` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x584299` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x584299` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x584299` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x584299` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x584299` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x584299` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x584299` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x584299` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x584299` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x5842a1` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000042c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x5842a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 227 | `0x5842a8` | **INT2FLOAT** | `(unique, 0x10000379, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 228 | `0x5842ac` | **CBRANCH** | `` | `(ram, 0x5842b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x5842ae` | **FLOAT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x10000379, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x5842b4` | **MULTIEQUAL** | `(unique, 0x10000345, 4)` | `(unique, 0x10000379, 4), (unique, 0x10000341, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5842b4` | **INT2FLOAT** | `(unique, 0x10000375, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 232 | `0x5842c6` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000375, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x5842cf` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x1000036d, 4), (unique, 0x10000345, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x5842da` | **FLOAT_SUB** | `(unique, 0x1000035d, 4)` | `(stack, 0x8, 4), (unique, 0x10000349, 4)` | Floating-point subtraction |
| | | | | | |
| 235 | `0x5842e0` | **INT2FLOAT** | `(unique, 0x10000359, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 236 | `0x5842e6` | **FLOAT_MULT** | `(unique, 0x10000351, 4)` | `(unique, 0x10000359, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x5842ec` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000345, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x5842f2` | **FLOAT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x10000349, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 239 | `0x5842fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 240 | `0x5842fc` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5842fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5842fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5842fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5842fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5842fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5842fc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5842fc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5842fc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5842fc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5842fc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5842fc` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000034d, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x58430a` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(stack, 0x4, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x58431c` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0x20, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 254 | `0x584328` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x10000424, 4), (unique, 0x1...` | Direct function call |
| 255 | `0x584328` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x584328` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x584328` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x584328` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x584328` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x584328` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x584328` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x584328` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x584328` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x584328` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x584328` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x584328` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x584336` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 268 | `0x584336` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 269 | `0x584336` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 270 | `0x584336` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 271 | `0x584336` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x58433b` | **INT2FLOAT** | `(unique, 0x100003cd, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 273 | `0x584341` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 274 | `0x584344` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 275 | `0x584346` | **FLOAT_MULT** | `(unique, 0x10000381, 4)` | `(unique, 0x100003cd, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x584350` | **INT2FLOAT** | `(unique, 0x100003b1, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 277 | `0x584354` | **CBRANCH** | `` | `(ram, 0x58435c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x584356` | **FLOAT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x100003b1, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x58435c` | **MULTIEQUAL** | `(unique, 0x10000395, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100003a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x58435e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 281 | `0x584361` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 282 | `0x584363` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000381, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x584369` | **FLOAT_SUB** | `(unique, 0x1000038d, 4)` | `(stack, 0x8, 4), (unique, 0x10000389, 4)` | Floating-point subtraction |
| | | | | | |
| 284 | `0x584371` | **INT2FLOAT** | `(unique, 0x100003c9, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 285 | `0x584375` | **CBRANCH** | `` | `(ram, 0x58437d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x584377` | **FLOAT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003c9, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 287 | `0x58437d` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x584381` | **FLOAT_MULT** | `(unique, 0x10000385, 4)` | `(unique, 0x100003bd, 4), (unique, 0x10000381, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x584386` | **FLOAT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x10000385, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x584396` | **INT2FLOAT** | `(unique, 0x100003a5, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 291 | `0x58439c` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x100003a5, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x5843a2` | **FLOAT_MULT** | `(unique, 0x10000399, 4)` | `(unique, 0x1000039d, 4), (unique, 0x10000395, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x5843ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 294 | `0x5843ac` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5843ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5843ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5843ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5843ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5843ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5843ac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5843ac` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5843ac` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5843ac` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5843ac` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5843ac` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000399, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5843ac` | **COPY** | `(unique, 0x10000428, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5843b9` | **FLOAT_SUB** | `(unique, 0x100001aa, 4)` | `(stack, 0x4, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 308 | `0x5843d8` | **FLOAT_ADD** | `(unique, 0x100001d6, 4)` | `(stack, 0x20, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x5843df` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x100001d6, 4), (unique, 0x1...` | Direct function call |
| 310 | `0x5843df` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5843df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5843df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5843df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5843df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5843df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5843df` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5843df` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5843df` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5843df` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5843df` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5843df` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x5843e7` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000042c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 323 | `0x5843e8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 324 | `0x5843ee` | **INT2FLOAT** | `(unique, 0x10000410, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 325 | `0x5843f2` | **CBRANCH** | `` | `(ram, 0x5843fa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x5843f4` | **FLOAT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000410, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 327 | `0x5843fa` | **MULTIEQUAL** | `(unique, 0x100003dc, 4)` | `(unique, 0x10000410, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5843fa` | **INT2FLOAT** | `(unique, 0x1000040c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 329 | `0x58440c` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0x1000040c, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x584415` | **FLOAT_MULT** | `(unique, 0x100003e0, 4)` | `(unique, 0x10000404, 4), (unique, 0x100003dc, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x584420` | **FLOAT_SUB** | `(unique, 0x100003f4, 4)` | `(stack, 0x8, 4), (unique, 0x100003e0, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x584426` | **FLOAT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003e0, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x58442e` | **INT2FLOAT** | `(unique, 0x100003f0, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 334 | `0x584434` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003f0, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x58443a` | **FLOAT_MULT** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003dc, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x584442` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 337 | `0x584442` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x584442` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x584442` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x584442` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x584442` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x584442` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x584442` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x584442` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x584442` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x584442` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x584442` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x584442` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100003e4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x584450` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(stack, 0x4, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 350 | `0x58446a` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0x20, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 351 | `0x584471` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x1000022a, 4), (unique, 0x1...` | Direct function call |
| 352 | `0x584471` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x584471` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x584471` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x584471` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x584471` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x584471` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x584471` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x584471` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x584471` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x584471` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x584471` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x584471` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x584479` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x584479` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x584479` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x584479` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x58447f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 369 | `0x58447f` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 370 | `0x58447f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 371 | `0x58447f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 372 | `0x58447f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |