# P-code Listing: `FUN_005db7d0`

> **Function:** `FUN_005db7d0` | **Entry:** `0x5db7d0` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db7db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x5db7db` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5db7db` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5db7dd` | **CALL** | `` | `(ram, 0x571b70, 8), (register, 0x4, 4)` | Direct function call |
| 4 | `0x5db7dd` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5db7dd` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5db7e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 7 | `0x5db7e4` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5db7e4` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5db7e9` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 10 | `0x5db7e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5db7e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5db7ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5db7ee` | **CBRANCH** | `` | `(ram, 0x5db88d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5db7f4` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x5db7f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5db7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5db7fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 18 | `0x5db7fb` | **CBRANCH** | `` | `(ram, 0x5db88d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5db801` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x5db804` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x5db80e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x5db80e` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5db80e` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5db80e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5db80e` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5db812` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (unique, 0x6d00, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x5db812` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5db812` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5db817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x5db817` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5db817` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5db817` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5db81d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5db821` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 35 | `0x5db821` | **CBRANCH** | `` | `(ram, 0x5db832, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5db823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5db823` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5db823` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5db823` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5db823` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5db826` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x5db826` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x5db826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5db826` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5db826` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5db826` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5db82d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5db830` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 49 | `0x5db830` | **CBRANCH** | `` | `(ram, 0x5db823, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5db832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5db832` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5db832` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5db832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5db835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5db837` | **CBRANCH** | `` | `(ram, 0x5db84e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5db839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5db839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5db83c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x5db843` | **CBRANCH** | `` | `(ram, 0x5db866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5db845` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 61 | `0x5db845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5db845` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x17200, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5db845` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5db845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5db84c` | **BRANCH** | `` | `(ram, 0x5db866, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x5db84e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5db84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5db851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x5db853` | **CBRANCH** | `` | `(ram, 0x5db85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5db855` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 71 | `0x5db855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x5db855` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5db855` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5db855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5db858` | **BRANCH** | `` | `(ram, 0x5db866, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5db85a` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x5db85a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x5db85a` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5db85a` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5db85a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5db85d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5db85d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5db860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5db860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5db863` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 86 | `0x5db863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 87 | `0x5db863` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5db863` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5db863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5db866` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(unique, 0x17200, 4), (ram, 0xc03998, 4), (ram, 0xc03998,...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5db866` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4), (ram, 0xc0399c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5db86c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc0399c, 4)` | Store value to memory address |
| 93 | `0x5db86c` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5db86c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5db86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x5db86f` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5db86f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5db87c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5db87c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5db87f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x5db881` | **CBRANCH** | `` | `(ram, 0x5db886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5db881` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5db883` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 104 | `0x5db883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 105 | `0x5db883` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5db883` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000068, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5db883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5db886` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5db886` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000068, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x5db887` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5db88a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x5db88a` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 113 | `0x5db88a` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5db88e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5db891` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x5db891` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 117 | `0x5db891` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |