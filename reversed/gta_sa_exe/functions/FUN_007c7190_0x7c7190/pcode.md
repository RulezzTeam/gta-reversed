# P-code Listing: `FUN_007c7190`

> **Function:** `FUN_007c7190` | **Entry:** `0x7c7190` | **Total ops:** 263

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
| uint | uint | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c71a8` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x7c71b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer multiplication |
| 2 | `0x7c71b1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3 | `0x7c71b4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0xf, 4)` | Integer addition |
| 4 | `0x7c71b4` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 5 | `0x7c71b9` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 6 | `0x7c71b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7c71b9` | **CALLIND** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4), (const, 0x3011...` | Indirect (virtual/computed) function call |
| 8 | `0x7c71b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c71b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| 10 | `0x7c71b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c71c8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c71ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7c71cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 14 | `0x7c71cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7c71cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7c71cc` | **CAST** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7c71cf` | **CBRANCH** | `` | `(ram, 0x7c7298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7c71d7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7c71d7` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7c71da` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7c71da` | **CBRANCH** | `` | `(ram, 0x7c71dc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7c71da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x7c71da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7c71da` | **BRANCH** | `` | `(ram, 0x7c71da, 1)` | Unconditional jump to target address |
| 25 | `0x7c71da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7c71da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7c71da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c71da` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7c71da` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7c71da` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7c71de` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4)` | Bitwise AND |
| 32 | `0x7c71de` | **COPY** | `(unique, 0x10000165, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7c71e1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7c71e1` | **CBRANCH** | `` | `(ram, 0x7c71e3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7c71e1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x7c71e1` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x7c71e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f1, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x7c71e1` | **BRANCH** | `` | `(ram, 0x7c71e1, 1)` | Unconditional jump to target address |
| 39 | `0x7c71e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7c71e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7c71e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7c71e1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7c71e1` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 44 | `0x7c71e1` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 45 | `0x7c71e1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| 46 | `0x7c71e1` | **CAST** | `(unique, 0x100001f1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7c71e7` | **LOAD** | `(unique, 0x10000181, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7c71e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7c71e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7c71ee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| 51 | `0x7c71ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7c71f0` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (unique, 0x100000b1, 4)` | Integer addition |
| 53 | `0x7c71f0` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0xc, 4), (const, 0xf, 4)` | Integer addition |
| 54 | `0x7c71f0` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 55 | `0x7c71f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7c71f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 57 | `0x7c71f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7c71f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7c71f7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x7c71f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x7c7200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x7c7200` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7c7200` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7c7203` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 65 | `0x7c7209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x7c7209` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c7209` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7c720c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7c720e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x7c720e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c720e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7c720e` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7c7211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7c7213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x7c7213` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7c7213` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7c7216` | **CBRANCH** | `` | `(ram, 0x7c722c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7c7218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7c721a` | **CBRANCH** | `` | `(ram, 0x7c722c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7c7220` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7c7220` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 82 | `0x7c7220` | **COPY** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7c7223` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7c7223` | **CBRANCH** | `` | `(ram, 0x7c7225, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7c7223` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x7c7223` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 87 | `0x7c7223` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 88 | `0x7c7223` | **BRANCH** | `` | `(ram, 0x7c7223, 1)` | Unconditional jump to target address |
| 89 | `0x7c7223` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7c7223` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7c7223` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7c7223` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7c7223` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7c7223` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7c7223` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7c7223` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 97 | `0x7c7223` | **COPY** | `(unique, 0x10000161, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7c7227` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 99 | `0x7c7227` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 100 | `0x7c7227` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7c722a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x7c722a` | **CBRANCH** | `` | `(ram, 0x7c722c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7c722a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x7c722a` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001d1, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x7c722a` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7c722a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001e1, 4)` | Load value from memory address |
| 107 | `0x7c722a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e5, 4), (unique, 0x12...` | Store value to memory address |
| 108 | `0x7c722a` | **BRANCH** | `` | `(ram, 0x7c722a, 1)` | Unconditional jump to target address |
| 109 | `0x7c722a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7c722a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7c722a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7c722a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7c722a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7c722a` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 115 | `0x7c722a` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 116 | `0x7c722a` | **CAST** | `(unique, 0x100001d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 117 | `0x7c722a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| 118 | `0x7c722a` | **CAST** | `(unique, 0x100001d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 119 | `0x7c722a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| 120 | `0x7c722a` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x7c722a` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7c722c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7c7230` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7c7232` | **CBRANCH** | `` | `(ram, 0x7c7258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7c7234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x7c7236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x7c7238` | **CBRANCH** | `` | `(ram, 0x7c7258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7c723c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 129 | `0x7c723f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7c723f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7c723f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7c7243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7c7243` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x7c7246` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffc0, 4)` | Integer addition |
| | | | | | |
| 135 | `0x7c7249` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 136 | `0x7c7249` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7c724b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x7c724b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x7c724c` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4), (stack, 0x20, 4)` | Integer addition |
| 140 | `0x7c724c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7c724f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 142 | `0x7c724f` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 143 | `0x7c724f` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7c7254` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x7c7254` | **CBRANCH** | `` | `(ram, 0x7c7256, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7c7254` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 147 | `0x7c7254` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 148 | `0x7c7254` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 149 | `0x7c7254` | **BRANCH** | `` | `(ram, 0x7c7254, 1)` | Unconditional jump to target address |
| 150 | `0x7c7254` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7c7254` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7c7254` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7c7254` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7c7254` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7c7254` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7c7254` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7c7254` | **COPY** | `(unique, 0x10000111, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 158 | `0x7c7254` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7c7256` | **CBRANCH** | `` | `(ram, 0x7c723f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7c7258` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x7c725c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x7c725e` | **CBRANCH** | `` | `(ram, 0x7c7273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7c7260` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7c7260` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7c7260` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7c7267` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 167 | `0x7c7267` | **COPY** | `(unique, 0x1000011d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 168 | `0x7c7267` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7c726a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x7c726a` | **CBRANCH** | `` | `(ram, 0x7c726c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7c726a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 172 | `0x7c726a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 173 | `0x7c726a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 174 | `0x7c726a` | **BRANCH** | `` | `(ram, 0x7c726a, 1)` | Unconditional jump to target address |
| 175 | `0x7c726a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7c726a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7c726a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7c726a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7c726a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7c726a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7c726a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7c726a` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 183 | `0x7c726a` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7c726e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x7c726e` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 186 | `0x7c726e` | **COPY** | `(unique, 0x10000135, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7c7271` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x7c7271` | **CBRANCH** | `` | `(ram, 0x7c7273, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7c7271` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x7c7271` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x7c7271` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x7c7271` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c9, 4)` | Load value from memory address |
| 193 | `0x7c7271` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cd, 4), (unique, 0x12...` | Store value to memory address |
| 194 | `0x7c7271` | **BRANCH** | `` | `(ram, 0x7c7271, 1)` | Unconditional jump to target address |
| 195 | `0x7c7271` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7c7271` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7c7271` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7c7271` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7c7271` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7c7271` | **COPY** | `(unique, 0x10000101, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 201 | `0x7c7271` | **COPY** | `(unique, 0x10000139, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 202 | `0x7c7271` | **CAST** | `(unique, 0x100001b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 203 | `0x7c7271` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| 204 | `0x7c7271` | **CAST** | `(unique, 0x100001c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 205 | `0x7c7271` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| 206 | `0x7c7271` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 207 | `0x7c7271` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7c7273` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x7c7277` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x7c7279` | **CBRANCH** | `` | `(ram, 0x7c7293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7c727f` | **LOAD** | `(unique, 0x1000019d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x7c727f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7c727f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7c7282` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 215 | `0x7c7287` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x7c7287` | **COPY** | `(unique, 0x10000105, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 217 | `0x7c7287` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7c728a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x7c728a` | **CBRANCH** | `` | `(ram, 0x7c728c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7c728a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 221 | `0x7c728a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 222 | `0x7c728a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 223 | `0x7c728a` | **BRANCH** | `` | `(ram, 0x7c728a, 1)` | Unconditional jump to target address |
| 224 | `0x7c728a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7c728a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7c728a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7c728a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7c728a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7c728a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7c728a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7c728a` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 232 | `0x7c728a` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7c728e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x7c728e` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 235 | `0x7c728e` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7c7291` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x7c7291` | **CBRANCH** | `` | `(ram, 0x7c7293, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7c7291` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x7c7291` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x7c7291` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x7c7291` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4)` | Load value from memory address |
| 242 | `0x7c7291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b5, 4), (unique, 0x12...` | Store value to memory address |
| 243 | `0x7c7291` | **BRANCH** | `` | `(ram, 0x7c7291, 1)` | Unconditional jump to target address |
| 244 | `0x7c7291` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7c7291` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7c7291` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7c7291` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7c7291` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7c7291` | **COPY** | `(unique, 0x100000f9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 250 | `0x7c7291` | **COPY** | `(unique, 0x10000131, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 251 | `0x7c7291` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 252 | `0x7c7291` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 253 | `0x7c7291` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 254 | `0x7c7291` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| 255 | `0x7c7291` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 256 | `0x7c7291` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7c7293` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 258 | `0x7c7293` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x7c7298` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7c7298` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x7c729c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x7c729c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |