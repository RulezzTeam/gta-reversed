# P-code Listing: `FUN_00621300`

> **Function:** `FUN_00621300` | **Entry:** `0x621300` | **Total ops:** 161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62130b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x621313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x621315` | **CBRANCH** | `` | `(ram, 0x621322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x621319` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x62131f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x621326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x62132d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x62132f` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62132f` | **COPY** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x621337` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 10 | `0x62133c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x62133c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x62133e` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x621344` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 14 | `0x621344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x621344` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x62134a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x62134c` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62134c` | **COPY** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x621363` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x621368` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x621368` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x62136a` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x621370` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x621370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x621370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x621373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x621375` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 28 | `0x621378` | **CBRANCH** | `` | `(ram, 0x62137d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x62137a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 30 | `0x62137d` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 31 | `0x62137d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x62137d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x62137d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x621383` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x621383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x621383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x621386` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x621388` | **CBRANCH** | `` | `(ram, 0x62138f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x62138a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 40 | `0x62138d` | **BRANCH** | `` | `(ram, 0x621392, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x62138f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x621392` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x621398` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 44 | `0x6213a9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 45 | `0x6213ae` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x6213ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6213ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6213b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6213b3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 50 | `0x6213b6` | **CBRANCH** | `` | `(ram, 0x6213bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6213b8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x6213bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x6213c1` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 54 | `0x6213ca` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6213da` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x6213e7` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000be, 4), (unique, 0x10000096, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x6213f5` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 58 | `0x6213fd` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000b2, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x621402` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0x100000aa, 4)` | Direct function call |
| | | | | | |
| 60 | `0x62140c` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 61 | `0x62143c` | **CALL** | `(unique, 0x100001b2, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 62 | `0x62143c` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x62143c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x621441` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 65 | `0x621441` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 66 | `0x621441` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 67 | `0x621441` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 68 | `0x621441` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 69 | `0x621441` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 70 | `0x621441` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x621441` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 72 | `0x621441` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x621441` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 74 | `0x621441` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 75 | `0x621441` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x621441` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 77 | `0x621441` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 78 | `0x621447` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 79 | `0x62144c` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x621452` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x0, 4), (const, 0x71c, 4)` | Integer addition |
| 81 | `0x621452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x621452` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x621458` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x621458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x621458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x62145b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x62145d` | **CBRANCH** | `` | `(ram, 0x621464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x62145f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 89 | `0x621462` | **BRANCH** | `` | `(ram, 0x621467, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x621464` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 91 | `0x621467` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x62146d` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 93 | `0x621472` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x621474` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 95 | `0x621477` | **CBRANCH** | `` | `(ram, 0x62147c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x621479` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 97 | `0x62147c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x621482` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| 99 | `0x621482` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x62148b` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x621493` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 102 | `0x621497` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000116, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x62149d` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6214a1` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000011e, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x6214a3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000012a, 4)` | Test whether floating-point value is NaN |
| 106 | `0x6214a3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 107 | `0x6214a3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 108 | `0x6214a3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000180, 2), (const, 0x8, 4)` | Left bit shift |
| 109 | `0x6214a3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x6214a3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 111 | `0x6214a3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 112 | `0x6214a3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x6214a3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 114 | `0x6214a3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 115 | `0x6214a3` | **INT_ZEXT** | `(unique, 0x10000180, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x6214a9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 117 | `0x6214ab` | **INT_EQUAL** | `(unique, 0x10000179, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x6214ae` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (unique, 0x1000018c, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6214ae` | **BOOL_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018d, 1), (unique, 0x10000179, 1)` | Boolean AND |
| 120 | `0x6214ae` | **BOOL_NEGATE** | `(unique, 0x1000018d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 121 | `0x6214b0` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x6214b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6214b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6214b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x6214b5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 126 | `0x6214b8` | **CBRANCH** | `` | `(ram, 0x6214bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6214ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 128 | `0x6214bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x6214bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x6214bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 131 | `0x6214c2` | **CBRANCH** | `` | `(ram, 0x6214c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x6214c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 133 | `0x6214c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6214cd` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 135 | `0x6214d6` | **CALL** | `(unique, 0x100001c8, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 136 | `0x6214d6` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6214d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6214db` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 139 | `0x6214db` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 140 | `0x6214db` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 141 | `0x6214db` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 142 | `0x6214db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 143 | `0x6214db` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 144 | `0x6214db` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x6214db` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 146 | `0x6214db` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6214db` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 148 | `0x6214db` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 149 | `0x6214db` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x6214db` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 151 | `0x6214db` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 152 | `0x6214e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 153 | `0x6214e6` | **CBRANCH** | `` | `(ram, 0x6214f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6214eb` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000019a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 155 | `0x6214eb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 156 | `0x6214eb` | **INT_RIGHT** | `(unique, 0x1000019a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 157 | `0x6214f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 158 | `0x6214f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000192, 4), (register, 0x0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x6214f7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x6214fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |