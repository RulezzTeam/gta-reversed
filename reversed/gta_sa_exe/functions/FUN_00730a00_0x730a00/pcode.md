# P-code Listing: `FUN_00730a00`

> **Function:** `FUN_00730a00` | **Entry:** `0x730a00` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730a0a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x730a0f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87c60, 4)` | Signed integer less-than (<) |
| 2 | `0x730a0f` | **CBRANCH** | `` | `(ram, 0x730a45, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x730a11` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x730a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x730a16` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x730a16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x730a16` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x730a16` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x730a16` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x730a16` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x730a1c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 12 | `0x730a1c` | **CBRANCH** | `` | `(ram, 0x730a33, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x730a1e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x730a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x730a20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x730a20` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x730a20` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x730a20` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x730a20` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x730a20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x730a23` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x730a23` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x730a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x730a23` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x730a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x730a29` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x730a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x730a29` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x730a29` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x730a29` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x730a29` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x730a29` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x730a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x730a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x730a2e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x730a31` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 37 | `0x730a31` | **CBRANCH** | `` | `(ram, 0x730a20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x730a33` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x730a33` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x730a33` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x730a33` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x730a33` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x730a38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x730a38` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x730a38` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x730a38` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x730a38` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x730a3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x730a3a` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x730a3a` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x730a3a` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x730a3a` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x730a3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x730a3d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x730a3e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x730a43` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000077, 4)` | Signed integer less-than (<) |
| 57 | `0x730a43` | **CBRANCH** | `` | `(ram, 0x730a16, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x730a45` | **COPY** | `(ram, 0xc87c60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x730a45` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x730a45` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x730a45` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x730a4b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x730a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x730a50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x730a50` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x730a50` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x730a50` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x730a50` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x730a52` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x730a56` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 71 | `0x730a56` | **CBRANCH** | `` | `(ram, 0x730a6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x730a58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x730a58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x730a58` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x730a58` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x730a58` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x730a58` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x730a58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x730a5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x730a5b` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x730a5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x730a5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x730a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x730a61` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 85 | `0x730a61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x730a61` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x730a61` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x730a61` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x730a61` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x730a61` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x730a61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x730a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x730a66` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x730a69` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 95 | `0x730a69` | **CBRANCH** | `` | `(ram, 0x730a58, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x730a6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x730a6b` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x730a6b` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x730a6b` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x730a6b` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x730a6b` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x730a6b` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x730a6b` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x730a6b` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x730a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x730a6d` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x730a6d` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x730a6d` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x730a6d` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x730a6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x730a70` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x730a79` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000008b, 4), (const, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 113 | `0x730a79` | **CBRANCH** | `` | `(ram, 0x730a50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 114 | `0x730a79` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x730a80` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x730a84` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 117 | `0x730a84` | **CBRANCH** | `` | `(ram, 0x730aa9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x730a90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x730a90` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x730a96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x730a96` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(ram, 0xc87fdc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 125 | `0x730a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x730a96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x730a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x730a9c` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x730a9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x730a9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x730a9c` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x730a9c` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x730a9c` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x730a9c` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x730a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x730aa4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x730aa7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc87fd8, 4)` | Signed integer less-than (<) |
| 138 | `0x730aa7` | **CBRANCH** | `` | `(ram, 0x730a90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x730aa9` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x730aa9` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x730aab` | **COPY** | `(ram, 0xc87fd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x730ab1` | **COPY** | `(ram, 0xc87fd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x730ab9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x730ab9` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 145 | `0x730ab9` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 146 | `0x730ab9` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 147 | `0x730ab9` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |