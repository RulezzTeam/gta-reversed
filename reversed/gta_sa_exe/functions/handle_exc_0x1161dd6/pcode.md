# P-code Listing: `__handle_exc`

> **Function:** `__handle_exc` | **Entry:** `0x1161dd6` | **Total ops:** 215

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01162373` | `0x1162373` | — | [method.md](../FUN_01162373_0x1162373/method.md) | No |
| `__decomp` | `0x116227c` | — | [method.md](../decomp_0x116227c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| double * | double | — |
| bool | bool | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161de5` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x1161de8` | **COPY** | `(unique, 0x1000029e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1161de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x1161de9` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x1161dee` | **CBRANCH** | `` | `(ram, 0x1161e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1161dee` | **COPY** | `(unique, 0x10000398, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1161df0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1161df0` | **INT_AND** | `(unique, 0x10000167, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x1161df3` | **CBRANCH** | `` | `(ram, 0x1161e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1161df6` | **CALL** | `` | `(ram, 0x1162373, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x1161df6` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1161df6` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1161df6` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1161df6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1161dfc` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x1161dff` | **BRANCH** | `` | `(ram, 0x1161fd8, 1)` | Unconditional jump to target address |
| 16 | `0x1161dff` | **COPY** | `(unique, 0x10000366, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1161e04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x1161e04` | **INT_AND** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x1161e06` | **CBRANCH** | `` | `(ram, 0x1161e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1161e08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x1161e08` | **INT_AND** | `(unique, 0x1000016d, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x1161e0c` | **CBRANCH** | `` | `(ram, 0x1161e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1161e10` | **CALL** | `` | `(ram, 0x1162373, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x1161e10` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1161e10` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1161e10` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1161e10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1161e16` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x1161e19` | **BRANCH** | `` | `(ram, 0x1161fd8, 1)` | Unconditional jump to target address |
| 30 | `0x1161e19` | **COPY** | `(unique, 0x1000036a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1161e1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x1161e1e` | **INT_AND** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x1161e20` | **CBRANCH** | `` | `(ram, 0x1161efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1161e26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x1161e26` | **INT_AND** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x1161e2a` | **CBRANCH** | `` | `(ram, 0x1161efe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1161e32` | **CALL** | `` | `(ram, 0x1162373, 8), (const, 0x8, 4)` | Direct function call |
| 38 | `0x1161e32` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1161e32` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1161e32` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1161e32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1161e40` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xc00, 4)` | Bitwise AND |
| 43 | `0x1161e40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x1161e42` | **CBRANCH** | `` | `(ram, 0x1161ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1161e42` | **COPY** | `(unique, 0x10000390, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1161e48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x1161e4d` | **CBRANCH** | `` | `(ram, 0x1161eaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1161e4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x1161e54` | **CBRANCH** | `` | `(ram, 0x1161e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1161e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1161e58` | **CBRANCH** | `` | `(ram, 0x1161ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1161e61` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x1161e71` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x1161e74` | **CBRANCH** | `` | `(ram, 0x1161e78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x1161e74` | **COPY** | `(unique, 0x10000316, 8)` | `(ram, 0x14cb208, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1161e76` | **FLOAT_NEG** | `(unique, 0x10000197, 8)` | `(ram, 0x14cb208, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 57 | `0x1161e83` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x1161e8d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x1161e90` | **CBRANCH** | `` | `(ram, 0x1161e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1161ea0` | **FLOAT_NEG** | `(unique, 0x100001c0, 8)` | `(ram, 0x14cb208, 8)` | Floating-point negation (unary minus) |
| 61 | `0x1161ea0` | **COPY** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001c0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1161ead` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x1161eb7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x1161eba` | **CBRANCH** | `` | `(ram, 0x1161ec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x1161eba` | **COPY** | `(unique, 0x1000030e, 8)` | `(ram, 0x14cb208, 8)` | Direct copy/assignment of a value |
| 66 | `0x1161eba` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x1000030e, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1161eca` | **FLOAT_NEG** | `(unique, 0x100001f0, 8)` | `(ram, 0x14cb1f8, 8)` | Floating-point negation (unary minus) |
| 68 | `0x1161eca` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001f0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x1161ed7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x1161ee7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 71 | `0x1161eea` | **CBRANCH** | `` | `(ram, 0x1161eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1161eec` | **FLOAT_NEG** | `(unique, 0x10000220, 8)` | `(ram, 0x14cb1f8, 8)` | Floating-point negation (unary minus) |
| 73 | `0x1161eec` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x10000220, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x1161ef4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000006a, 8)` | Store value to memory address |
| 75 | `0x1161ef4` | **MULTIEQUAL** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000390, 8), (unique, 0x10000326, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1161ef4` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1161ef4` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1161ef4` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1161ef6` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Bitwise AND |
| 80 | `0x1161ef6` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1161ef6` | **MULTIEQUAL** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (ram, 0x14cb208, 8)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1161ef6` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x1161ef9` | **BRANCH** | `` | `(ram, 0x1161fd8, 1)` | Unconditional jump to target address |
| 84 | `0x1161ef9` | **COPY** | `(unique, 0x1000036e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1161efe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x1161efe` | **INT_AND** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x1161f00` | **CBRANCH** | `` | `(ram, 0x1161fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1161f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000229, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x1161f06` | **INT_AND** | `(unique, 0x10000229, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x1161f0a` | **CBRANCH** | `` | `(ram, 0x1161fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x1161f12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x1161f12` | **INT_AND** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x1161f22` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x1161f24` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point inequality comparison |
| | | | | | |
| 95 | `0x1161f2b` | **CBRANCH** | `` | `(ram, 0x1161fc2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x1161f31` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x1161f33` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x1161f3c` | **CALL** | `(unique, 0x1000039d, 10)` | `(ram, 0x116227c, 8), (unique, 0xaa00, 8), (unique, 0x6600...` | Direct function call |
| 99 | `0x1161f3c` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1161f3c` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1161f3c` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1161f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1161f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1161f3c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1161f44` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 106 | `0x1161f4a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffa00, 4)` | Integer addition |
| | | | | | |
| 107 | `0x1161f59` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0xfffffbce, 4)` | Signed integer less-than (<) |
| 108 | `0x1161f59` | **CBRANCH** | `` | `(ram, 0x1161f65, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x1161f5b` | **FLOAT_MULT** | `(unique, 0x10000246, 8)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x1161f63` | **BRANCH** | `` | `(ram, 0x1161fb8, 1)` | Unconditional jump to target address |
| 111 | `0x1161f63` | **COPY** | `(unique, 0x10000382, 1)` | `(unique, 0x1000029e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1161f65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (ram, 0x153ce08, 8)` | Floating-point less-than |
| | | | | | |
| 113 | `0x1161f83` | **INT_OR** | `(unique, 0x100003af, 8)` | `(unique, 0x10000276, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 114 | `0x1161f83` | **INT_AND** | `(unique, 0x10000276, 8)` | `(unique, 0x100003a7, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 115 | `0x1161f83` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0xaa00, 8)` | Type cast without changing bit representation |
| 116 | `0x1161f83` | **CAST** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1161f8e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0xfffffc03, 4)` | Signed integer less-than (<) |
| 118 | `0x1161f8e` | **CBRANCH** | `` | `(ram, 0x1161faf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x1161f90` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffc03, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 120 | `0x1161f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x1161f92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1161f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1161f92` | **INT_AND** | `(unique, 0x1000028e, 8)` | `(unique, 0x100003b7, 8), (const, 0x1, 8)` | Bitwise AND |
| 124 | `0x1161f92` | **MULTIEQUAL** | `(unique, 0x10000297, 1)` | `(register, 0x206, 1), (unique, 0x10000298, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1161f92` | **CAST** | `(unique, 0x100003b7, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x1161f95` | **CBRANCH** | `` | `(ram, 0x1161f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x1161f95` | **COPY** | `(unique, 0x1000037e, 1)` | `(unique, 0x10000297, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x1161f99` | **CBRANCH** | `` | `(ram, 0x1161f9d, 1), (unique, 0x100002a0, 1)` | Conditional branch based on boolean condition |
| 129 | `0x1161f99` | **BOOL_NEGATE** | `(unique, 0x100002a0, 1)` | `(unique, 0x10000297, 1)` | Boolean NOT (logical negation) |
| 130 | `0x1161f99` | **COPY** | `(unique, 0x1000037f, 1)` | `(unique, 0x10000297, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x1161f9b` | **COPY** | `(unique, 0x10000380, 1)` | `(unique, 0x1000029e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x1161f9d` | **INT_RIGHT** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x1161f9d` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x1161f9d` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffec, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 135 | `0x1161f9d` | **MULTIEQUAL** | `(unique, 0x10000298, 1)` | `(unique, 0x1000037e, 1), (unique, 0x1000037f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1161fa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x1161fa0` | **INT_AND** | `(unique, 0x100002f7, 8)` | `(unique, 0x100003bf, 8), (const, 0x100000000, 8)` | Bitwise AND |
| 138 | `0x1161fa0` | **CAST** | `(unique, 0x100003bf, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1161fa3` | **CBRANCH** | `` | `(ram, 0x1161fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x1161fa3` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1161fa5` | **INT_RIGHT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x100002ba, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x1161fa5` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 3)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 143 | `0x1161fa5` | **SUBPIECE** | `(unique, 0x100002ba, 1)` | `(unique, 0x10000306, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x1161fa5` | **PIECE** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 145 | `0x1161fa5` | **INT_OR** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002bb, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 146 | `0x1161fa5` | **INT_RIGHT** | `(unique, 0x10000306, 8)` | `(unique, 0x100003c7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x1161fa5` | **COPY** | `(unique, 0x10000388, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 148 | `0x1161fa5` | **CAST** | `(unique, 0x100003c7, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x1161fa9` | **INT_RIGHT** | `(unique, 0x17200, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x1161fa9` | **PIECE** | `(unique, 0x100003cf, 8)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Concatenate two values into a larger one |
| 151 | `0x1161fa9` | **MULTIEQUAL** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1161fa9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000038c, 4)` | Direct copy/assignment of a value |
| 153 | `0x1161fa9` | **CAST** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1161fac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 155 | `0x1161fac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x1161fad` | **CBRANCH** | `` | `(ram, 0x1161f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x1161faf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1161faf` | **MULTIEQUAL** | `(unique, 0x10000299, 1)` | `(register, 0x206, 1), (unique, 0x10000298, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x1161fb1` | **CBRANCH** | `` | `(ram, 0x1161fbb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x1161fb1` | **COPY** | `(unique, 0x10000381, 1)` | `(unique, 0x10000299, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x1161fb6` | **FLOAT_NEG** | `(unique, 0x10000256, 8)` | `(stack, 0xffffffffffffffec, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 162 | `0x1161fbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0x10000246, 8), ...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1161fbb` | **MULTIEQUAL** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000381, 1), (unique, 0x10000382, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1161fbe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 165 | `0x1161fbe` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1161fbe` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1161fbe` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x1161fc0` | **BRANCH** | `` | `(ram, 0x1161fc4, 1)` | Unconditional jump to target address |
| 169 | `0x1161fc0` | **COPY** | `(unique, 0x1000035e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 170 | `0x1161fc0` | **COPY** | `(unique, 0x10000383, 1)` | `(unique, 0x1000029a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x1161fc4` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1161fc4` | **MULTIEQUAL** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (ram, 0x14cb208, 8)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1161fc4` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1161fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000035e, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1161fc4` | **MULTIEQUAL** | `(unique, 0x1000029c, 1)` | `(unique, 0x10000383, 1), (unique, 0x1000029e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x1161fc7` | **CBRANCH** | `` | `(ram, 0x1161fd1, 1), (unique, 0x1000029c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x1161fcb` | **CALL** | `` | `(ram, 0x1162373, 8), (const, 0x10, 4)` | Direct function call |
| 178 | `0x1161fcb` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1161fcb` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1161fcb` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1161fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x1161fd1` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 183 | `0x1161fd1` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1161fd1` | **MULTIEQUAL** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (ram, 0x14cb208, 8)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1161fd1` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1161fd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x1161fd5` | **COPY** | `(unique, 0x1000037a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x1161fd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x1161fd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1161fd8` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8), (ram, 0x14cb1f8...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1161fd8` | **MULTIEQUAL** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (ram, 0x14cb208, 8), (ram, 0x14cb208...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1161fd8` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1161fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1161fd8` | **INT_AND** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0x1161fdc` | **CBRANCH** | `` | `(ram, 0x1161fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x1161fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x1161fde` | **INT_AND** | `(unique, 0x100002d6, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x1161fe2` | **CBRANCH** | `` | `(ram, 0x1161fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1161fe6` | **CALL** | `` | `(ram, 0x1162373, 8), (const, 0x20, 4)` | Direct function call |
| 200 | `0x1161fe6` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1161fe6` | **INDIRECT** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1161fe6` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1161fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x1161fec` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x1161fef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1161fef` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8), (ram, 0x14cb1f8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1161fef` | **MULTIEQUAL** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8), (ram, 0x14cb208, 8), (ram, 0x14cb208...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1161fef` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x1161ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x1161ff4` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x1161ff9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 212 | `0x1161ff9` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 213 | `0x1161ff9` | **COPY** | `(ram, 0x14cb208, 8)` | `(ram, 0x14cb208, 8)` | Direct copy/assignment of a value |
| 214 | `0x1161ff9` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |