# P-code Listing: `__openfile`

> **Function:** `__openfile` | **Entry:** `0x1160f04` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sopen` | `0x1163d8b` | — | [method.md](../sopen_0x1163d8b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160f15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1160f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1160f1b` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1160f1e` | **COPY** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1160f21` | **CBRANCH** | `` | `(ram, 0x1160f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1160f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1160f25` | **CBRANCH** | `` | `(ram, 0x1160f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1160f27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1160f29` | **CBRANCH** | `` | `(ram, 0x1161049, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1160f2f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x301, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1160f34` | **BRANCH** | `` | `(ram, 0x1160f42, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x1160f36` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1160f38` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0x1422a34, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 13 | `0x1160f3b` | **BRANCH** | `` | `(ram, 0x1160f45, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1160f3d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1160f42` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0x1422a34, 4), (const, 0x2, 4)` | Bitwise OR |
| 16 | `0x1160f42` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1160f45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1160f45` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1160f47` | **COPY** | `(unique, 0x1000009c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1160f48` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1160f4d` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 22 | `0x1160f4f` | **CBRANCH** | `` | `(ram, 0x116102f, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1160f58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1160f5b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x55, 1)` | Signed integer less-than (<) |
| 25 | `0x1160f5b` | **CBRANCH** | `` | `(ram, 0x1160fce, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1160f5d` | **CBRANCH** | `` | `(ram, 0x1160fc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1160f5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1160f62` | **CBRANCH** | `` | `(ram, 0x1160fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1160f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1160f67` | **CBRANCH** | `` | `(ram, 0x1160fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1160f69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1160f6c` | **CBRANCH** | `` | `(ram, 0x1160f8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1160f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1160f6f` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1160f75` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x1160f78` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1160f7e` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1160f85` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x1160f88` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x1160f8d` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x1160f90` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1160f92` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1160f99` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x1160f9c` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1160fa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x1160fa1` | **INT_AND** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x1160fa4` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1160fa6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x1160fa9` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1160fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x1160fab` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x1160fae` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1160fb0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x1160fb3` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x1160fb6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x1160fb9` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x1160fbf` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x1160fc6` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 59 | `0x1160fc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1160fc8` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1160fca` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x1160fcc` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x1160fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1160fd1` | **CBRANCH** | `` | `(ram, 0x1161019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1160fd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1160fd4` | **CBRANCH** | `` | `(ram, 0x1161001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1160fd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x1160fd9` | **CBRANCH** | `` | `(ram, 0x1160fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1160fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x1160fde` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1160fe0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x1160fe0` | **INT_AND** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1160fe3` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1160fe5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x1160feb` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x1160ff0` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 77 | `0x1160ff0` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x1160ff2` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x1160ff9` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x1160fff` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x1161001` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 82 | `0x1161004` | **CBRANCH** | `` | `(ram, 0x116100a, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1161006` | **COPY** | `(unique, 0x1000009b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1161008` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x116100a` | **COPY** | `(unique, 0x100000b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1161011` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x1161017` | **BRANCH** | `` | `(ram, 0x1161024, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x1161019` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x1161019` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x116101c` | **CBRANCH** | `` | `(ram, 0x1161006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x116101e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x1161024` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1161024` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1161024` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1161024` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (register, 0x1c, 4)...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1161024` | **MULTIEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009c, 1), (unique, 0x10000099, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1161024` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ab, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1161024` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x1161025` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x1161027` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x1161029` | **CBRANCH** | `` | `(ram, 0x1160f4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x116103b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163d8b, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 103 | `0x116103b` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x116103b` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1161045` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 106 | `0x1161047` | **CBRANCH** | `` | `(ram, 0x116104d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1161050` | **INT_ADD** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x1161056` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 109 | `0x1161056` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1161056` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1161056` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x1161059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x1161059` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1161059` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1161059` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x116105c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x116105c` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x116105c` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x116105c` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x116105e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x116105e` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x116105e` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x116105e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x1161061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x1161061` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1161061` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1161061` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x1161064` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x1161064` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1161064` | **INDIRECT** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1161064` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x1161067` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x1161067` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 134 | `0x1161067` | **COPY** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4)` | Direct copy/assignment of a value |
| 135 | `0x1161067` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 136 | `0x1161067` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x116106b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x116106b` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 139 | `0x116106b` | **COPY** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4)` | Direct copy/assignment of a value |
| 140 | `0x116106b` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 141 | `0x116106b` | **COPY** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4)` | Direct copy/assignment of a value |
| 142 | `0x116106b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x116106b` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 144 | `0x116106b` | **COPY** | `(ram, 0x1422a34, 4)` | `(ram, 0x1422a34, 4)` | Direct copy/assignment of a value |
| 145 | `0x116106b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |