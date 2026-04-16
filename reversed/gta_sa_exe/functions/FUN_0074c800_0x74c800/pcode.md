# P-code Listing: `FUN_0074c800`

> **Function:** `FUN_0074c800` | **Entry:** `0x74c800` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00758a90` | `0x758a90` | — | [method.md](../FUN_00758a90_0x758a90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074e2b0` | `0x74e2b0` | — | [method.md](../FUN_0074e2b0_0x74e2b0/method.md) | No |
| `FUN_00758c00` | `0x758c00` | — | [method.md](../FUN_00758c00_0x758c00/method.md) | No |
| `FUN_0075d970` | `0x75d970` | — | [method.md](../FUN_0075d970_0x75d970/method.md) | No |
| `FUN_00758b80` | `0x758b80` | — | [method.md](../FUN_00758b80_0x758b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| undefined2 * | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c80a` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x74c80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74c80a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74c80f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x74c811` | **COPY** | `(unique, 0x1000011b, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x74c815` | **COPY** | `(unique, 0x10000121, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x74c819` | **COPY** | `(unique, 0x10000127, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x74c81d` | **CBRANCH** | `` | `(ram, 0x74ca38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x74c823` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x74c823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x74c823` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74c827` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x758a90, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x74c827` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x74c831` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x74c837` | **CBRANCH** | `` | `(ram, 0x74ca4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74c83d` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 16 | `0x74c83d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x74c83d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x74c842` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 19 | `0x74c842` | **CBRANCH** | `` | `(ram, 0x74ca1d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x74c84f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x74c85c` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 22 | `0x74c85c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x74c85c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1000...` | Indirect (virtual/computed) function call |
| 24 | `0x74c85c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x74c85c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x74c872` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 27 | `0x74c872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x74c872` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 29 | `0x74c872` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74c872` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x74c887` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 32 | `0x74c887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x74c887` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 34 | `0x74c887` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74c887` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x74c891` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x74c891` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x74c891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x74c899` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x74c89d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 41 | `0x74c89d` | **CBRANCH** | `` | `(ram, 0x74c9e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x74c8a3` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x74c8a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x74c8a3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x74c8a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x74c8a3` | **MULTIEQUAL** | `(unique, 0x10000117, 2)` | `(unique, 0x1000011b, 2), (unique, 0x10000119, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x74c8a3` | **MULTIEQUAL** | `(unique, 0x1000011d, 2)` | `(unique, 0x10000121, 2), (unique, 0x1000011f, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x74c8a3` | **MULTIEQUAL** | `(unique, 0x10000123, 2)` | `(unique, 0x10000127, 2), (unique, 0x10000125, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x74c8a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x74c8ac` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x74c8ae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 52 | `0x74c8ae` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 53 | `0x74c8ae` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 54 | `0x74c8ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x74c8ae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x74c8b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Integer multiplication |
| 57 | `0x74c8b3` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x74c8b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x74c8b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 60 | `0x74c8bb` | **CALL** | `(unique, 0x10000165, 4)` | `(ram, 0x74e2b0, 8), (unique, 0x6600, 4), (unique, 0x17100...` | Direct function call |
| 61 | `0x74c8bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74c8bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x74c8c0` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 64 | `0x74c8c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x74c8c2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x74c8d0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x10000117, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 67 | `0x74c8d0` | **CBRANCH** | `` | `(ram, 0x74c8eb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x74c8d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x74c8d8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x74c8de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x74c8de` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x74c8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x74c8de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 74 | `0x74c8de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x74c8e1` | **CBRANCH** | `` | `(ram, 0x74c8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x74c8e3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x74c8e4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (unique, 0x10000117, 2)` | Unsigned integer less-than (<) |
| 78 | `0x74c8e4` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 79 | `0x74c8e9` | **CBRANCH** | `` | `(ram, 0x74c8d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x74c8eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (unique, 0x10000117, 2)` | Integer equality comparison (==) |
| 81 | `0x74c8eb` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x74c8eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x74c8f0` | **CBRANCH** | `` | `(ram, 0x74c90a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x74c8f8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x74c8fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x74c8fe` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x74c8fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x74c8fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74c8fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x74c905` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000117, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 91 | `0x74c90a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x74c90a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x74c90a` | **MULTIEQUAL** | `(unique, 0x10000119, 2)` | `(unique, 0x10000117, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x74c90c` | **CBRANCH** | `` | `(ram, 0x74c910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x74c90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x74c910` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x74c910` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x74c917` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x1000011d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 99 | `0x74c917` | **CBRANCH** | `` | `(ram, 0x74c932, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x74c919` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x74c91f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x74c925` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x74c925` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 104 | `0x74c925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 105 | `0x74c925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 106 | `0x74c925` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x74c928` | **CBRANCH** | `` | `(ram, 0x74c932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x74c92a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x74c92b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (unique, 0x1000011d, 2)` | Unsigned integer less-than (<) |
| 110 | `0x74c92b` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 111 | `0x74c930` | **CBRANCH** | `` | `(ram, 0x74c919, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x74c932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x1000011d, 2)` | Integer equality comparison (==) |
| 113 | `0x74c932` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x74c932` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x74c937` | **CBRANCH** | `` | `(ram, 0x74c951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x74c93f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x74c945` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x74c945` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x74c945` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x14, 4)` | Store value to memory address |
| 120 | `0x74c945` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74c945` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x74c94c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x1000011d, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 123 | `0x74c951` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x74c951` | **MULTIEQUAL** | `(unique, 0x1000011f, 2)` | `(unique, 0x1000011d, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x74c955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x74c955` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x74c958` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x74c95f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x10000123, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 129 | `0x74c95f` | **CBRANCH** | `` | `(ram, 0x74c97f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x74c961` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x74c967` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x74c96d` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 133 | `0x74c96d` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 134 | `0x74c96d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 135 | `0x74c96d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 136 | `0x74c96d` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x74c971` | **CBRANCH** | `` | `(ram, 0x74c97b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x74c973` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x74c974` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (unique, 0x10000123, 2)` | Unsigned integer less-than (<) |
| 140 | `0x74c974` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 141 | `0x74c979` | **CBRANCH** | `` | `(ram, 0x74c961, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x74c97f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x10000123, 2)` | Integer equality comparison (==) |
| 143 | `0x74c97f` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x74c97f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x74c984` | **CBRANCH** | `` | `(ram, 0x74c9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x74c98c` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x74c992` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 148 | `0x74c992` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 149 | `0x74c992` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x74c992` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x74c992` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x74c99e` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000123, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 153 | `0x74c9a3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x74c9a3` | **MULTIEQUAL** | `(unique, 0x10000125, 2)` | `(unique, 0x10000123, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x74c9a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x74c9a9` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x10000139, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x74c9a9` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 158 | `0x74c9a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x74c9a9` | **INT_RIGHT** | `(unique, 0x10000139, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 160 | `0x74c9b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x74c9b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x74c9b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x74c9b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x74c9bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x74c9c9` | **CALL** | `` | `(ram, 0x758c00, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 166 | `0x74c9c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x74c9d2` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x74c9d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x74c9d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x74c9d8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x74c9df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 172 | `0x74c9df` | **CBRANCH** | `` | `(ram, 0x74c8a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x74c9e5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x74c9f0` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 175 | `0x74c9f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x74c9f0` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 177 | `0x74c9f0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x74c9f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x74ca01` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 180 | `0x74ca01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x74ca01` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x74ca01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74ca01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x74ca11` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 185 | `0x74ca11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x74ca11` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x74ca11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x74ca11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x74ca1d` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x74ca1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x74ca1d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0x74ca1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x74ca1d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x74ca1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x74ca29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75d970, 8), (register, 0x0, 4), (register, 0x206, 1)` | Direct function call |
| 196 | `0x74ca29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x74ca31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x74ca33` | **CBRANCH** | `` | `(ram, 0x74ca41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x74ca35` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 200 | `0x74ca35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 201 | `0x74ca35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74ca35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x74ca38` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x74ca39` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 205 | `0x74ca39` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x74ca40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 207 | `0x74ca40` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 208 | `0x74ca40` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 209 | `0x74ca40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 210 | `0x74ca42` | **CALL** | `` | `(ram, 0x758b80, 8), (register, 0x0, 4)` | Direct function call |
| 211 | `0x74ca42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x74ca4a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x74ca4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x74ca52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x74ca52` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |