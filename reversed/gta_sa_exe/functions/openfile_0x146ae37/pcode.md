# P-code Listing: `__openfile`

> **Function:** `__openfile` | **Entry:** `0x146ae37` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__sopen` | `0x146e8ca` | — | [method.md](../sopen_0x146e8ca/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |
| FILE * | FILE | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146ae48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x146ae4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x146ae4e` | **COPY** | `(unique, 0x100000b3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146ae51` | **COPY** | `(unique, 0x100000ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146ae54` | **CBRANCH** | `` | `(ram, 0x146ae70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146ae56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x146ae58` | **CBRANCH** | `` | `(ram, 0x146ae69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x146ae5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x146ae5c` | **CBRANCH** | `` | `(ram, 0x146af7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146ae62` | **COPY** | `(register, 0x4, 4)` | `(const, 0x301, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146ae67` | **BRANCH** | `` | `(ram, 0x146ae75, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x146ae69` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x146ae6b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3b6868b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x146ae6e` | **BRANCH** | `` | `(ram, 0x146ae78, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x146ae70` | **COPY** | `(register, 0x4, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x146ae75` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3b6868a, 4)` | Direct copy/assignment of a value |
| 16 | `0x146ae75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x146ae78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x146ae78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x146ae7a` | **COPY** | `(unique, 0x1000009c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146ae7b` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x146ae80` | **BOOL_NEGATE** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 22 | `0x146ae82` | **CBRANCH** | `` | `(ram, 0x146af62, 1), (unique, 0x1000009a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146ae8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x146ae8e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x55, 1)` | Signed integer less-than (<) |
| 25 | `0x146ae8e` | **CBRANCH** | `` | `(ram, 0x146af01, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x146ae90` | **CBRANCH** | `` | `(ram, 0x146aef4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x146ae92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x146ae95` | **CBRANCH** | `` | `(ram, 0x146aede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146ae97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x146ae9a` | **CBRANCH** | `` | `(ram, 0x146aed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x146ae9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x146ae9f` | **CBRANCH** | `` | `(ram, 0x146aec0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146aea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x146aea2` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x146aea8` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x146aeab` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x146aeb1` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x146aeb8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x146aebb` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x146aec0` | **BOOL_NEGATE** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a6, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x146aec3` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x146aec5` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x146aecc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x146aecf` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x146aed4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x146aed4` | **INT_AND** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x146aed7` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x146aed9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x146aedc` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x146aede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x146aede` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x146aee1` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x146aee3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x146aee6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x146aee9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x146aeec` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x146aef2` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x146aef9` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 59 | `0x146aef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x146aefb` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x146aefd` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x146aeff` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x146af01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x146af04` | **CBRANCH** | `` | `(ram, 0x146af4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x146af06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x146af07` | **CBRANCH** | `` | `(ram, 0x146af34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x146af09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x146af0c` | **CBRANCH** | `` | `(ram, 0x146af20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x146af0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x146af11` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x146af13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x146af13` | **INT_AND** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x146af16` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x146af18` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x146af1e` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x146af23` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 77 | `0x146af23` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 78 | `0x146af25` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x146af2c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x146af32` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x146af34` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ad, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 82 | `0x146af37` | **CBRANCH** | `` | `(ram, 0x146af3d, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x146af39` | **COPY** | `(unique, 0x1000009b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x146af3b` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x146af3d` | **COPY** | `(unique, 0x100000b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x146af44` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x146af4a` | **BRANCH** | `` | `(ram, 0x146af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x146af4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x146af4c` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0xc000, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x146af4f` | **CBRANCH** | `` | `(ram, 0x146af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x146af51` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x146af57` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x146af57` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x146af57` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x146af57` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (register, 0x1c, 4)...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x146af57` | **MULTIEQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x1000009c, 1), (unique, 0x10000099, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x146af57` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ab, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x146af57` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000ad, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x146af58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x146af5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x146af5c` | **CBRANCH** | `` | `(ram, 0x146ae80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x146af6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e8ca, 8), (stack, 0x4, 4), (register, 0x4, 4),...` | Direct function call |
| 103 | `0x146af6e` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x146af78` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 105 | `0x146af7a` | **CBRANCH** | `` | `(ram, 0x146af80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x146af83` | **INT_ADD** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x146af89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 108 | `0x146af89` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146af89` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x146af8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x146af8c` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146af8c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x146af8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x146af8f` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x146af8f` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x146af91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x146af91` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146af91` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x146af94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x146af94` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x146af94` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x146af97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 123 | `0x146af97` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146af97` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x146af9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x146af9a` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 127 | `0x146af9a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 128 | `0x146af9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x146af9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 130 | `0x146af9e` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 131 | `0x146af9e` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 132 | `0x146af9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x146af9e` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 134 | `0x146af9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |