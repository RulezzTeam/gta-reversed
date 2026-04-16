# P-code Listing: `FUN_005ec740`

> **Function:** `FUN_005ec740` | **Entry:** `0x5ec740` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ec5b0` | `0x5ec5b0` | — | [method.md](../FUN_005ec5b0_0x5ec5b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5ec749` | **CBRANCH** | `` | `(ram, 0x5ec782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5ec74f` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x5ec74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5ec74f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5ec752` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5ec754` | **CBRANCH** | `` | `(ram, 0x5ec75a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ec756` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5ec758` | **BRANCH** | `` | `(ram, 0x5ec762, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x5ec75a` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x5ec75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5ec75a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ec75d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4)` | Integer subtraction |
| 13 | `0x5ec75d` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5ec75f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 15 | `0x5ec762` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5ec762` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5ec766` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x5ec766` | **CBRANCH** | `` | `(ram, 0x5ec782, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5ec768` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 20 | `0x5ec768` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5ec768` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5ec768` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5ec76a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5ec76c` | **CBRANCH** | `` | `(ram, 0x5ec77e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5ec76e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x5ec76f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5ec774` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x5ec774` | **CBRANCH** | `` | `(ram, 0x5ec768, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5ec776` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5ec77b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x5ec77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5ec780` | **CBRANCH** | `` | `(ram, 0x5ec78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5ec782` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5ec787` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 35 | `0x5ec791` | **CALL** | `` | `(ram, 0x5ec5b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 36 | `0x5ec796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5ec796` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5ec799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5ec79b` | **CBRANCH** | `` | `(ram, 0x5ec7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5ec79d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5ec79f` | **BRANCH** | `` | `(ram, 0x5ec7a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5ec7a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5ec7a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5ec7a4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x5ec7a6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 46 | `0x5ec7a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5ec7a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5ec7a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5ec7ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5ec7ae` | **CBRANCH** | `` | `(ram, 0x5ec7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5ec7b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5ec7b2` | **BRANCH** | `` | `(ram, 0x5ec7bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x5ec7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5ec7b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5ec7b7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 56 | `0x5ec7b9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 57 | `0x5ec7bc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 58 | `0x5ec7bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5ec7be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x5ec7c0` | **CBRANCH** | `` | `(ram, 0x5ec811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5ec7c2` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x5ec7c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5ec7c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5ec7c5` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x5ec7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5ec7c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5ec7c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x5ec7ca` | **CBRANCH** | `` | `(ram, 0x5ec808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5ec7d0` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 70 | `0x5ec7d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5ec7d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5ec7d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5ec7d2` | **CBRANCH** | `` | `(ram, 0x5ec7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5ec7d4` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x5ec7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5ec7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5ec7d7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5ec7da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5ec7dc` | **CBRANCH** | `` | `(ram, 0x5ec7d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5ec7de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x5ec7e4` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x5ec7e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5ec7e4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x5ec7e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5ec7e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5ec7ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x5ec7ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5ec7f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x5ec7f4` | **CBRANCH** | `` | `(ram, 0x5ec804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5ec7f6` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | Integer subtraction |
| 91 | `0x5ec7f6` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x5ec7f6` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5ec7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 94 | `0x5ec7f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x5ec7fa` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (unique, 0x100000c4, 4)` | Integer addition |
| 96 | `0x5ec7fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x5ec7fa` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 98 | `0x5ec7fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5ec7fd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5ec800` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x5ec802` | **CBRANCH** | `` | `(ram, 0x5ec7f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5ec804` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x5ec804` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5ec804` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 105 | `0x5ec804` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 106 | `0x5ec804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5ec808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x5ec80e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x5ec80e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5ec80e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x5ec80e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5ec813` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5ec816` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |