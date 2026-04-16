# P-code Listing: `FUN_0071a8d0`

> **Function:** `FUN_0071a8d0` | **Entry:** `0x71a8d0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a8d0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc71c65, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x71a8d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x71a8d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cd8, 4)` | `(ram, 0x8d5cd8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cd8, 4)` | `(ram, 0x8d5cd8, 4), (ram, 0x8d5cd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cdc, 4)` | `(ram, 0x8d5cdc, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cdc, 4)` | `(ram, 0x8d5cdc, 4), (ram, 0x8d5cdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5ce0, 4)` | `(ram, 0x8d5ce0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5ce0, 4)` | `(ram, 0x8d5ce0, 4), (ram, 0x8d5ce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5ce4, 4)` | `(ram, 0x8d5ce4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5ce4, 4)` | `(ram, 0x8d5ce4, 4), (ram, 0x8d5ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5ce8, 4)` | `(ram, 0x8d5ce8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5ce8, 4)` | `(ram, 0x8d5ce8, 4), (ram, 0x8d5ce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cec, 4)` | `(ram, 0x8d5cec, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cec, 4)` | `(ram, 0x8d5cec, 4), (ram, 0x8d5cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cf0, 4)` | `(ram, 0x8d5cf0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cf0, 4)` | `(ram, 0x8d5cf0, 4), (ram, 0x8d5cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cf4, 4)` | `(ram, 0x8d5cf4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cf4, 4)` | `(ram, 0x8d5cf4, 4), (ram, 0x8d5cf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cf8, 4)` | `(ram, 0x8d5cf8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cf8, 4)` | `(ram, 0x8d5cf8, 4), (ram, 0x8d5cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5cfc, 4)` | `(ram, 0x8d5cfc, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5cfc, 4)` | `(ram, 0x8d5cfc, 4), (ram, 0x8d5cfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d00, 4)` | `(ram, 0x8d5d00, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d00, 4)` | `(ram, 0x8d5d00, 4), (ram, 0x8d5d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d04, 4)` | `(ram, 0x8d5d04, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d04, 4)` | `(ram, 0x8d5d04, 4), (ram, 0x8d5d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d08, 4)` | `(ram, 0x8d5d08, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d08, 4)` | `(ram, 0x8d5d08, 4), (ram, 0x8d5d08, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d0c, 4)` | `(ram, 0x8d5d0c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d0c, 4)` | `(ram, 0x8d5d0c, 4), (ram, 0x8d5d0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d10, 4)` | `(ram, 0x8d5d10, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d10, 4)` | `(ram, 0x8d5d10, 4), (ram, 0x8d5d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d14, 4)` | `(ram, 0x8d5d14, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d14, 4)` | `(ram, 0x8d5d14, 4), (ram, 0x8d5d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d18, 4)` | `(ram, 0x8d5d18, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d18, 4)` | `(ram, 0x8d5d18, 4), (ram, 0x8d5d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d1c, 4)` | `(ram, 0x8d5d1c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d1c, 4)` | `(ram, 0x8d5d1c, 4), (ram, 0x8d5d1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d20, 4)` | `(ram, 0x8d5d20, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d20, 4)` | `(ram, 0x8d5d20, 4), (ram, 0x8d5d20, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d24, 4)` | `(ram, 0x8d5d24, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d24, 4)` | `(ram, 0x8d5d24, 4), (ram, 0x8d5d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d28, 4)` | `(ram, 0x8d5d28, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d28, 4)` | `(ram, 0x8d5d28, 4), (ram, 0x8d5d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d2c, 4)` | `(ram, 0x8d5d2c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d2c, 4)` | `(ram, 0x8d5d2c, 4), (ram, 0x8d5d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d30, 4)` | `(ram, 0x8d5d30, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d30, 4)` | `(ram, 0x8d5d30, 4), (ram, 0x8d5d30, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d34, 4)` | `(ram, 0x8d5d34, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d34, 4)` | `(ram, 0x8d5d34, 4), (ram, 0x8d5d34, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d38, 4)` | `(ram, 0x8d5d38, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d38, 4)` | `(ram, 0x8d5d38, 4), (ram, 0x8d5d38, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d3c, 4)` | `(ram, 0x8d5d3c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d3c, 4)` | `(ram, 0x8d5d3c, 4), (ram, 0x8d5d3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d40, 4)` | `(ram, 0x8d5d40, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d40, 4)` | `(ram, 0x8d5d40, 4), (ram, 0x8d5d40, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d44, 4)` | `(ram, 0x8d5d44, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d44, 4)` | `(ram, 0x8d5d44, 4), (ram, 0x8d5d44, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d48, 4)` | `(ram, 0x8d5d48, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d48, 4)` | `(ram, 0x8d5d48, 4), (ram, 0x8d5d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x71a8d5` | **INDIRECT** | `(ram, 0x8d5d4c, 4)` | `(ram, 0x8d5d4c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71a8d5` | **MULTIEQUAL** | `(ram, 0x8d5d4c, 4)` | `(ram, 0x8d5d4c, 4), (ram, 0x8d5d4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x71a8d8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x71a8e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011c, 4), (const, 0xc73015, 4)` | Signed integer less-than (<) |
| 65 | `0x71a8e0` | **CBRANCH** | `` | `(ram, 0x71a8d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 66 | `0x71a8e0` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x71a8e8` | **FLOAT_ADD** | `(unique, 0x10000008, 4)` | `(ram, 0x8d5cd8, 4), (ram, 0x8d5ce0, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x71a8ee` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000008, 4), (ram, 0x8d5ce8, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x71a8f4` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x71a8fa` | **COPY** | `(ram, 0xc71b30, 4)` | `(unique, 0x10000010, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x71a906` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(ram, 0x8d5cdc, 4), (ram, 0x8d5ce4, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x71a90c` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (ram, 0x8d5cec, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x71a912` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x71a918` | **COPY** | `(ram, 0xc71b34, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x71a924` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(ram, 0x8d5d00, 4), (ram, 0x8d5cf8, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x71a92a` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (ram, 0x8d5cf0, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x71a930` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x71a936` | **COPY** | `(ram, 0xc71b38, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x71a942` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(ram, 0x8d5d04, 4), (ram, 0x8d5cfc, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x71a948` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (ram, 0x8d5cf4, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x71a94e` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x71a954` | **COPY** | `(ram, 0xc71b3c, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x71a960` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(ram, 0x8d5d18, 4), (ram, 0x8d5d10, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x71a966` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (ram, 0x8d5d08, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x71a96c` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x71a972` | **COPY** | `(ram, 0xc71b40, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x71a97e` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(ram, 0x8d5d1c, 4), (ram, 0x8d5d14, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x71a984` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (ram, 0x8d5d0c, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x71a98a` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x71a990` | **COPY** | `(ram, 0xc71b44, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x71a99c` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(ram, 0x8d5d30, 4), (ram, 0x8d5d28, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x71a9a2` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (ram, 0x8d5d20, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x71a9a8` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x71a9ae` | **COPY** | `(ram, 0xc71b48, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x71a9ba` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(ram, 0x8d5d34, 4), (ram, 0x8d5d2c, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x71a9c0` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (ram, 0x8d5d24, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x71a9c6` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x71a9cc` | **COPY** | `(ram, 0xc71b4c, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x71a9d8` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(ram, 0x8d5d48, 4), (ram, 0x8d5d40, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x71a9de` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (ram, 0x8d5d38, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x71a9e4` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x71a9ea` | **COPY** | `(ram, 0xc71b50, 4)` | `(unique, 0x100000f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x71a9f6` | **FLOAT_ADD** | `(unique, 0x10000104, 4)` | `(ram, 0x8d5d4c, 4), (ram, 0x8d5d44, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x71a9fc` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (ram, 0x8d5d3c, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x71aa02` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x71aa08` | **COPY** | `(ram, 0xc71b54, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x71aa0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cd8, 4)` | `(ram, 0x8d5cd8, 4)` | Direct copy/assignment of a value |
| 109 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cdc, 4)` | `(ram, 0x8d5cdc, 4)` | Direct copy/assignment of a value |
| 110 | `0x71aa0e` | **COPY** | `(ram, 0x8d5ce0, 4)` | `(ram, 0x8d5ce0, 4)` | Direct copy/assignment of a value |
| 111 | `0x71aa0e` | **COPY** | `(ram, 0x8d5ce4, 4)` | `(ram, 0x8d5ce4, 4)` | Direct copy/assignment of a value |
| 112 | `0x71aa0e` | **COPY** | `(ram, 0x8d5ce8, 4)` | `(ram, 0x8d5ce8, 4)` | Direct copy/assignment of a value |
| 113 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cec, 4)` | `(ram, 0x8d5cec, 4)` | Direct copy/assignment of a value |
| 114 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cf0, 4)` | `(ram, 0x8d5cf0, 4)` | Direct copy/assignment of a value |
| 115 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cf4, 4)` | `(ram, 0x8d5cf4, 4)` | Direct copy/assignment of a value |
| 116 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cf8, 4)` | `(ram, 0x8d5cf8, 4)` | Direct copy/assignment of a value |
| 117 | `0x71aa0e` | **COPY** | `(ram, 0x8d5cfc, 4)` | `(ram, 0x8d5cfc, 4)` | Direct copy/assignment of a value |
| 118 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d00, 4)` | `(ram, 0x8d5d00, 4)` | Direct copy/assignment of a value |
| 119 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d04, 4)` | `(ram, 0x8d5d04, 4)` | Direct copy/assignment of a value |
| 120 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d08, 4)` | `(ram, 0x8d5d08, 4)` | Direct copy/assignment of a value |
| 121 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d0c, 4)` | `(ram, 0x8d5d0c, 4)` | Direct copy/assignment of a value |
| 122 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d10, 4)` | `(ram, 0x8d5d10, 4)` | Direct copy/assignment of a value |
| 123 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d14, 4)` | `(ram, 0x8d5d14, 4)` | Direct copy/assignment of a value |
| 124 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d18, 4)` | `(ram, 0x8d5d18, 4)` | Direct copy/assignment of a value |
| 125 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d1c, 4)` | `(ram, 0x8d5d1c, 4)` | Direct copy/assignment of a value |
| 126 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d20, 4)` | `(ram, 0x8d5d20, 4)` | Direct copy/assignment of a value |
| 127 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d24, 4)` | `(ram, 0x8d5d24, 4)` | Direct copy/assignment of a value |
| 128 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d28, 4)` | `(ram, 0x8d5d28, 4)` | Direct copy/assignment of a value |
| 129 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d2c, 4)` | `(ram, 0x8d5d2c, 4)` | Direct copy/assignment of a value |
| 130 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d30, 4)` | `(ram, 0x8d5d30, 4)` | Direct copy/assignment of a value |
| 131 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d34, 4)` | `(ram, 0x8d5d34, 4)` | Direct copy/assignment of a value |
| 132 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d38, 4)` | `(ram, 0x8d5d38, 4)` | Direct copy/assignment of a value |
| 133 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d3c, 4)` | `(ram, 0x8d5d3c, 4)` | Direct copy/assignment of a value |
| 134 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d40, 4)` | `(ram, 0x8d5d40, 4)` | Direct copy/assignment of a value |
| 135 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d44, 4)` | `(ram, 0x8d5d44, 4)` | Direct copy/assignment of a value |
| 136 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d48, 4)` | `(ram, 0x8d5d48, 4)` | Direct copy/assignment of a value |
| 137 | `0x71aa0e` | **COPY** | `(ram, 0x8d5d4c, 4)` | `(ram, 0x8d5d4c, 4)` | Direct copy/assignment of a value |
| 138 | `0x71aa0e` | **COPY** | `(ram, 0xc71b30, 4)` | `(ram, 0xc71b30, 4)` | Direct copy/assignment of a value |
| 139 | `0x71aa0e` | **COPY** | `(ram, 0xc71b34, 4)` | `(ram, 0xc71b34, 4)` | Direct copy/assignment of a value |
| 140 | `0x71aa0e` | **COPY** | `(ram, 0xc71b38, 4)` | `(ram, 0xc71b38, 4)` | Direct copy/assignment of a value |
| 141 | `0x71aa0e` | **COPY** | `(ram, 0xc71b3c, 4)` | `(ram, 0xc71b3c, 4)` | Direct copy/assignment of a value |
| 142 | `0x71aa0e` | **COPY** | `(ram, 0xc71b40, 4)` | `(ram, 0xc71b40, 4)` | Direct copy/assignment of a value |
| 143 | `0x71aa0e` | **COPY** | `(ram, 0xc71b44, 4)` | `(ram, 0xc71b44, 4)` | Direct copy/assignment of a value |
| 144 | `0x71aa0e` | **COPY** | `(ram, 0xc71b48, 4)` | `(ram, 0xc71b48, 4)` | Direct copy/assignment of a value |
| 145 | `0x71aa0e` | **COPY** | `(ram, 0xc71b4c, 4)` | `(ram, 0xc71b4c, 4)` | Direct copy/assignment of a value |
| 146 | `0x71aa0e` | **COPY** | `(ram, 0xc71b50, 4)` | `(ram, 0xc71b50, 4)` | Direct copy/assignment of a value |
| 147 | `0x71aa0e` | **COPY** | `(ram, 0xc71b54, 4)` | `(ram, 0xc71b54, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |