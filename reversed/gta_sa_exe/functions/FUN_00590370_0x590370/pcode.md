# P-code Listing: `FUN_00590370`

> **Function:** `FUN_00590370` | **Entry:** `0x590370` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |
| `thunk_FUN_00745270` | `0x619410` | — | [method.md](../thunk_FUN_00745270_0x619410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590377` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x590381` | **CALL** | `(unique, 0x1000012d, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 2 | `0x590381` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x590381` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x590381` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x590381` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x590381` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x590381` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x590381` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x590386` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x59038a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x590398` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 12 | `0x590398` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x590398` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x590398` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x590398` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x590398` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x590398` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x59039d` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x59039d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x59039d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5903a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5903ac` | **PIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x5903b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 24 | `0x5903b0` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5903b0` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5903b0` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5903b0` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5903b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5903b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5903b5` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 31 | `0x5903bb` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x5903bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5903bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5903be` | **PIECE** | `(stack, 0xfffffffffffffff0, 3)` | `(unique, 0x17000, 1), (stack, 0xfffffffffffffff0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x5903c2` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c8, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x5903ce` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x5903d4` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 38 | `0x5903e0` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000e0, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5903e6` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x5903ec` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000d4, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x5903fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 42 | `0x5903fa` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5903fa` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5903fa` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5903fa` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5903fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5903fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5903fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000c0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x59040b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x59040b` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59040b` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x59040b` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x59040b` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59040b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x59040b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x59040b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x590417` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x590419` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xff, 1), (stack, 0xfffffffffffffff0, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x59041e` | **CBRANCH** | `` | `(ram, 0x5904c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x590432` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xbab330, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x590435` | **CBRANCH** | `` | `(ram, 0x5904c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x590441` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xbab330, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x59044c` | **CBRANCH** | `` | `(ram, 0x5904c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x59045a` | **CALL** | `(unique, 0x10000139, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 65 | `0x59045a` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x59045a` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x59045a` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x59045a` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x59045a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x59045a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x59045a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x59045a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x59045f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x590480` | **CALL** | `` | `(ram, 0x728640, 8), (stack, 0xfffffffffffffffc, 4), (uniq...` | Direct function call |
| 75 | `0x590480` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x590480` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x590480` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x590480` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x590480` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x590480` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x590480` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x59048b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xbab338, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 83 | `0x590499` | **CBRANCH** | `` | `(ram, 0x5904c4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x59049b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619410, 8)` | Direct function call |
| 85 | `0x59049b` | **INDIRECT** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x59049b` | **INDIRECT** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x59049b` | **INDIRECT** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x59049b` | **INDIRECT** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x59049b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x59049b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x59049b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5904a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 93 | `0x5904a6` | **INT2FLOAT** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 94 | `0x5904aa` | **CBRANCH** | `` | `(ram, 0x5904b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5904ac` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x1000011d, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x5904b2` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5904b2` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x5904b8` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (ram, 0xbab32c, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1), (ram, 0xbab31d, 1), (ram, 0xbab31d, 1...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4), (ram, 0xbab32c, 4), (ram, 0xbab32c, 4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4), (ram, 0xbab330, 4), (ram, 0xbab330, 4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4), (ram, 0xbab338, 4), (ram, 0xbab338, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5904c4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5904c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x5904c9` | **COPY** | `(ram, 0xbab31d, 1)` | `(ram, 0xbab31d, 1)` | Direct copy/assignment of a value |
| 107 | `0x5904c9` | **COPY** | `(ram, 0xbab32c, 4)` | `(ram, 0xbab32c, 4)` | Direct copy/assignment of a value |
| 108 | `0x5904c9` | **COPY** | `(ram, 0xbab330, 4)` | `(ram, 0xbab330, 4)` | Direct copy/assignment of a value |
| 109 | `0x5904c9` | **COPY** | `(ram, 0xbab338, 4)` | `(ram, 0xbab338, 4)` | Direct copy/assignment of a value |
| 110 | `0x5904c9` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 111 | `0x5904c9` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |