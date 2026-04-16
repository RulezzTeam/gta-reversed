# P-code Listing: `FUN_00706970`

> **Function:** `FUN_00706970` | **Entry:** `0x706970` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00706520` | `0x706520` | — | [method.md](../FUN_00706520_0x706520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706976` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x706976` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x706976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x70697a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x70697c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70697e` | **COPY** | `(unique, 0x100000db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x706980` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x706983` | **COPY** | `(unique, 0x100000a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x706985` | **CBRANCH** | `` | `(ram, 0x706996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x706987` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 10 | `0x706987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x706987` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x70698d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x706994` | **CBRANCH** | `` | `(ram, 0x7069ea, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 14 | `0x706994` | **BOOL_NEGATE** | `(unique, 0x100000d2, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 15 | `0x706996` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x706996` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(unique, 0x100000db, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7069a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7069a3` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7069a3` | **INT_MULT** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 20 | `0x7069a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7069a9` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x46d, 4)` | Integer addition |
| 22 | `0x7069a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7069a9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x7069a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x7069a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7069b0` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 27 | `0x7069b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7069b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7069b6` | **CBRANCH** | `` | `(ram, 0x7069ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7069b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7069ba` | **CBRANCH** | `` | `(ram, 0x7069ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7069bc` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 33 | `0x7069bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7069bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7069bf` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 36 | `0x7069bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7069bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7069c2` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 39 | `0x7069c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7069c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7069c7` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x7069cb` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x7069cd` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x7069d1` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7069d3` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000005a, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x7069e1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3db851ec, 4), (unique, 0x10000046, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x7069e6` | **CBRANCH** | `` | `(ram, 0x7069ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7069e8` | **COPY** | `(unique, 0x100000a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7069ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 50 | `0x7069ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7069ea` | **MULTIEQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a4, 1), (unique, 0x100000a4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7069ea` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(register, 0x206, 1), (unique, 0x100000da, 1), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7069ed` | **CBRANCH** | `` | `(ram, 0x706a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7069f1` | **CBRANCH** | `` | `(ram, 0x706a55, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7069f5` | **CBRANCH** | `` | `(ram, 0x7069fc, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7069f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7069f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4)` | Load value from memory address |
| 58 | `0x7069f7` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7069fa` | **BRANCH** | `` | `(ram, 0x706a3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x7069fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7069ff` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x706a04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x706a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 64 | `0x706a04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x706a04` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x706a04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x706a04` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x706a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 69 | `0x706a07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x706a0a` | **CBRANCH** | `` | `(ram, 0x706a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 71 | `0x706a0a` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x706a0c` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x706a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4)` | Load value from memory address |
| 74 | `0x706a0e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x706a0e` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x706a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 77 | `0x706a10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x706a13` | **CBRANCH** | `` | `(ram, 0x706a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x706a13` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x706a15` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x706a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x706a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 83 | `0x706a17` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x706a17` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x706a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 86 | `0x706a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x706a1d` | **CBRANCH** | `` | `(ram, 0x706a21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 88 | `0x706a1d` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x706a1f` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x706a21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x706a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 92 | `0x706a21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x706a21` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x706a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 95 | `0x706a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x706a27` | **CBRANCH** | `` | `(ram, 0x706a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x706a27` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x706a29` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x706a2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x706a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 101 | `0x706a2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x706a2b` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x706a2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 104 | `0x706a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x706a31` | **CBRANCH** | `` | `(ram, 0x706a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x706a31` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x706a33` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x706a35` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x706a35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x706a38` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x706a38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x706a39` | **CBRANCH** | `` | `(ram, 0x706a04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x706a3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x706a3b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x706a3d` | **CBRANCH** | `` | `(ram, 0x706a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x706a42` | **CALL** | `` | `(ram, 0x706520, 8), (stack, 0x4, 4)` | Direct function call |
| 117 | `0x706a42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x706a47` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 119 | `0x706a47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 120 | `0x706a47` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x706a47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x706a4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000152, 4), (const, 0x1, 1)` | Store value to memory address |
| 123 | `0x706a4d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x706a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x706a4d` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x706a51` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x5, 4)` | Integer addition |
| 127 | `0x706a51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x706a51` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x706a51` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 130 | `0x706a51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x706a55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x706a55` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x706a56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x706a5b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x706a5b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |