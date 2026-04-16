# P-code Listing: `FUN_0082e318`

> **Function:** `FUN_0082e318` | **Entry:** `0x82e318` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082e8cb` | `0x82e8cb` | — | [method.md](../FUN_0082e8cb_0x82e8cb/method.md) | No |
| `FUN_0082dfb9` | `0x82dfb9` | — | [method.md](../FUN_0082dfb9_0x82dfb9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| bool | bool | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e327` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x82e32a` | **COPY** | `(unique, 0x1000029e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x82e32b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x82e32b` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x82e330` | **CBRANCH** | `` | `(ram, 0x82e346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x82e330` | **COPY** | `(unique, 0x10000398, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x82e332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ef, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x82e332` | **INT_AND** | `(unique, 0x100001ef, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x82e335` | **CBRANCH** | `` | `(ram, 0x82e346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82e338` | **CALL** | `` | `(ram, 0x82e8cb, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x82e338` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x82e338` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x82e338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x82e33e` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x82e341` | **BRANCH** | `` | `(ram, 0x82e518, 1)` | Unconditional jump to target address |
| 15 | `0x82e341` | **COPY** | `(unique, 0x10000366, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x82e346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x82e346` | **INT_AND** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x82e348` | **CBRANCH** | `` | `(ram, 0x82e360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82e34a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x82e34a` | **INT_AND** | `(unique, 0x100001f5, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x82e34e` | **CBRANCH** | `` | `(ram, 0x82e360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x82e352` | **CALL** | `` | `(ram, 0x82e8cb, 8), (const, 0x4, 4)` | Direct function call |
| 23 | `0x82e352` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82e352` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82e352` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x82e358` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x82e35b` | **BRANCH** | `` | `(ram, 0x82e518, 1)` | Unconditional jump to target address |
| 28 | `0x82e35b` | **COPY** | `(unique, 0x1000036a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x82e360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x82e360` | **INT_AND** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x82e362` | **CBRANCH** | `` | `(ram, 0x82e440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x82e368` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fa, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x82e368` | **INT_AND** | `(unique, 0x100001fa, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x82e36c` | **CBRANCH** | `` | `(ram, 0x82e440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x82e374` | **CALL** | `` | `(ram, 0x82e8cb, 8), (const, 0x8, 4)` | Direct function call |
| 36 | `0x82e374` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82e374` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x82e374` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x82e382` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xc00, 4)` | Bitwise AND |
| 40 | `0x82e382` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x82e384` | **CBRANCH** | `` | `(ram, 0x82e416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x82e384` | **COPY** | `(unique, 0x10000390, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82e38a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x82e38f` | **CBRANCH** | `` | `(ram, 0x82e3ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x82e391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x82e396` | **CBRANCH** | `` | `(ram, 0x82e3c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x82e398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x82e39a` | **CBRANCH** | `` | `(ram, 0x82e438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x82e3a3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x82e3b3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x82e3b6` | **CBRANCH** | `` | `(ram, 0x82e3ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x82e3b6` | **COPY** | `(unique, 0x10000316, 8)` | `(ram, 0x8e35a8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82e3b8` | **FLOAT_NEG** | `(unique, 0x1000020f, 8)` | `(ram, 0x8e35a8, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 54 | `0x82e3c5` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x82e3cf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x82e3d2` | **CBRANCH** | `` | `(ram, 0x82e3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x82e3e2` | **FLOAT_NEG** | `(unique, 0x10000228, 8)` | `(ram, 0x8e35a8, 8)` | Floating-point negation (unary minus) |
| 58 | `0x82e3e2` | **COPY** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000228, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x82e3ef` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x82e3f9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x82e3fc` | **CBRANCH** | `` | `(ram, 0x82e406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x82e3fc` | **COPY** | `(unique, 0x1000030e, 8)` | `(ram, 0x8e35a8, 8)` | Direct copy/assignment of a value |
| 63 | `0x82e3fc` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x1000030e, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x82e40c` | **FLOAT_NEG** | `(unique, 0x10000248, 8)` | `(ram, 0x8e3598, 8)` | Floating-point negation (unary minus) |
| 65 | `0x82e40c` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000248, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x82e419` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x82e429` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x82e42c` | **CBRANCH** | `` | `(ram, 0x82e430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x82e42e` | **FLOAT_NEG** | `(unique, 0x10000268, 8)` | `(ram, 0x8e3598, 8)` | Floating-point negation (unary minus) |
| 70 | `0x82e42e` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x10000268, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x82e436` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000007a, 8)` | Store value to memory address |
| 72 | `0x82e436` | **MULTIEQUAL** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000390, 8), (unique, 0x10000326, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x82e436` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x82e436` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x82e438` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Bitwise AND |
| 76 | `0x82e438` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x82e438` | **MULTIEQUAL** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x82e43b` | **BRANCH** | `` | `(ram, 0x82e518, 1)` | Unconditional jump to target address |
| 79 | `0x82e43b` | **COPY** | `(unique, 0x1000036e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x82e440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x82e440` | **INT_AND** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x82e442` | **CBRANCH** | `` | `(ram, 0x82e518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x82e448` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000271, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x82e448` | **INT_AND** | `(unique, 0x10000271, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x82e44c` | **CBRANCH** | `` | `(ram, 0x82e518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x82e454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x82e454` | **INT_AND** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x82e45e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x82e460` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 90 | `0x82e46b` | **CBRANCH** | `` | `(ram, 0x82e502, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x82e471` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x82e473` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x82e47c` | **CALL** | `(unique, 0x1000039d, 10)` | `(ram, 0x82dfb9, 8), (unique, 0xaa00, 8), (unique, 0x6600, 4)` | Direct function call |
| 94 | `0x82e47c` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82e47c` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x82e47c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x82e47c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000398, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82e47c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000039d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x82e484` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 100 | `0x82e48a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffa00, 4)` | Integer addition |
| | | | | | |
| 101 | `0x82e499` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0xfffffbce, 4)` | Signed integer less-than (<) |
| 102 | `0x82e499` | **CBRANCH** | `` | `(ram, 0x82e4a5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x82e49b` | **FLOAT_MULT** | `(unique, 0x1000011e, 8)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x82e4a3` | **BRANCH** | `` | `(ram, 0x82e4f8, 1)` | Unconditional jump to target address |
| 105 | `0x82e4a3` | **COPY** | `(unique, 0x10000382, 1)` | `(unique, 0x1000029e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x82e4a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 107 | `0x82e4c3` | **INT_OR** | `(unique, 0x100003af, 8)` | `(unique, 0x10000276, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 108 | `0x82e4c3` | **INT_AND** | `(unique, 0x10000276, 8)` | `(unique, 0x100003a7, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 109 | `0x82e4c3` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0xaa00, 8)` | Type cast without changing bit representation |
| 110 | `0x82e4c3` | **CAST** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x82e4ce` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0xfffffc03, 4)` | Signed integer less-than (<) |
| 112 | `0x82e4ce` | **CBRANCH** | `` | `(ram, 0x82e4ef, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x82e4d0` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffc03, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 114 | `0x82e4d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x82e4d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x82e4d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x82e4d2` | **INT_AND** | `(unique, 0x1000028e, 8)` | `(unique, 0x100003b7, 8), (const, 0x1, 8)` | Bitwise AND |
| 118 | `0x82e4d2` | **MULTIEQUAL** | `(unique, 0x10000297, 1)` | `(register, 0x206, 1), (unique, 0x10000298, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x82e4d2` | **CAST** | `(unique, 0x100003b7, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x82e4d5` | **CBRANCH** | `` | `(ram, 0x82e4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x82e4d5` | **COPY** | `(unique, 0x1000037e, 1)` | `(unique, 0x10000297, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x82e4d9` | **CBRANCH** | `` | `(ram, 0x82e4dd, 1), (unique, 0x100002a0, 1)` | Conditional branch based on boolean condition |
| 123 | `0x82e4d9` | **BOOL_NEGATE** | `(unique, 0x100002a0, 1)` | `(unique, 0x10000297, 1)` | Boolean NOT (logical negation) |
| 124 | `0x82e4d9` | **COPY** | `(unique, 0x1000037f, 1)` | `(unique, 0x10000297, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x82e4db` | **COPY** | `(unique, 0x10000380, 1)` | `(unique, 0x1000029e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x82e4dd` | **INT_RIGHT** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x82e4dd` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x82e4dd` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffec, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x82e4dd` | **MULTIEQUAL** | `(unique, 0x10000298, 1)` | `(unique, 0x1000037e, 1), (unique, 0x1000037f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x82e4e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x82e4e0` | **INT_AND** | `(unique, 0x100002f7, 8)` | `(unique, 0x100003bf, 8), (const, 0x100000000, 8)` | Bitwise AND |
| 132 | `0x82e4e0` | **CAST** | `(unique, 0x100003bf, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x82e4e3` | **CBRANCH** | `` | `(ram, 0x82e4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x82e4e3` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x82e4e5` | **INT_RIGHT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x100002ba, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x82e4e5` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 3)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 137 | `0x82e4e5` | **SUBPIECE** | `(unique, 0x100002ba, 1)` | `(unique, 0x10000306, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x82e4e5` | **PIECE** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 139 | `0x82e4e5` | **INT_OR** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002bb, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 140 | `0x82e4e5` | **INT_RIGHT** | `(unique, 0x10000306, 8)` | `(unique, 0x100003c7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x82e4e5` | **COPY** | `(unique, 0x10000388, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 142 | `0x82e4e5` | **CAST** | `(unique, 0x100003c7, 8)` | `(stack, 0xffffffffffffffec, 8)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x82e4e9` | **INT_RIGHT** | `(unique, 0x17200, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x82e4e9` | **PIECE** | `(unique, 0x100003cf, 8)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Concatenate two values into a larger one |
| 145 | `0x82e4e9` | **MULTIEQUAL** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x82e4e9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000038c, 4)` | Direct copy/assignment of a value |
| 147 | `0x82e4e9` | **CAST** | `(stack, 0xffffffffffffffec, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x82e4ec` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x82e4ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x82e4ed` | **CBRANCH** | `` | `(ram, 0x82e4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x82e4ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x82e4ef` | **MULTIEQUAL** | `(unique, 0x10000299, 1)` | `(register, 0x206, 1), (unique, 0x10000298, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x82e4f1` | **CBRANCH** | `` | `(ram, 0x82e4fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x82e4f1` | **COPY** | `(unique, 0x10000381, 1)` | `(unique, 0x10000299, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x82e4f6` | **FLOAT_NEG** | `(unique, 0x1000012e, 8)` | `(stack, 0xffffffffffffffec, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 156 | `0x82e4fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 8)` | `(stack, 0xffffffffffffffec, 8), (unique, 0x1000011e, 8), ...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x82e4fb` | **MULTIEQUAL** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000381, 1), (unique, 0x10000382, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x82e4fe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 159 | `0x82e4fe` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82e4fe` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x82e500` | **BRANCH** | `` | `(ram, 0x82e504, 1)` | Unconditional jump to target address |
| 162 | `0x82e500` | **COPY** | `(unique, 0x1000035e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 163 | `0x82e500` | **COPY** | `(unique, 0x10000383, 1)` | `(unique, 0x1000029a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x82e504` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x82e504` | **MULTIEQUAL** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x82e504` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000035e, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x82e504` | **MULTIEQUAL** | `(unique, 0x1000029c, 1)` | `(unique, 0x10000383, 1), (unique, 0x1000029e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x82e507` | **CBRANCH** | `` | `(ram, 0x82e511, 1), (unique, 0x1000029c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x82e50b` | **CALL** | `` | `(ram, 0x82e8cb, 8), (const, 0x10, 4)` | Direct function call |
| 170 | `0x82e50b` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82e50b` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82e50b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x82e511` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 174 | `0x82e511` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x82e511` | **MULTIEQUAL** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x82e511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x82e515` | **COPY** | `(unique, 0x1000037a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x82e518` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x82e518` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x82e518` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8), (ram, 0x8e3598, 8...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x82e518` | **MULTIEQUAL** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x82e518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x82e518` | **INT_AND** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x82e51c` | **CBRANCH** | `` | `(ram, 0x82e52f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x82e51e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x82e51e` | **INT_AND** | `(unique, 0x100002d6, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x82e522` | **CBRANCH** | `` | `(ram, 0x82e52f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x82e526` | **CALL** | `` | `(ram, 0x82e8cb, 8), (const, 0x20, 4)` | Direct function call |
| 189 | `0x82e526` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x82e526` | **INDIRECT** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x82e526` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x82e52c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x82e52f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x82e52f` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8), (ram, 0x8e3598, 8)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82e52f` | **MULTIEQUAL** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8), (ram, 0x8e35a8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x82e531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x82e534` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x82e539` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 199 | `0x82e539` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 200 | `0x82e539` | **COPY** | `(ram, 0x8e35a8, 8)` | `(ram, 0x8e35a8, 8)` | Direct copy/assignment of a value |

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