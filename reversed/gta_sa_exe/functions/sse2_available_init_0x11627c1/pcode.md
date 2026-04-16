# P-code Listing: `___sse2_available_init`

> **Function:** `___sse2_available_init` | **Entry:** `0x11627c1` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2d, 4)` | — | — | No |
| `?` | `(const, 0x2e, 4)` | — | — | No |
| `FUN_0116278c` | `0x116278c` | — | [method.md](../FUN_0116278c_0x116278c/method.md) | No |
| `_strncmp` | `0x115ce10` | — | [method.md](../strncmp_0x115ce10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11627cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11627d3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11627d6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11627d9` | **INT_AND** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x11627dd` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x11627dd` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 7 | `0x11627dd` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x11627dd` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 10 | `0x11627dd` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 11 | `0x11627dd` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x11627dd` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 14 | `0x11627dd` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 15 | `0x11627dd` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 16 | `0x11627dd` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x11627dd` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 19 | `0x11627dd` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 20 | `0x11627dd` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 21 | `0x11627dd` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x11627dd` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 24 | `0x11627dd` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 25 | `0x11627dd` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x11627dd` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 28 | `0x11627dd` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 29 | `0x11627dd` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x11627dd` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 32 | `0x11627dd` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 33 | `0x11627dd` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x11627dd` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x11627dd` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 36 | `0x11627dd` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x11627e1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 38 | `0x11627e7` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 39 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x11627e7` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 41 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x11627e7` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 43 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x11627e7` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| 45 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x11627e7` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 47 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x11627e7` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| 49 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x11627e7` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x0, 4), (const, 0x200000, 4)` | Bitwise AND |
| 51 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x11627e7` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise AND |
| 53 | `0x11627e7` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x11627e8` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 56 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x11627e8` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 58 | `0x11627e8` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 59 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x11627e8` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 61 | `0x11627e8` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 62 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x11627e8` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 64 | `0x11627e8` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 65 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x11627e8` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 67 | `0x11627e8` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 68 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x11627e8` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 70 | `0x11627e8` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 71 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x11627e8` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 73 | `0x11627e8` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 74 | `0x11627e8` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x11627e8` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 76 | `0x11627e8` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x11627ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x280, 4), (register, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x11627ec` | **CBRANCH** | `` | `(ram, 0x116280d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x11627f2` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 80 | `0x11627f2` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x68f00, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x11627f2` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 82 | `0x11627f2` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x11627f2` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 84 | `0x11627f2` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x68f00, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x11627f2` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 86 | `0x11627f2` | **CAST** | `(unique, 0x6b200, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| 87 | `0x11627f2` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| 88 | `0x11627f2` | **CAST** | `(unique, 0x6b600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1162805` | **CALLOTHER** | `(unique, 0x1000009e, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 90 | `0x1162805` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 91 | `0x1162805` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 92 | `0x1162805` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1162805` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x116280d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x116280d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x116280d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x116280d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x116280d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x116280e` | **COPY** | `(ram, 0x1424544, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1162815` | **COPY** | `(ram, 0x1424540, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x116281c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x116281c` | **INT_AND** | `(unique, 0x1000007f, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4000000, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x1162820` | **CBRANCH** | `` | `(ram, 0x1162881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1162822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116278c, 8)` | Direct function call |
| 105 | `0x1162822` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1162822` | **INDIRECT** | `(ram, 0x1424544, 4)` | `(ram, 0x1424544, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1162822` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1162822` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1162822` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1162822` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1162822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x1162827` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x1162829` | **CBRANCH** | `` | `(ram, 0x1162881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x116282d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x1162839` | **COPY** | `(ram, 0x1424544, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x116283f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce10, 8), (unique, 0x10000086, 4), (unique, 0x...` | Direct function call |
| 117 | `0x116283f` | **INDIRECT** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x116283f` | **INDIRECT** | `(ram, 0x1424544, 4)` | `(ram, 0x1424544, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x116283f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x116283f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x116283f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x116283f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x116283f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x116283f` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x1546644, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x116283f` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x1162847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x1162849` | **CBRANCH** | `` | `(ram, 0x116287b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1162850` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 129 | `0x1162853` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x1162856` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 131 | `0x116285e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x1162864` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x1162866` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x1162866` | **INT_2COMP** | `(unique, 0x10000061, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 135 | `0x1162868` | **INT_NEGATE** | `(register, 0x8, 4)` | `(unique, 0x10000061, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 136 | `0x116286a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x116286c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 138 | `0x1162871` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x1162879` | **CBRANCH** | `` | `(ram, 0x1162881, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x116287b` | **COPY** | `(ram, 0x1424540, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1162881` | **MULTIEQUAL** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4), (ram, 0x1424540, 4), (ram, 0x1424540...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1162881` | **MULTIEQUAL** | `(ram, 0x1424544, 4)` | `(ram, 0x1424544, 4), (ram, 0x1424544, 4), (ram, 0x1424544...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1162881` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x1162884` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x116288e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x116288e` | **COPY** | `(ram, 0x1424540, 4)` | `(ram, 0x1424540, 4)` | Direct copy/assignment of a value |
| 147 | `0x116288e` | **COPY** | `(ram, 0x1424544, 4)` | `(ram, 0x1424544, 4)` | Direct copy/assignment of a value |
| 148 | `0x116288e` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |