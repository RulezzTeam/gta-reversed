# P-code Listing: `FUN_004e3a00`

> **Function:** `FUN_004e3a00` | **Entry:** `0x4e3a00` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3a00` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb613ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e3a05` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e3a10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x4e3a10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4e3a10` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (ram, 0xb613e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (ram, 0xb613f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (ram, 0xb613f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (ram, 0xb613f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (ram, 0xb613f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (ram, 0xb613f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (ram, 0xb613fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4e3a10` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e3a10` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4e3a10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4e3a16` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e3a16` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4e3a1b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4e3a1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x4e3a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x4e3a1f` | **CBRANCH** | `` | `(ram, 0x4e3a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4e3a26` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(ram, 0xb6140c, 4), (const, 0x598, 4)` | Integer addition |
| 39 | `0x4e3a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4e3a26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4e3a2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4e3a39` | **CBRANCH** | `` | `(ram, 0x4e3a40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4e3a3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4e3a3e` | **CBRANCH** | `` | `(ram, 0x4e3a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4e3a40` | **COPY** | `(ram, 0xb613ec, 2)` | `(const, 0xa5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4e3a47` | **BRANCH** | `` | `(ram, 0x4e3a50, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x4e3a49` | **COPY** | `(ram, 0xb613ec, 2)` | `(const, 0xa6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4e3a50` | **MULTIEQUAL** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (ram, 0xb613ec, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x4e3a55` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(ram, 0xb61410, 4), (const, 0x598, 4)` | Integer addition |
| 50 | `0x4e3a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x4e3a55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4e3a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x4e3a5e` | **CBRANCH** | `` | `(ram, 0x4e3a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4e3a60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4e3a63` | **CBRANCH** | `` | `(ram, 0x4e3a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4e3a65` | **COPY** | `(ram, 0xb613ee, 2)` | `(const, 0xa5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4e3a6c` | **BRANCH** | `` | `(ram, 0x4e3a75, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x4e3a6e` | **COPY** | `(ram, 0xb613ee, 2)` | `(const, 0xa6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4e3a75` | **MULTIEQUAL** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (ram, 0xb613ee, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4e3a79` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0xa, 4)` | Direct function call |
| 61 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e3a79` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4e3a95` | **BRANCHIND** | `` | `(register, 0x0, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 73 | `0x4e3aa0` | **COPY** | `(ram, 0xb613e8, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4e3aa9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 75 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e3aa9` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4e3ab1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4e3ab4` | **CBRANCH** | `` | `(ram, 0x4e3aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4e3ab6` | **COPY** | `(ram, 0xb613f0, 2)` | `(const, 0xab, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4e3abf` | **COPY** | `(ram, 0xb613f2, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4e3ac8` | **BRANCH** | `` | `(ram, 0x4e3adc, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x4e3aca` | **COPY** | `(ram, 0xb613f0, 2)` | `(const, 0xaa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4e3ad3` | **COPY** | `(ram, 0xb613f2, 2)` | `(const, 0xa1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4e3adc` | **MULTIEQUAL** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (ram, 0xb613f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4e3adc` | **MULTIEQUAL** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (ram, 0xb613f2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x4e3ae0` | **COPY** | `(ram, 0xb613f4, 2)` | `(const, 0xa9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4e3ae9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 97 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e3ae9` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4e3af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4e3af4` | **CBRANCH** | `` | `(ram, 0x4e3b01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4e3af6` | **COPY** | `(ram, 0xb613f6, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4e3aff` | **BRANCH** | `` | `(ram, 0x4e3b18, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4e3b03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x4e3b0a` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000be, 2), (const, 0xa1, 2)` | Integer addition |
| 114 | `0x4e3b0a` | **INT_MULT** | `(unique, 0x100000be, 2)` | `(unique, 0x100000c2, 2), (const, 0x2, 2)` | Integer multiplication |
| | | | | | |
| 115 | `0x4e3b11` | **INT_ZEXT** | `(unique, 0x100000c2, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x4e3b18` | **MULTIEQUAL** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x4e3b1d` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(ram, 0xb6140c, 4), (const, 0x598, 4)` | Integer addition |
| 118 | `0x4e3b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x4e3b1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4e3b23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x4e3b30` | **CBRANCH** | `` | `(ram, 0x4e3b37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4e3b32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x4e3b35` | **CBRANCH** | `` | `(ram, 0x4e3b40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4e3b37` | **COPY** | `(ram, 0xb613f8, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x4e3b3e` | **BRANCH** | `` | `(ram, 0x4e3b47, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x4e3b40` | **COPY** | `(ram, 0xb613f8, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4e3b47` | **MULTIEQUAL** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (ram, 0xb613f8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4e3b4c` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(ram, 0xb61410, 4), (const, 0x598, 4)` | Integer addition |
| 129 | `0x4e3b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4e3b4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e3b52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x4e3b55` | **CBRANCH** | `` | `(ram, 0x4e3b5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4e3b57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x4e3b5a` | **CBRANCH** | `` | `(ram, 0x4e3b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4e3b5c` | **COPY** | `(ram, 0xb613fa, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4e3b63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x4e3b63` | **COPY** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2)` | Direct copy/assignment of a value |
| 138 | `0x4e3b63` | **COPY** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2)` | Direct copy/assignment of a value |
| 139 | `0x4e3b63` | **COPY** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2)` | Direct copy/assignment of a value |
| 140 | `0x4e3b63` | **COPY** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2)` | Direct copy/assignment of a value |
| 141 | `0x4e3b63` | **COPY** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2)` | Direct copy/assignment of a value |
| 142 | `0x4e3b63` | **COPY** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2)` | Direct copy/assignment of a value |
| 143 | `0x4e3b63` | **COPY** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2)` | Direct copy/assignment of a value |
| 144 | `0x4e3b63` | **COPY** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2)` | Direct copy/assignment of a value |
| 145 | `0x4e3b63` | **COPY** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2)` | Direct copy/assignment of a value |
| 146 | `0x4e3b63` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 147 | `0x4e3b63` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4e3b64` | **COPY** | `(ram, 0xb613fa, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4e3b6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x4e3b6b` | **COPY** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2)` | Direct copy/assignment of a value |
| 151 | `0x4e3b6b` | **COPY** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2)` | Direct copy/assignment of a value |
| 152 | `0x4e3b6b` | **COPY** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2)` | Direct copy/assignment of a value |
| 153 | `0x4e3b6b` | **COPY** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2)` | Direct copy/assignment of a value |
| 154 | `0x4e3b6b` | **COPY** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2)` | Direct copy/assignment of a value |
| 155 | `0x4e3b6b` | **COPY** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2)` | Direct copy/assignment of a value |
| 156 | `0x4e3b6b` | **COPY** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2)` | Direct copy/assignment of a value |
| 157 | `0x4e3b6b` | **COPY** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2)` | Direct copy/assignment of a value |
| 158 | `0x4e3b6b` | **COPY** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2)` | Direct copy/assignment of a value |
| 159 | `0x4e3b6b` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 160 | `0x4e3b6b` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4e3b70` | **COPY** | `(ram, 0xb613e8, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x4e3b79` | **CALL** | `` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 163 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e3b79` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x4e3b82` | **COPY** | `(ram, 0xb613f0, 2)` | `(const, 0xa9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4e3b8b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 176 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4e3b8b` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4e3b93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x4e3b96` | **CBRANCH** | `` | `(ram, 0x4e3ba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4e3b98` | **COPY** | `(ram, 0xb613f2, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4e3ba1` | **BRANCH** | `` | `(ram, 0x4e3bba, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x4e3ba5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x4e3bac` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100000c6, 2), (const, 0xa1, 2)` | Integer addition |
| 193 | `0x4e3bac` | **INT_MULT** | `(unique, 0x100000c6, 2)` | `(unique, 0x100000ca, 2), (const, 0x2, 2)` | Integer multiplication |
| | | | | | |
| 194 | `0x4e3bb3` | **INT_ZEXT** | `(unique, 0x100000ca, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 195 | `0x4e3bba` | **MULTIEQUAL** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x4e3bc0` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(ram, 0xb6140c, 4), (const, 0x598, 4)` | Integer addition |
| 197 | `0x4e3bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x4e3bc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4e3bc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x4e3bd3` | **CBRANCH** | `` | `(ram, 0x4e3bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4e3bd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x4e3bd8` | **CBRANCH** | `` | `(ram, 0x4e3be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4e3bda` | **COPY** | `(ram, 0xb613f4, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4e3be1` | **BRANCH** | `` | `(ram, 0x4e3bea, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x4e3be3` | **COPY** | `(ram, 0xb613f4, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x4e3bea` | **MULTIEQUAL** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (ram, 0xb613f4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x4e3bef` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(ram, 0xb61410, 4), (const, 0x598, 4)` | Integer addition |
| 208 | `0x4e3bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x4e3bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4e3bf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x4e3bf8` | **CBRANCH** | `` | `(ram, 0x4e3bff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4e3bfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x4e3bfd` | **CBRANCH** | `` | `(ram, 0x4e3c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4e3bff` | **COPY** | `(ram, 0xb613f6, 2)` | `(const, 0xa7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x4e3c06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x4e3c06` | **COPY** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2)` | Direct copy/assignment of a value |
| 217 | `0x4e3c06` | **COPY** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2)` | Direct copy/assignment of a value |
| 218 | `0x4e3c06` | **COPY** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2)` | Direct copy/assignment of a value |
| 219 | `0x4e3c06` | **COPY** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2)` | Direct copy/assignment of a value |
| 220 | `0x4e3c06` | **COPY** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2)` | Direct copy/assignment of a value |
| 221 | `0x4e3c06` | **COPY** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2)` | Direct copy/assignment of a value |
| 222 | `0x4e3c06` | **COPY** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2)` | Direct copy/assignment of a value |
| 223 | `0x4e3c06` | **COPY** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2)` | Direct copy/assignment of a value |
| 224 | `0x4e3c06` | **COPY** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2)` | Direct copy/assignment of a value |
| 225 | `0x4e3c06` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 226 | `0x4e3c06` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x4e3c07` | **COPY** | `(ram, 0xb613f6, 2)` | `(const, 0xa8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x4e3c0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x4e3c0e` | **COPY** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2)` | Direct copy/assignment of a value |
| 230 | `0x4e3c0e` | **COPY** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2)` | Direct copy/assignment of a value |
| 231 | `0x4e3c0e` | **COPY** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2)` | Direct copy/assignment of a value |
| 232 | `0x4e3c0e` | **COPY** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2)` | Direct copy/assignment of a value |
| 233 | `0x4e3c0e` | **COPY** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2)` | Direct copy/assignment of a value |
| 234 | `0x4e3c0e` | **COPY** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2)` | Direct copy/assignment of a value |
| 235 | `0x4e3c0e` | **COPY** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2)` | Direct copy/assignment of a value |
| 236 | `0x4e3c0e` | **COPY** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2)` | Direct copy/assignment of a value |
| 237 | `0x4e3c0e` | **COPY** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2)` | Direct copy/assignment of a value |
| 238 | `0x4e3c0e` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 239 | `0x4e3c0e` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x4e3c13` | **COPY** | `(ram, 0xb613e8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x4e3c1c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 242 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x4e3c24` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x4e3c27` | **COPY** | `(ram, 0xb613f2, 2)` | `(const, 0xa4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x4e3c34` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100000b2, 2), (const, 0xaa, 2)` | Integer addition |
| | | | | | |
| 256 | `0x4e3c39` | **INT_ZEXT** | `(unique, 0x100000b2, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 257 | `0x4e3c3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 258 | `0x4e3c3f` | **COPY** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2)` | Direct copy/assignment of a value |
| 259 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613e8, 2)` | `(ram, 0xb613e8, 2), (ram, 0xb613e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e3c3f` | **COPY** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2)` | Direct copy/assignment of a value |
| 261 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613ec, 2)` | `(ram, 0xb613ec, 2), (ram, 0xb613ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e3c3f` | **COPY** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2)` | Direct copy/assignment of a value |
| 263 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613ee, 2)` | `(ram, 0xb613ee, 2), (ram, 0xb613ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e3c3f` | **COPY** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2)` | Direct copy/assignment of a value |
| 265 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613f0, 2)` | `(ram, 0xb613f0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4e3c3f` | **COPY** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2)` | Direct copy/assignment of a value |
| 267 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613f2, 2)` | `(ram, 0xb613f2, 2), (ram, 0xb613f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4e3c3f` | **COPY** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2)` | Direct copy/assignment of a value |
| 269 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613f4, 2)` | `(ram, 0xb613f4, 2), (ram, 0xb613f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4e3c3f` | **COPY** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2)` | Direct copy/assignment of a value |
| 271 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613f6, 2)` | `(ram, 0xb613f6, 2), (ram, 0xb613f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4e3c3f` | **COPY** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2)` | Direct copy/assignment of a value |
| 273 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613f8, 2)` | `(ram, 0xb613f8, 2), (ram, 0xb613f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4e3c3f` | **COPY** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2)` | Direct copy/assignment of a value |
| 275 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb613fa, 2)` | `(ram, 0xb613fa, 2), (ram, 0xb613fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4e3c3f` | **COPY** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4)` | Direct copy/assignment of a value |
| 277 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb6140c, 4)` | `(ram, 0xb6140c, 4), (ram, 0xb6140c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4e3c3f` | **COPY** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4)` | Direct copy/assignment of a value |
| 279 | `0x4e3c3f` | **MULTIEQUAL** | `(ram, 0xb61410, 4)` | `(ram, 0xb61410, 4), (ram, 0xb61410, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |