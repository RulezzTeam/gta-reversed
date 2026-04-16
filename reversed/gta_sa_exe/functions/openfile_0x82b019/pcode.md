# P-code Listing: `__openfile`

> **Function:** `__openfile` | **Entry:** `0x82b019` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sopen` | `0x834334` | — | [method.md](../sopen_0x834334/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |
| char | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82b02a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x82b02e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82b030` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82b033` | **COPY** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82b036` | **CBRANCH** | `` | `(ram, 0x82b052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82b038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82b03a` | **CBRANCH** | `` | `(ram, 0x82b04b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82b03c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x82b03e` | **CBRANCH** | `` | `(ram, 0x82b15e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82b044` | **COPY** | `(register, 0x4, 4)` | `(const, 0x301, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x82b049` | **BRANCH** | `` | `(ram, 0x82b057, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x82b04b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x82b04d` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0xc9af98, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 13 | `0x82b050` | **BRANCH** | `` | `(ram, 0x82b05a, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x82b052` | **COPY** | `(register, 0x4, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82b057` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0xc9af98, 4), (const, 0x2, 4)` | Bitwise OR |
| 16 | `0x82b057` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82b05a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x82b05a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x82b05c` | **COPY** | `(unique, 0x1000009c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82b05d` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x82b062` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 22 | `0x82b064` | **CBRANCH** | `` | `(ram, 0x82b144, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82b06d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x82b070` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x55, 1)` | Signed integer less-than (<) |
| 25 | `0x82b070` | **CBRANCH** | `` | `(ram, 0x82b0e3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x82b072` | **CBRANCH** | `` | `(ram, 0x82b0d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82b074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x82b077` | **CBRANCH** | `` | `(ram, 0x82b0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x82b079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x82b07c` | **CBRANCH** | `` | `(ram, 0x82b0b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x82b07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x82b081` | **CBRANCH** | `` | `(ram, 0x82b0a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82b083` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x82b084` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x82b08a` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x82b08d` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x82b093` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x82b09a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x82b09d` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x82b0a2` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x82b0a5` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x82b0a7` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82b0ae` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x82b0b1` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x82b0b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x82b0b6` | **INT_AND** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x82b0b9` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x82b0bb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x82b0be` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x82b0c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x82b0c0` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x82b0c3` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x82b0c5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x82b0c8` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x82b0cb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x82b0ce` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x82b0d4` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x82b0db` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 59 | `0x82b0db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x82b0dd` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x82b0df` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x82b0e1` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x82b0e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x82b0e6` | **CBRANCH** | `` | `(ram, 0x82b12e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82b0e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x82b0e9` | **CBRANCH** | `` | `(ram, 0x82b116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x82b0eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x82b0ee` | **CBRANCH** | `` | `(ram, 0x82b102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x82b0f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x82b0f3` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x82b0f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x82b0f5` | **INT_AND** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x82b0f8` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x82b0fa` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x82b100` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x82b105` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 77 | `0x82b105` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x82b107` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x82b10e` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x82b114` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x82b116` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 82 | `0x82b119` | **CBRANCH** | `` | `(ram, 0x82b11f, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x82b11b` | **COPY** | `(unique, 0x1000009b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x82b11d` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x82b11f` | **COPY** | `(unique, 0x100000b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x82b126` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x82b12c` | **BRANCH** | `` | `(ram, 0x82b139, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x82b12e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x82b12e` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x82b131` | **CBRANCH** | `` | `(ram, 0x82b11b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x82b133` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x82b139` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x82b139` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x82b139` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x82b139` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (register, 0x1c, 4)...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x82b139` | **MULTIEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009c, 1), (unique, 0x10000099, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x82b139` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ab, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x82b139` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x82b13a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x82b13c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x82b13e` | **CBRANCH** | `` | `(ram, 0x82b062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x82b150` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x834334, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 103 | `0x82b150` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82b150` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x82b15a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 106 | `0x82b15c` | **CBRANCH** | `` | `(ram, 0x82b162, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x82b165` | **INT_ADD** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x82b16b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 109 | `0x82b16b` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x82b16b` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x82b16b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x82b16e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x82b16e` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82b16e` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82b16e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x82b171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x82b171` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x82b171` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82b171` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x82b173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x82b173` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82b173` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x82b173` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x82b176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x82b176` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82b176` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x82b176` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x82b179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x82b179` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82b179` | **INDIRECT** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82b179` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x82b17c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x82b17c` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 134 | `0x82b17c` | **COPY** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4)` | Direct copy/assignment of a value |
| 135 | `0x82b17c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 136 | `0x82b17c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x82b180` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x82b180` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 139 | `0x82b180` | **COPY** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4)` | Direct copy/assignment of a value |
| 140 | `0x82b180` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 141 | `0x82b180` | **COPY** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4)` | Direct copy/assignment of a value |
| 142 | `0x82b180` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x82b180` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 144 | `0x82b180` | **COPY** | `(ram, 0xc9af98, 4)` | `(ram, 0xc9af98, 4)` | Direct copy/assignment of a value |
| 145 | `0x82b180` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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