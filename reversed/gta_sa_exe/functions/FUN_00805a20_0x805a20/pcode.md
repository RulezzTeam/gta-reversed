# P-code Listing: `FUN_00805a20`

> **Function:** `FUN_00805a20` | **Entry:** `0x805a20` | **Total ops:** 491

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x805a28` | **LOAD** | `(unique, 0x1000023c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x805a28` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x805a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x805a33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x805a33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x805a36` | **CBRANCH** | `` | `(ram, 0x805a3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x805a3e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x805a43` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x805a43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x805a43` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x805a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x805a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x805a4b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x805a56` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x805a5d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x805a63` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x805a67` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x805a67` | **CBRANCH** | `` | `(ram, 0x805a69, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x805a67` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x805a67` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x805a67` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 21 | `0x805a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x805a67` | **CBRANCH** | `` | `(ram, 0x805a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x805a67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x805a67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x805a67` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x805a69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x805a6f` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 28 | `0x805a71` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x805a78` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 30 | `0x805a7d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x805a80` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6d00, 4), (unique, 0x100000ec, 4)` | Integer addition |
| 32 | `0x805a80` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x805a82` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x805a84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x805a86` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 36 | `0x805a8e` | **CBRANCH** | `` | `(ram, 0x805ab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x805a90` | **LOAD** | `(unique, 0x10000244, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x805a90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x805a90` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x805a93` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 41 | `0x805a93` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x805a93` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x805a93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x805a93` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x805a96` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x805a9b` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x805a9b` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x805a9e` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x805a9e` | **CBRANCH** | `` | `(ram, 0x805aa0, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x805a9e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x805a9e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x805a9e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 53 | `0x805a9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x805a9e` | **CBRANCH** | `` | `(ram, 0x805a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x805a9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x805a9e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x805a9e` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x805aa0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x805aa4` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 60 | `0x805aa6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 61 | `0x805aa9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x805aac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 63 | `0x805aae` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x805ab0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x805ab0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x805ab5` | **CBRANCH** | `` | `(ram, 0x805a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x805ab7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x805ac3` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 69 | `0x805ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x805ac3` | **CALLIND** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (const, 0x3040...` | Indirect (virtual/computed) function call |
| 71 | `0x805ac3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x805ac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| 73 | `0x805ac3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x805ace` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x805ad0` | **CBRANCH** | `` | `(ram, 0x805cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x805ad8` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x805adb` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x805ae0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| 79 | `0x805ae0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x805ae3` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 81 | `0x805ae3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x805ae5` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x805ae7` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x805ae7` | **CBRANCH** | `` | `(ram, 0x805ae9, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x805ae7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x805ae7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x805ae7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 88 | `0x805ae7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x805ae7` | **CBRANCH** | `` | `(ram, 0x805ae7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x805ae7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x805ae7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000220, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x805ae7` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x805ae9` | **LOAD** | `(unique, 0x10000258, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 94 | `0x805ae9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x805ae9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x805aec` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 97 | `0x805aee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 98 | `0x805af1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x805af4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000025c, 4), (register, 0x4, 4)` | Integer addition |
| 100 | `0x805af4` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x805af6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x805af6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x805af6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x805af6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x805af8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x805af9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 107 | `0x805af9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x805afb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x805afc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x805afe` | **CBRANCH** | `` | `(ram, 0x805af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x805b04` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x805b07` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x805b0a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 114 | `0x805b0a` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 115 | `0x805b0a` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x805b0f` | **INT_EQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x805b0f` | **CBRANCH** | `` | `(ram, 0x805b11, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x805b0f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 119 | `0x805b0f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 120 | `0x805b0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 121 | `0x805b0f` | **BRANCH** | `` | `(ram, 0x805b0f, 1)` | Unconditional jump to target address |
| 122 | `0x805b0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x805b0f` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000234, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x805b0f` | **MULTIEQUAL** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000238, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x805b0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x805b0f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x805b11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 128 | `0x805b11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x805b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x805b1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 131 | `0x805b1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x805b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x805b1d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 134 | `0x805b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x805b1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x805b22` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x805b24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x805b26` | **CBRANCH** | `` | `(ram, 0x805b5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x805b28` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x805b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x805b2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x805b2a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x805b2a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x805b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x805b2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x805b2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x805b30` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x805b31` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x805b31` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 150 | `0x805b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 151 | `0x805b31` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x805b35` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x805b35` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 154 | `0x805b35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 155 | `0x805b35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x805b35` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x805b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x805b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x805b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x805b3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x805b3f` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 162 | `0x805b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 163 | `0x805b3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x805b42` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 165 | `0x805b42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 166 | `0x805b42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x805b42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x805b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x805b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x805b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x805b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x805b4b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 173 | `0x805b4b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 174 | `0x805b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 175 | `0x805b4b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x805b4f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x805b4f` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 178 | `0x805b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 179 | `0x805b4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x805b4f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x805b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x805b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x805b56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 184 | `0x805b59` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x10000278, 4)` | Unsigned integer less-than (<) |
| 185 | `0x805b59` | **CAST** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x805b5b` | **CBRANCH** | `` | `(ram, 0x805b2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x805b5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x805b5d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x805b63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x805b65` | **CBRANCH** | `` | `(ram, 0x805b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x805b67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x805b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x805b6d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x805b70` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x805b70` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 196 | `0x805b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x805b70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x805b70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x805b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x805b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x805b77` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 202 | `0x805b77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 203 | `0x805b77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x805b77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x805b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x805b7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x805b7d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 208 | `0x805b7d` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 209 | `0x805b7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x805b7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x805b7d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x805b81` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x805b85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 214 | `0x805b85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x805b85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x805b88` | **LOAD** | `(unique, 0x10000288, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x805b88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x805b88` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x805b8b` | **LOAD** | `(unique, 0x1000028c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x805b8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x805b8b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x805b8e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 223 | `0x805b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x805b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x805ba1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 226 | `0x805ba5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 227 | `0x805ba5` | **COPY** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 228 | `0x805ba5` | **COPY** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x805ba8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x805ba8` | **CBRANCH** | `` | `(ram, 0x805baa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x805ba8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 232 | `0x805ba8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 233 | `0x805ba8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 234 | `0x805ba8` | **BRANCH** | `` | `(ram, 0x805ba8, 1)` | Unconditional jump to target address |
| 235 | `0x805ba8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x805ba8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x805ba8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x805ba8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x805ba8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x805ba8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x805ba8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x805ba8` | **COPY** | `(unique, 0x100001f0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 243 | `0x805ba8` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x805bb0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x805bb0` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 246 | `0x805bb0` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x805bb3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 248 | `0x805bb3` | **CBRANCH** | `` | `(ram, 0x805bb5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x805bb3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 250 | `0x805bb3` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x805bb3` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000298, 4), (const, 0x1, 4)` | Integer addition |
| 252 | `0x805bb3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4)` | Load value from memory address |
| 253 | `0x805bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a4, 4), (unique, 0x12...` | Store value to memory address |
| 254 | `0x805bb3` | **BRANCH** | `` | `(ram, 0x805bb3, 1)` | Unconditional jump to target address |
| 255 | `0x805bb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x805bb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x805bb3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x805bb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x805bb3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x805bb3` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 261 | `0x805bb3` | **COPY** | `(unique, 0x10000210, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 262 | `0x805bb3` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 263 | `0x805bb3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 264 | `0x805bb3` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 265 | `0x805bb3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| 266 | `0x805bb3` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 267 | `0x805bb3` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x805bb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x805bb9` | **CBRANCH** | `` | `(ram, 0x805bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x805bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x805bbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x805bc2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 273 | `0x805bc2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 274 | `0x805bc2` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 275 | `0x805bc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x805bc2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x805bc2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x805bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x805bc6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x805bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x805bc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 282 | `0x805bc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x805bc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x805bcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 285 | `0x805bcc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x805bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x805bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x805bcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x805bd2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x805bd9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 291 | `0x805be3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 292 | `0x805beb` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 293 | `0x805beb` | **CBRANCH** | `` | `(ram, 0x805ca4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x805bf1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x805bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x805bf3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x805bf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x805bf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x805bf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x805bf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x805bfa` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 302 | `0x805bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 303 | `0x805bfa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x805bfa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x805bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x805bfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x805c02` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 308 | `0x805c02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x805c02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x805c05` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x805c08` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x805c0a` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 313 | `0x805c0a` | **CBRANCH** | `` | `(ram, 0x805c0c, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x805c0a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 315 | `0x805c0a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x805c0a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 317 | `0x805c0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x805c0a` | **CBRANCH** | `` | `(ram, 0x805c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 319 | `0x805c0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x805c0a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x805c0a` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x805c0c` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 323 | `0x805c0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x805c15` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 325 | `0x805c18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 326 | `0x805c1a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 327 | `0x805c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x805c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x805c1f` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 330 | `0x805c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 331 | `0x805c1f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x805c22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 333 | `0x805c22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x805c22` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x805c22` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x805c24` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x805c25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 338 | `0x805c25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x805c27` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x805c28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x805c2a` | **CBRANCH** | `` | `(ram, 0x805c22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x805c2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x805c2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x805c33` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 345 | `0x805c33` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 346 | `0x805c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 347 | `0x805c33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x805c33` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x805c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x805c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x805c3a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 352 | `0x805c3c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 353 | `0x805c3c` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 354 | `0x805c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 355 | `0x805c3c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x805c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x805c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x805c47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x805c47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x805c4a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 361 | `0x805c4a` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 362 | `0x805c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 363 | `0x805c4a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x805c53` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 365 | `0x805c53` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 366 | `0x805c53` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x805c56` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 368 | `0x805c56` | **CBRANCH** | `` | `(ram, 0x805c58, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 369 | `0x805c56` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 370 | `0x805c56` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 371 | `0x805c56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 372 | `0x805c56` | **BRANCH** | `` | `(ram, 0x805c56, 1)` | Unconditional jump to target address |
| 373 | `0x805c56` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x805c56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x805c56` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000200, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x805c56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x805c56` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x805c56` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x805c56` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x805c56` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 381 | `0x805c56` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x805c5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x805c61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x805c61` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 385 | `0x805c61` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x805c63` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x805c63` | **CBRANCH** | `` | `(ram, 0x805c65, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 388 | `0x805c63` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 389 | `0x805c63` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c4, 4), (const, 0x1, 4)` | Integer addition |
| 390 | `0x805c63` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (const, 0x1, 4)` | Integer addition |
| 391 | `0x805c63` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4)` | Load value from memory address |
| 392 | `0x805c63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4), (unique, 0x12...` | Store value to memory address |
| 393 | `0x805c63` | **BRANCH** | `` | `(ram, 0x805c63, 1)` | Unconditional jump to target address |
| 394 | `0x805c63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x805c63` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x805c63` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x805c63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x805c63` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x805c63` | **COPY** | `(unique, 0x100001d8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 400 | `0x805c63` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 401 | `0x805c63` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 402 | `0x805c63` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| 403 | `0x805c63` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 404 | `0x805c63` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| 405 | `0x805c63` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 406 | `0x805c63` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x805c65` | **CBRANCH** | `` | `(ram, 0x805c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x805c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x805c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x805c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x805c6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x805c71` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 413 | `0x805c71` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 414 | `0x805c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 415 | `0x805c71` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x805c75` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 417 | `0x805c75` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 418 | `0x805c75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 419 | `0x805c75` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x805c79` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 421 | `0x805c79` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 422 | `0x805c79` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 423 | `0x805c79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 424 | `0x805c79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x805c79` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x805c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x805c7d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x805c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x805c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x805c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x805c83` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 432 | `0x805c83` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 433 | `0x805c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 434 | `0x805c83` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x805c87` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 436 | `0x805c87` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 437 | `0x805c87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 438 | `0x805c87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x805c87` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x805c8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x805c8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x805c92` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 443 | `0x805c93` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 444 | `0x805c96` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100002f0, 4)` | Unsigned integer less-than (<) |
| 445 | `0x805c96` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x805c9c` | **CBRANCH** | `` | `(ram, 0x805bf3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x805ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x805ca4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x805ca4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x805ca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 451 | `0x805ca7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x805ca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x805cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 454 | `0x805cae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x805cae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x805cb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 457 | `0x805cb1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x805cb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x805cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x805cb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x805cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x805cb7` | **CBRANCH** | `` | `(ram, 0x805ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x805cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x805cb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x805cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x805cbc` | **CBRANCH** | `` | `(ram, 0x805ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x805cc4` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 468 | `0x805cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x805cc4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 470 | `0x805cc4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x805cc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6d00, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x805cc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x805ccd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x805cd2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x805cd5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 476 | `0x805cd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x805cdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 478 | `0x805cdc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x805ce3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x805ceb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 481 | `0x805ceb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x805ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x805cf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x805cf9` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 485 | `0x805cf9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x805cf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x805cf9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x805d01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x805d0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 490 | `0x805d0a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |