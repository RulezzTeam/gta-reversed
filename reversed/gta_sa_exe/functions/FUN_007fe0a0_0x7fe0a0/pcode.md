# P-code Listing: `FUN_007fe0a0`

> **Function:** `FUN_007fe0a0` | **Entry:** `0x7fe0a0` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe0a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7fe0b3` | **CBRANCH** | `` | `(ram, 0x7fe116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fe0b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7fe0b7` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7fe0c3` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7fe0c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7fe0ca` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7fe0d6` | **COPY** | `(ram, 0xc992a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7fe0db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7fe0dd` | **CBRANCH** | `` | `(ram, 0x7fe0fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7fe0e5` | **COPY** | `(ram, 0xc992ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7fe0ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1b, 4)` | Store value to memory address |
| 12 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fe0ea` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fe0ea` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fe0ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002f, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7fe0f5` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7fe0fc` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7fe109` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99248, 4), (ram, 0xc9a5d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7fe10c` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fe10e` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7fe114` | **BRANCH** | `` | `(ram, 0x7fe165, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7fe116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7fe118` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7fe120` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7fe126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7fe128` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7fe130` | **COPY** | `(ram, 0xc992a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7fe136` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7fe138` | **CBRANCH** | `` | `(ram, 0x7fe157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7fe140` | **COPY** | `(ram, 0xc992ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7fe145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1b, 4)` | Store value to memory address |
| 44 | `0x7fe145` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7fe145` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7fe145` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7fe145` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7fe145` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fe145` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7fe145` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7fe145` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7fe145` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000037, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7fe150` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7fe157` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99248, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7fe157` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x7fe15d` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7fe15f` | **COPY** | `(ram, 0xc99248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7fe165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9924c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7fe165` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7fe16b` | **CBRANCH** | `` | `(ram, 0x7fe18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7fe173` | **COPY** | `(ram, 0xc9924c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7fe178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xf, 4)` | Store value to memory address |
| 77 | `0x7fe178` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fe178` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fe178` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fe178` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fe178` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7fe178` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7fe178` | **INDIRECT** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7fe178` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x7fe178` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7fe183` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 89 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 91 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 93 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 99 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 101 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4), (ram, 0xc9a5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 103 | `0x7fe18a` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 105 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 108 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 114 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 115 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 116 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 117 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 119 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 120 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 121 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 122 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 123 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 124 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 125 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 126 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 127 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 128 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 129 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 130 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 132 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 133 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 134 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 135 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 136 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 137 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 138 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 139 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 141 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 142 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 143 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 144 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 146 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 147 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 148 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x7fe18a` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 150 | `0x7fe18a` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 151 | `0x7fe18a` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 152 | `0x7fe18a` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 153 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 154 | `0x7fe18a` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 155 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5d4, 4)` | `(ram, 0xc9a5d4, 4)` | Direct copy/assignment of a value |
| 156 | `0x7fe18a` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 157 | `0x7fe18a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |