# P-code Listing: `__openfile`

> **Function:** `__openfile` | **Entry:** `0x1492341` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sopen` | `0x1493180` | — | [method.md](../sopen_0x1493180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492352` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1492356` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1492358` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x149235b` | **COPY** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x149235e` | **CBRANCH** | `` | `(ram, 0x149237a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1492360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1492362` | **CBRANCH** | `` | `(ram, 0x1492373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1492364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1492366` | **CBRANCH** | `` | `(ram, 0x1492486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x149236c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x301, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1492371` | **BRANCH** | `` | `(ram, 0x149237f, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x1492373` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1492375` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0x10014b7c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 13 | `0x1492378` | **BRANCH** | `` | `(ram, 0x1492382, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x149237a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x149237f` | **INT_OR** | `(register, 0x18, 4)` | `(ram, 0x10014b7c, 4), (const, 0x2, 4)` | Bitwise OR |
| 16 | `0x149237f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1492382` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1492382` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1492384` | **COPY** | `(unique, 0x1000009c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1492385` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x149238a` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 22 | `0x149238c` | **CBRANCH** | `` | `(ram, 0x149246c, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1492395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1492398` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x55, 1)` | Signed integer less-than (<) |
| 25 | `0x1492398` | **CBRANCH** | `` | `(ram, 0x149240b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x149239a` | **CBRANCH** | `` | `(ram, 0x14923fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x149239c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x149239f` | **CBRANCH** | `` | `(ram, 0x14923e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14923a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14923a4` | **CBRANCH** | `` | `(ram, 0x14923de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14923a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14923a9` | **CBRANCH** | `` | `(ram, 0x14923ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14923ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14923ac` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14923b2` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x14923b5` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14923bb` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14923c2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x14923c5` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x14923ca` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x14923cd` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14923cf` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14923d6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x14923d9` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x14923de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x14923de` | **INT_AND** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x14923e1` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x14923e3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x14923e6` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x14923e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x14923e8` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x14923eb` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x14923ed` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x14923f0` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x14923f3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x14923f6` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x14923fc` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x1492403` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 59 | `0x1492403` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1492405` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1492407` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x1492409` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x149240b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x149240e` | **CBRANCH** | `` | `(ram, 0x1492456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1492410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1492411` | **CBRANCH** | `` | `(ram, 0x149243e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1492413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x1492416` | **CBRANCH** | `` | `(ram, 0x149242a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x1492418` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x149241b` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x149241d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x149241d` | **INT_AND** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1492420` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1492422` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x1492428` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x149242d` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 77 | `0x149242d` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x149242f` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x1492436` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x149243c` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x149243e` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 82 | `0x1492441` | **CBRANCH** | `` | `(ram, 0x1492447, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1492443` | **COPY** | `(unique, 0x1000009b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1492445` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x1492447` | **COPY** | `(unique, 0x100000b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x149244e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x1492454` | **BRANCH** | `` | `(ram, 0x1492461, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x1492456` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x1492456` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x1492459` | **CBRANCH** | `` | `(ram, 0x1492443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x149245b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x1492461` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x1492461` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1492461` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1492461` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (register, 0x1c, 4)...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1492461` | **MULTIEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009c, 1), (unique, 0x10000099, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1492461` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ab, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1492461` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x1492462` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x1492464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x1492466` | **CBRANCH** | `` | `(ram, 0x149238a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1492478` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493180, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 103 | `0x1492478` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1492478` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1492482` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 106 | `0x1492484` | **CBRANCH** | `` | `(ram, 0x149248a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x149248d` | **INT_ADD** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x1492493` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 109 | `0x1492493` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1492493` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1492493` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x1492496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x1492496` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1492496` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1492496` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x1492499` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x1492499` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1492499` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1492499` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x149249b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x149249b` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x149249b` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x149249b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x149249e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x149249e` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x149249e` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x149249e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x14924a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x14924a1` | **INDIRECT** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14924a1` | **INDIRECT** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14924a1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x14924a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x14924a4` | **COPY** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4)` | Direct copy/assignment of a value |
| 134 | `0x14924a4` | **COPY** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4)` | Direct copy/assignment of a value |
| 135 | `0x14924a4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 136 | `0x14924a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x14924a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x14924a8` | **COPY** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4)` | Direct copy/assignment of a value |
| 139 | `0x14924a8` | **COPY** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4)` | Direct copy/assignment of a value |
| 140 | `0x14924a8` | **COPY** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4)` | Direct copy/assignment of a value |
| 141 | `0x14924a8` | **COPY** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4)` | Direct copy/assignment of a value |
| 142 | `0x14924a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x14924a8` | **COPY** | `(ram, 0x10014b78, 4)` | `(ram, 0x10014b78, 4)` | Direct copy/assignment of a value |
| 144 | `0x14924a8` | **COPY** | `(ram, 0x10014b7c, 4)` | `(ram, 0x10014b7c, 4)` | Direct copy/assignment of a value |
| 145 | `0x14924a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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