# P-code Listing: `FUN_005c5ac0`

> **Function:** `FUN_005c5ac0` | **Entry:** `0x5c5ac0` | **Total ops:** 256

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `0x5c54f0` | — | [method.md](../FUN_005c54f0_0x5c54f0/method.md) | No |
| `FUN_005c5560` | `0x5c5560` | — | [method.md](../FUN_005c5560_0x5c5560/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5aca` | **CALL** | `` | `(ram, 0x5c54f0, 8), (const, 0xda, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5c5adc` | **CALL** | `` | `(ram, 0x5c5560, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5c5ae1` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5c5ae1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c5ae1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5c5ae4` | **LOAD** | `(unique, 0x1000017d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5c5ae4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c5ae4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x5c5aea` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 9 | `0x5c5aea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c5aec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 11 | `0x5c5aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5c5af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5c5af0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5c5af3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x5c5af4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x5c5af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5c5af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x5c5af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 19 | `0x5c5af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5c5afa` | **CBRANCH** | `` | `(ram, 0x5c5b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5c5afd` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5c5afd` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x5c5afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5c5afd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5c5b03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5c5b05` | **CBRANCH** | `` | `(ram, 0x5c5b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5c5b07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x5c5b0e` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x5c5b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 30 | `0x5c5b0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5c5b11` | **LOAD** | `(unique, 0x100001a8, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x5c5b11` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5c5b14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 34 | `0x5c5b14` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 35 | `0x5c5b19` | **BRANCH** | `` | `(ram, 0x5c5b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5c5b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5c5b20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5c5b27` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5c5b2b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 40 | `0x5c5b2b` | **CBRANCH** | `` | `(ram, 0x5c5beb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5c5b31` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5c5b37` | **LOAD** | `(unique, 0x100001ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5c5b37` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5c5b37` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5c5b37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c5b37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5c5b3a` | **LOAD** | `(unique, 0x100001b0, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 48 | `0x5c5b3a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5c5b3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x5c5b3e` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 51 | `0x5c5b3e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5c5b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 53 | `0x5c5b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x5c5b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5c5b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5c5b47` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5c5b48` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x5c5b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x5c5b49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x5c5b4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 61 | `0x5c5b4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5c5b4e` | **CBRANCH** | `` | `(ram, 0x5c5b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5c5b51` | **LOAD** | `(unique, 0x100001b8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5c5b51` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x5c5b51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5c5b51` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c5b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5c5b59` | **CBRANCH** | `` | `(ram, 0x5c5b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5c5b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x5c5b5d` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x5c5b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 72 | `0x5c5b5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5c5b64` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x5c5b64` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5c5b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 76 | `0x5c5b67` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 77 | `0x5c5b6c` | **LOAD** | `(unique, 0x10000181, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x5c5b6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5c5b6c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 80 | `0x5c5b72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5c5b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5c5b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 83 | `0x5c5b74` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x5c5b74` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5c5b77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5c5b77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4)` | Load value from memory address |
| 87 | `0x5c5b77` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x5c5b77` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5c5b7a` | **CBRANCH** | `` | `(ram, 0x5c5b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5c5b7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5c5b7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5c5b82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5c5b84` | **CBRANCH** | `` | `(ram, 0x5c5b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c5b84` | **COPY** | `(unique, 0x10000195, 1)` | `(unique, 0x17200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5c5b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x5c5b86` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5c5b8c` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x5c5b8c` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5c5b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x5c5b90` | **CBRANCH** | `` | `(ram, 0x5c5b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5c5b92` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0xb1, 4)` | Integer addition |
| 102 | `0x5c5b92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x5c5b92` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 104 | `0x5c5b92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5c5b98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5c5b9a` | **CBRANCH** | `` | `(ram, 0x5c5b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5c5b9a` | **COPY** | `(unique, 0x10000196, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5c5b9c` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x5c5b9c` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x10000195, 1), (unique, 0x10000196, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5c5b9c` | **COPY** | `(register, 0x8, 1)` | `(unique, 0x10000197, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5c5b9e` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5c5b9e` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17200, 1), (unique, 0x17200, 1), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5c5b9e` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17200, 1), (register, 0x8, 1), (register, 0x8,...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5c5b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5c5b9e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5c5ba1` | **INT_MULT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer multiplication |
| | | | | | |
| 117 | `0x5c5ba4` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer addition |
| | | | | | |
| 118 | `0x5c5ba6` | **LOAD** | `(unique, 0x100001d8, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 119 | `0x5c5ba6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5c5ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 121 | `0x5c5baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x5c5bac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5c5bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5c5baf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 125 | `0x5c5bb0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x5c5bb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x5c5bb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 128 | `0x5c5bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 129 | `0x5c5bb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x5c5bb6` | **CBRANCH** | `` | `(ram, 0x5c5bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5c5bb9` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x5c5bb9` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 133 | `0x5c5bb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5c5bb9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5c5bbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x5c5bc1` | **CBRANCH** | `` | `(ram, 0x5c5bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x5c5bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x5c5bc5` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x5c5bc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 140 | `0x5c5bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5c5bcc` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 142 | `0x5c5bcc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x5c5bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 144 | `0x5c5bcf` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 145 | `0x5c5bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x5c5bd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5c5bda` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x5c5bdb` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x5c5be0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 150 | `0x5c5be0` | **CBRANCH** | `` | `(ram, 0x5c5b37, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5c5beb` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x5c5beb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5c5beb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5c5bee` | **LOAD** | `(unique, 0x10000185, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x5c5bee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5c5bee` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 157 | `0x5c5bf4` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 158 | `0x5c5bf4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c5bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 160 | `0x5c5bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x5c5bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5c5bfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5c5bfd` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 164 | `0x5c5bfe` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 165 | `0x5c5bfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x5c5bff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 167 | `0x5c5c02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 168 | `0x5c5c02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5c5c05` | **CBRANCH** | `` | `(ram, 0x5c5c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x5c5c08` | **LOAD** | `(unique, 0x100001f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5c5c08` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x5c5c08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5c5c08` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5c5c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x5c5c10` | **CBRANCH** | `` | `(ram, 0x5c5c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5c5c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x5c5c14` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x5c5c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 179 | `0x5c5c14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5c5c17` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x5c5c17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5c5c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 183 | `0x5c5c1a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 184 | `0x5c5c1f` | **LOAD** | `(unique, 0x100001fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5c5c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5c5c1f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5c5c22` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x5c5c22` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5c5c22` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000189, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 190 | `0x5c5c28` | **LOAD** | `(unique, 0x10000200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 191 | `0x5c5c28` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x5c5c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 193 | `0x5c5c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x5c5c2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5c5c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5c5c31` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x5c5c32` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x5c5c32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x5c5c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 200 | `0x5c5c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 201 | `0x5c5c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x5c5c38` | **CBRANCH** | `` | `(ram, 0x5c5c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5c5c3b` | **LOAD** | `(unique, 0x10000204, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x5c5c3b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 205 | `0x5c5c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5c5c3b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5c5c41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x5c5c43` | **CBRANCH** | `` | `(ram, 0x5c5c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5c5c45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x5c5c47` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x5c5c47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 212 | `0x5c5c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5c5c4a` | **LOAD** | `(unique, 0x1000020c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 214 | `0x5c5c4a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5c5c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 216 | `0x5c5c4d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 217 | `0x5c5c52` | **LOAD** | `(unique, 0x1000018d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x5c5c52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x5c5c52` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 220 | `0x5c5c58` | **LOAD** | `(unique, 0x10000210, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5c5c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c5c58` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5c5c5b` | **LOAD** | `(unique, 0x10000191, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x5c5c5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5c5c5b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 226 | `0x5c5c61` | **LOAD** | `(unique, 0x10000214, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 227 | `0x5c5c61` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x5c5c63` | **INT_MULT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer multiplication |
| | | | | | |
| 229 | `0x5c5c66` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 230 | `0x5c5c68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 231 | `0x5c5c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x5c5c6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x5c5c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x5c5c6f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x5c5c70` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 236 | `0x5c5c70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x5c5c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 238 | `0x5c5c73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 239 | `0x5c5c73` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x5c5c76` | **CBRANCH** | `` | `(ram, 0x5c5c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x5c5c79` | **LOAD** | `(unique, 0x10000218, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x5c5c79` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 243 | `0x5c5c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5c5c79` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5c5c7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x5c5c81` | **CBRANCH** | `` | `(ram, 0x5c5c90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x5c5c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x5c5c85` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 249 | `0x5c5c85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x18, 4)` | Store value to memory address |
| 250 | `0x5c5c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5c5c88` | **LOAD** | `(unique, 0x10000220, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 252 | `0x5c5c88` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5c5c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 254 | `0x5c5c8b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 255 | `0x5c5c93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |