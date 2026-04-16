# P-code Listing: `FUN_00760cf0`

> **Function:** `FUN_00760cf0` | **Entry:** `0x760cf0` | **Total ops:** 118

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
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760cf4` | **COPY** | `(ram, 0xc926f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x760cf9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x760cfe` | **COPY** | `(ram, 0xc926fc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x760d03` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc94af8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x760d08` | **COPY** | `(ram, 0xc92700, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x760d0f` | **COPY** | `(ram, 0xc92704, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x760d14` | **COPY** | `(ram, 0xc94bf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x760d1a` | **COPY** | `(ram, 0xc92708, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x760d1f` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x760d21` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x760d21` | **CBRANCH** | `` | `(ram, 0x760d23, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x760d21` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x760d21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x760d21` | **BRANCH** | `` | `(ram, 0x760d21, 1)` | Unconditional jump to target address |
| 14 | `0x760d21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x760d21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x760d21` | **INDIRECT** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4), (ram, 0xc926f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x760d21` | **INDIRECT** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4), (ram, 0xc926fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x760d21` | **INDIRECT** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4), (ram, 0xc92700, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x760d21` | **INDIRECT** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4), (ram, 0xc92704, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x760d21` | **INDIRECT** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4), (ram, 0xc92708, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x760d21` | **INDIRECT** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4), (ram, 0xc94bf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x760d21` | **INDIRECT** | `(ram, 0xc94c04, 4)` | `(ram, 0xc94c04, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc94c04, 4)` | `(ram, 0xc94c04, 4), (ram, 0xc94c04, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x760d21` | **INDIRECT** | `(ram, 0xc9bfc4, 4)` | `(ram, 0xc9bfc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc9bfc4, 4)` | `(ram, 0xc9bfc4, 4), (ram, 0xc9bfc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x760d21` | **INDIRECT** | `(ram, 0xc9bfc8, 4)` | `(ram, 0xc9bfc8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc9bfc8, 4)` | `(ram, 0xc9bfc8, 4), (ram, 0xc9bfc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x760d21` | **INDIRECT** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4), (ram, 0xc9bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x760d21` | **INDIRECT** | `(ram, 0xc9bffc, 4)` | `(ram, 0xc9bffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x760d21` | **MULTIEQUAL** | `(ram, 0xc9bffc, 4)` | `(ram, 0xc9bffc, 4), (ram, 0xc9bffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x760d21` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x760d21` | **COPY** | `(unique, 0x10000022, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x760d2d` | **COPY** | `(ram, 0xc94afc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x760d32` | **COPY** | `(ram, 0xc94b00, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x760d37` | **COPY** | `(ram, 0xc94b10, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x760d3c` | **COPY** | `(ram, 0xc94b14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x760d41` | **COPY** | `(ram, 0xc94b1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x760d4b` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xc9bfc4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x760d50` | **PTRSUB** | `(ram, 0xc94bfc, 4)` | `(const, 0x0, 4), (const, 0xc926f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x760d5a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x760d5f` | **COPY** | `(ram, 0xc94b04, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x760d65` | **COPY** | `(ram, 0xc94b20, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x760d6b` | **COPY** | `(ram, 0xc94b24, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x760d76` | **CBRANCH** | `` | `(ram, 0x760d9e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x760d78` | **COPY** | `(ram, 0xc94c00, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x760d82` | **MULTIEQUAL** | `(ram, 0xc94c00, 4)` | `(ram, 0xc94c00, 4), (register, 0x4, 4), (ram, 0xc94c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x760d82` | **MULTIEQUAL** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4), (ram, 0xc9bfec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x760d87` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (ram, 0xc9bfc8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x760d8c` | **COPY** | `(ram, 0xc94c04, 4)` | `(ram, 0xc9bfc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x760d91` | **CBRANCH** | `` | `(ram, 0x760d9d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x760d93` | **COPY** | `(ram, 0xc94c04, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x760d9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x760d9d` | **COPY** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4)` | Direct copy/assignment of a value |
| 61 | `0x760d9d` | **COPY** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4)` | Direct copy/assignment of a value |
| 62 | `0x760d9d` | **COPY** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4)` | Direct copy/assignment of a value |
| 63 | `0x760d9d` | **COPY** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4)` | Direct copy/assignment of a value |
| 64 | `0x760d9d` | **COPY** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4)` | Direct copy/assignment of a value |
| 65 | `0x760d9d` | **COPY** | `(ram, 0xc94afc, 4)` | `(ram, 0xc94afc, 4)` | Direct copy/assignment of a value |
| 66 | `0x760d9d` | **COPY** | `(ram, 0xc94b00, 4)` | `(ram, 0xc94b00, 4)` | Direct copy/assignment of a value |
| 67 | `0x760d9d` | **COPY** | `(ram, 0xc94b04, 4)` | `(ram, 0xc94b04, 4)` | Direct copy/assignment of a value |
| 68 | `0x760d9d` | **COPY** | `(ram, 0xc94b10, 4)` | `(ram, 0xc94b10, 4)` | Direct copy/assignment of a value |
| 69 | `0x760d9d` | **COPY** | `(ram, 0xc94b14, 4)` | `(ram, 0xc94b14, 4)` | Direct copy/assignment of a value |
| 70 | `0x760d9d` | **COPY** | `(ram, 0xc94b1c, 4)` | `(ram, 0xc94b1c, 4)` | Direct copy/assignment of a value |
| 71 | `0x760d9d` | **COPY** | `(ram, 0xc94b20, 4)` | `(ram, 0xc94b20, 4)` | Direct copy/assignment of a value |
| 72 | `0x760d9d` | **COPY** | `(ram, 0xc94b24, 4)` | `(ram, 0xc94b24, 4)` | Direct copy/assignment of a value |
| 73 | `0x760d9d` | **COPY** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4)` | Direct copy/assignment of a value |
| 74 | `0x760d9d` | **COPY** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4)` | Direct copy/assignment of a value |
| 75 | `0x760d9d` | **COPY** | `(ram, 0xc94c00, 4)` | `(ram, 0xc94c00, 4)` | Direct copy/assignment of a value |
| 76 | `0x760d9d` | **COPY** | `(ram, 0xc94c04, 4)` | `(ram, 0xc94c04, 4)` | Direct copy/assignment of a value |
| 77 | `0x760d9d` | **MULTIEQUAL** | `(ram, 0xc94c04, 4)` | `(ram, 0xc94c04, 4), (ram, 0xc94c04, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x760d9d` | **COPY** | `(ram, 0xc9bfc4, 4)` | `(ram, 0xc9bfc4, 4)` | Direct copy/assignment of a value |
| 79 | `0x760d9d` | **COPY** | `(ram, 0xc9bfc8, 4)` | `(ram, 0xc9bfc8, 4)` | Direct copy/assignment of a value |
| 80 | `0x760d9d` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |
| 81 | `0x760d9d` | **COPY** | `(ram, 0xc9bffc, 4)` | `(ram, 0xc9bffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x760d9e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 83 | `0x760da3` | **CBRANCH** | `` | `(ram, 0x760dc0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x760dae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bffc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 85 | `0x760dae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x760db1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 87 | `0x760db2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x760db5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 89 | `0x760dbe` | **BRANCH** | `` | `(ram, 0x760d82, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x760dc0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x760dc5` | **CBRANCH** | `` | `(ram, 0x760ddf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x760dcc` | **COPY** | `(ram, 0xc94c00, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x760dd6` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xc9bfec, 4), (const, 0xffffffc1, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x760ddd` | **BRANCH** | `` | `(ram, 0x760d82, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x760ddf` | **COPY** | `(ram, 0xc94c00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x760de5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x760de5` | **COPY** | `(ram, 0xc926f8, 4)` | `(ram, 0xc926f8, 4)` | Direct copy/assignment of a value |
| 98 | `0x760de5` | **COPY** | `(ram, 0xc926fc, 4)` | `(ram, 0xc926fc, 4)` | Direct copy/assignment of a value |
| 99 | `0x760de5` | **COPY** | `(ram, 0xc92700, 4)` | `(ram, 0xc92700, 4)` | Direct copy/assignment of a value |
| 100 | `0x760de5` | **COPY** | `(ram, 0xc92704, 4)` | `(ram, 0xc92704, 4)` | Direct copy/assignment of a value |
| 101 | `0x760de5` | **COPY** | `(ram, 0xc92708, 4)` | `(ram, 0xc92708, 4)` | Direct copy/assignment of a value |
| 102 | `0x760de5` | **COPY** | `(ram, 0xc94afc, 4)` | `(ram, 0xc94afc, 4)` | Direct copy/assignment of a value |
| 103 | `0x760de5` | **COPY** | `(ram, 0xc94b00, 4)` | `(ram, 0xc94b00, 4)` | Direct copy/assignment of a value |
| 104 | `0x760de5` | **COPY** | `(ram, 0xc94b04, 4)` | `(ram, 0xc94b04, 4)` | Direct copy/assignment of a value |
| 105 | `0x760de5` | **COPY** | `(ram, 0xc94b10, 4)` | `(ram, 0xc94b10, 4)` | Direct copy/assignment of a value |
| 106 | `0x760de5` | **COPY** | `(ram, 0xc94b14, 4)` | `(ram, 0xc94b14, 4)` | Direct copy/assignment of a value |
| 107 | `0x760de5` | **COPY** | `(ram, 0xc94b1c, 4)` | `(ram, 0xc94b1c, 4)` | Direct copy/assignment of a value |
| 108 | `0x760de5` | **COPY** | `(ram, 0xc94b20, 4)` | `(ram, 0xc94b20, 4)` | Direct copy/assignment of a value |
| 109 | `0x760de5` | **COPY** | `(ram, 0xc94b24, 4)` | `(ram, 0xc94b24, 4)` | Direct copy/assignment of a value |
| 110 | `0x760de5` | **COPY** | `(ram, 0xc94bf8, 4)` | `(ram, 0xc94bf8, 4)` | Direct copy/assignment of a value |
| 111 | `0x760de5` | **COPY** | `(ram, 0xc94bfc, 4)` | `(ram, 0xc94bfc, 4)` | Direct copy/assignment of a value |
| 112 | `0x760de5` | **COPY** | `(ram, 0xc94c00, 4)` | `(ram, 0xc94c00, 4)` | Direct copy/assignment of a value |
| 113 | `0x760de5` | **COPY** | `(ram, 0xc94c04, 4)` | `(ram, 0xc94c04, 4)` | Direct copy/assignment of a value |
| 114 | `0x760de5` | **COPY** | `(ram, 0xc9bfc4, 4)` | `(ram, 0xc9bfc4, 4)` | Direct copy/assignment of a value |
| 115 | `0x760de5` | **COPY** | `(ram, 0xc9bfc8, 4)` | `(ram, 0xc9bfc8, 4)` | Direct copy/assignment of a value |
| 116 | `0x760de5` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |
| 117 | `0x760de5` | **COPY** | `(ram, 0xc9bffc, 4)` | `(ram, 0xc9bffc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |