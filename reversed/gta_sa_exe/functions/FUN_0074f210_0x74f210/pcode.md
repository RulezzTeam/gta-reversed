# P-code Listing: `FUN_0074f210`

> **Function:** `FUN_0074f210` | **Entry:** `0x74f210` | **Total ops:** 260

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
| `FUN_00758c00` | `0x758c00` | — | [method.md](../FUN_00758c00_0x758c00/method.md) | No |
| `FUN_0075d970` | `0x75d970` | — | [method.md](../FUN_0075d970_0x75d970/method.md) | No |
| `FUN_00758b80` | `0x758b80` | — | [method.md](../FUN_00758b80_0x758b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f223` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x74f223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74f223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74f226` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74f22a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x74f230` | **CBRANCH** | `` | `(ram, 0x74f23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74f230` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x74f235` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x74f23e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x74f23e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x74f23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 11 | `0x74f23f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x74f23f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x74f23f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x74f23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x74f242` | **CBRANCH** | `` | `(ram, 0x74f496, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x74f248` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x74f248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x74f248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x74f24d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000197, 4)` | Load value from memory address |
| 20 | `0x74f24d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x74f24d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74f24d` | **CAST** | `(unique, 0x10000197, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x74f254` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x74f254` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 25 | `0x74f257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x74f257` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x74f25a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x74f260` | **CBRANCH** | `` | `(ram, 0x74f48f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x74f268` | **LOAD** | `(unique, 0x10000177, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x74f268` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x74f268` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x74f270` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x758a90, 8), (unique, 0x17100, 2)` | Direct function call |
| 33 | `0x74f270` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x74f27c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x74f282` | **CBRANCH** | `` | `(ram, 0x74f4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x74f288` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x74f288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x74f288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x74f28b` | **COPY** | `(unique, 0x10000109, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x74f28f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x74f291` | **COPY** | `(unique, 0x1000010f, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x74f295` | **COPY** | `(unique, 0x10000115, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x74f299` | **CBRANCH** | `` | `(ram, 0x74f474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x74f2a5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x74f2b2` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 46 | `0x74f2b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x74f2b2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1000...` | Indirect (virtual/computed) function call |
| 48 | `0x74f2b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74f2b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x74f2c8` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 51 | `0x74f2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x74f2c8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 53 | `0x74f2c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74f2c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x74f2dd` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 56 | `0x74f2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x74f2dd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 58 | `0x74f2dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74f2dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x74f2ea` | **LOAD** | `(unique, 0x1000017b, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x74f2ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x74f2ea` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x74f2f5` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x74f2f9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 65 | `0x74f2f9` | **CBRANCH** | `` | `(ram, 0x74f436, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x74f2ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x74f2ff` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x74f2ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x74f2ff` | **MULTIEQUAL** | `(unique, 0x10000105, 2)` | `(unique, 0x10000109, 2), (unique, 0x10000107, 2)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x74f2ff` | **MULTIEQUAL** | `(unique, 0x1000010b, 2)` | `(unique, 0x1000010f, 2), (unique, 0x1000010d, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x74f2ff` | **MULTIEQUAL** | `(unique, 0x10000111, 2)` | `(unique, 0x10000115, 2), (unique, 0x10000113, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x74f2ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x74f302` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x74f304` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x74f306` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8, 4)` | Integer multiplication |
| 76 | `0x74f306` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 77 | `0x74f306` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x74f314` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x74f314` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001af, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x74f314` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x74f314` | **CAST** | `(unique, 0x100001af, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x74f318` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x74f318` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 84 | `0x74f318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x74f318` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x74f31f` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 87 | `0x74f31f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x74f321` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x10000105, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 89 | `0x74f321` | **CBRANCH** | `` | `(ram, 0x74f33d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x74f323` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x74f329` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x74f32f` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x74f32f` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 94 | `0x74f32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 95 | `0x74f32f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 96 | `0x74f32f` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x74f333` | **CBRANCH** | `` | `(ram, 0x74f33d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x74f335` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x74f336` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (unique, 0x10000105, 2)` | Unsigned integer less-than (<) |
| 100 | `0x74f336` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x74f33b` | **CBRANCH** | `` | `(ram, 0x74f323, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x74f33d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (unique, 0x10000105, 2)` | Integer equality comparison (==) |
| 103 | `0x74f33d` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 104 | `0x74f33d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x74f342` | **CBRANCH** | `` | `(ram, 0x74f35d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x74f34a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x74f350` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x74f350` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 109 | `0x74f350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 110 | `0x74f350` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74f350` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x74f358` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000105, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 113 | `0x74f35d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x74f35d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x74f35d` | **MULTIEQUAL** | `(unique, 0x10000107, 2)` | `(unique, 0x10000105, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x74f35f` | **CBRANCH** | `` | `(ram, 0x74f363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x74f361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x74f363` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x74f367` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x74f36e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x1000010b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 121 | `0x74f36e` | **CBRANCH** | `` | `(ram, 0x74f385, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x74f370` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x74f372` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 124 | `0x74f378` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 125 | `0x74f378` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 126 | `0x74f378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 127 | `0x74f378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 128 | `0x74f378` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x74f37b` | **CBRANCH** | `` | `(ram, 0x74f385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x74f37d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 131 | `0x74f37e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (unique, 0x1000010b, 2)` | Unsigned integer less-than (<) |
| 132 | `0x74f37e` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x74f383` | **CBRANCH** | `` | `(ram, 0x74f370, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x74f385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x1000010b, 2)` | Integer equality comparison (==) |
| 135 | `0x74f385` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x74f385` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x74f38a` | **CBRANCH** | `` | `(ram, 0x74f3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x74f38e` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x74f394` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x74f394` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 141 | `0x74f394` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 142 | `0x74f394` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x74f394` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x74f39b` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x1000010b, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 145 | `0x74f3a0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x74f3a0` | **MULTIEQUAL** | `(unique, 0x1000010d, 2)` | `(unique, 0x1000010b, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x74f3a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x74f3a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x74f3ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x74f3b2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x10000111, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 151 | `0x74f3b2` | **CBRANCH** | `` | `(ram, 0x74f3ce, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x74f3b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x74f3b6` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x74f3bc` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x74f3bc` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 156 | `0x74f3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 157 | `0x74f3bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 158 | `0x74f3bc` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x74f3c0` | **CBRANCH** | `` | `(ram, 0x74f3ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x74f3c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x74f3c3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (unique, 0x10000111, 2)` | Unsigned integer less-than (<) |
| 162 | `0x74f3c3` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x74f3c8` | **CBRANCH** | `` | `(ram, 0x74f3b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x74f3ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (unique, 0x10000111, 2)` | Integer equality comparison (==) |
| 165 | `0x74f3ce` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x74f3ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x74f3d3` | **CBRANCH** | `` | `(ram, 0x74f3ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x74f3d7` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 169 | `0x74f3dd` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 170 | `0x74f3dd` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 171 | `0x74f3dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 172 | `0x74f3dd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74f3dd` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x74f3e9` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x10000111, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 175 | `0x74f3ee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x74f3ee` | **MULTIEQUAL** | `(unique, 0x10000113, 2)` | `(unique, 0x10000111, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x74f3f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x74f3f0` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x1000017f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 179 | `0x74f3f0` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x6, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 180 | `0x74f3f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x74f3f0` | **INT_RIGHT** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 182 | `0x74f3f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x74f3f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x74f403` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x74f403` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x74f409` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x74f414` | **CALL** | `` | `(ram, 0x758c00, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 188 | `0x74f414` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x74f41f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d1, 4)` | Load value from memory address |
| 190 | `0x74f41f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x74f41f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x74f41f` | **CAST** | `(unique, 0x100001d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x74f429` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x74f430` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100001d5, 4)` | Signed integer less-than (<) |
| 195 | `0x74f430` | **CBRANCH** | `` | `(ram, 0x74f2ff, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 196 | `0x74f430` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x74f436` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x74f441` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 199 | `0x74f441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x74f441` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 201 | `0x74f441` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74f441` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x74f451` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 204 | `0x74f451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x74f451` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 206 | `0x74f451` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x74f451` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x74f45e` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 209 | `0x74f45e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x74f45e` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 211 | `0x74f45e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74f45e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x74f474` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 214 | `0x74f474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x74f474` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0x74f474` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x74f474` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x74f474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x74f480` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75d970, 8), (register, 0x0, 4), (register, 0x206, 1)` | Direct function call |
| 220 | `0x74f480` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x74f488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x74f48a` | **CBRANCH** | `` | `(ram, 0x74f4c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x74f48c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 224 | `0x74f48c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x74f48c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x74f48f` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 227 | `0x74f48f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x74f48f` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x74f48f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014f, 4), (stack, 0xfffffffffffffee0, 4), ...` | Pointer arithmetic with element-size scaling |
| 230 | `0x74f48f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x74f493` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 232 | `0x74f494` | **BRANCH** | `` | `(ram, 0x74f4a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x74f498` | **LOAD** | `(unique, 0x1000018f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x74f498` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x74f498` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x74f49b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 237 | `0x74f49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x74f49c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x74f49f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 240 | `0x74f49f` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x74f49f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000167, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x74f4a3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 243 | `0x74f4a3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x74f4a3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x74f4a3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x74f4ad` | **CBRANCH** | `` | `(ram, 0x74f23f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 247 | `0x74f4ad` | **COPY** | `(unique, 0x10000187, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x74f4b4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x74f4bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x74f4bf` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x74f4c1` | **CALL** | `` | `(ram, 0x758b80, 8), (register, 0x0, 4)` | Direct function call |
| 252 | `0x74f4c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x74f4c9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x74f4cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x74f4cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x74f4d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 257 | `0x74f4d5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 258 | `0x74f4d5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 259 | `0x74f4d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |