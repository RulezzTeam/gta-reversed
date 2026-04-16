# P-code Listing: `FUN_004094b0`

> **Function:** `FUN_004094b0` | **Entry:** `0x4094b0` | **Total ops:** 189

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4094b0` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4094be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4094be` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74498, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4094c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4094c3` | **CBRANCH** | `` | `(ram, 0x40950b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4094c7` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4094d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4094d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4094d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4094d0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4094d0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4094d0` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4094d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4094d3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x4094d3` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x4094d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x4094d3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4094d7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x4094d8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffc8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x4094db` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x4094dd` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4094df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c5, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4094e1` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 23 | `0x4094e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x4094e1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4094e3` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4094e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4094e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4094e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4094ea` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4094ec` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (const, 0x2f, 4)` | Integer addition |
| 31 | `0x4094ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4094ec` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x4094ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4094ef` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x4094f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4094f4` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4094f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4094f8` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4094fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4094fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4094fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x4094fd` | **INT_AND** | `(unique, 0x10000034, 4)` | `(unique, 0x17200, 4), (const, 0x2100, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x409500` | **CBRANCH** | `` | `(ram, 0x409507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x409502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x409504` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x409504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x409504` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x409504` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x409504` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x409504` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x409504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x409507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x409507` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x409507` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x409507` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x409509` | **CBRANCH** | `` | `(ram, 0x4094d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x40950b` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x40950b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x40950b` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x40950b` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x409511` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x409511` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x409514` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x409516` | **CBRANCH** | `` | `(ram, 0x409567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x40951a` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x409520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x409520` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x409520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x409520` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x409520` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x409520` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x409520` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x409523` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x409523` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 75 | `0x409523` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x409523` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x409527` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x409528` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 79 | `0x40952e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x409530` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x409532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x409534` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 83 | `0x409534` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x409534` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x409536` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x409538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x409538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x40953b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x40953d` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x40953f` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (const, 0x2f, 4)` | Integer addition |
| 91 | `0x40953f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x40953f` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 93 | `0x40953f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x409542` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x409545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x409547` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x409549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x40954b` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x40954d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x40954d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x409550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x409550` | **INT_AND** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x409553` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x409555` | **LOAD** | `(unique, 0x100000c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x409555` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 106 | `0x409555` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x409555` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x40955c` | **CBRANCH** | `` | `(ram, 0x409563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x40955e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x409560` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 111 | `0x409560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x409560` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x409560` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x409560` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x409560` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x409560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x409563` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x409563` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x409563` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x409563` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x409565` | **CBRANCH** | `` | `(ram, 0x409520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x409567` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x409567` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x409567` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x409567` | **COPY** | `(unique, 0x100000cd, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x40956d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x40956d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744a0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x409570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x409572` | **CBRANCH** | `` | `(ram, 0x4095bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x409576` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x409580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x409580` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x409580` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x409580` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x409580` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x409580` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x409580` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x409583` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 139 | `0x409583` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 140 | `0x409583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 141 | `0x409583` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x409587` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 143 | `0x409588` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffc8, 4)` | Integer addition |
| | | | | | |
| 144 | `0x40958b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 145 | `0x40958d` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x40958f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x409591` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 148 | `0x409591` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x409591` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x409593` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x409595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x409595` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x409598` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x40959a` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x40959c` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x2f, 4)` | Integer addition |
| 156 | `0x40959c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x40959c` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 158 | `0x40959c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x40959f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 160 | `0x4095a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x4095a4` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4095a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x4095a8` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x4095aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4095aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x4095ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x4095ad` | **INT_AND** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x4095b0` | **CBRANCH** | `` | `(ram, 0x4095b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4095b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x4095b4` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 171 | `0x4095b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x4095b4` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 173 | `0x4095b4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4095b4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4095b4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4095b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4095b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x4095b7` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4095b7` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4095b7` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4), (ram, 0xb744a0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x4095b9` | **CBRANCH** | `` | `(ram, 0x409580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4095bb` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4095bb` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4095bb` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x4095bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 186 | `0x4095bf` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 187 | `0x4095bf` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 188 | `0x4095bf` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |