# P-code Listing: `FUN_008030c0`

> **Function:** `FUN_008030c0` | **Entry:** `0x8030c0` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080e9b0` | `0x80e9b0` | — | [method.md](../FUN_0080e9b0_0x80e9b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00803210` | `0x803210` | — | [method.md](../FUN_00803210_0x803210/method.md) | No |
| `?` | `(stack, 0xc, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8030cf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a65c, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x8030cf` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x8030cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x8030cf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8030d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e9b0, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x8030d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8030d9` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x8030e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x8030e3` | **CBRANCH** | `` | `(ram, 0x8031c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8030e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x8030eb` | **CBRANCH** | `` | `(ram, 0x8031c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8030f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 12 | `0x8030f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x8030f4` | **CBRANCH** | `` | `(ram, 0x8031c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x8030f4` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8030fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x8030fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x8030fa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x8030fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8030fa` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x8030fd` | **CBRANCH** | `` | `(ram, 0x803205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x80310c` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Integer addition |
| 22 | `0x80310c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x80310c` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x3b, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x80310c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80310c` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x80310c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x80311a` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Integer addition |
| 28 | `0x80311a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x80311a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x3b, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x80311a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x80311a` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x80311a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x803127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x803129` | **CBRANCH** | `` | `(ram, 0x803136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x80312d` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (unique, 0x1000012f, 4)` | Integer subtraction |
| 36 | `0x80312d` | **CAST** | `(unique, 0x1000012f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x80312f` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x80312f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x803134` | **BRANCH** | `` | `(ram, 0x803148, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x80313d` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 41 | `0x80313d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x80313d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x80313d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80313d` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80313d` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x80313d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x803148` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x803148` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x803148` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x803148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x80314f` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 52 | `0x80314f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x80314f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x80314f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x80314f` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x80314f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x803159` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 58 | `0x80315b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 59 | `0x80315e` | **CALL** | `(unique, 0x1000013b, 4)` | `(ram, 0x803210, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x80315e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x80315e` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x80315e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x803168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x80316a` | **CBRANCH** | `` | `(ram, 0x8031e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x803172` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x803174` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x803174` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 68 | `0x803174` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x803177` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x803177` | **CBRANCH** | `` | `(ram, 0x803179, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x803177` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x803177` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x803177` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x803177` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013f, 4)` | Load value from memory address |
| 75 | `0x803177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000143, 4), (unique, 0x14...` | Store value to memory address |
| 76 | `0x803177` | **BRANCH** | `` | `(ram, 0x803177, 1)` | Unconditional jump to target address |
| 77 | `0x803177` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x803177` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x803177` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x803177` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x803177` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x803177` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x803177` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x803177` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 85 | `0x803177` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 86 | `0x803177` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 87 | `0x803177` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x80317b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 89 | `0x80317b` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 90 | `0x80317b` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x80317e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x80317e` | **CBRANCH** | `` | `(ram, 0x803180, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x80317e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x80317e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x80317e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x80317e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 97 | `0x80317e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 98 | `0x80317e` | **BRANCH** | `` | `(ram, 0x80317e, 1)` | Unconditional jump to target address |
| 99 | `0x80317e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x80317e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x80317e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x80317e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x80317e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x80317e` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80317e` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x80317e` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 107 | `0x80317e` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x80318c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Integer addition |
| 109 | `0x80318c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x80318c` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x14, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x80318c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x80318c` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x80318c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x803198` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4), (stack, 0x10, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x803198` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x803198` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x80319f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x8031a1` | **CBRANCH** | `` | `(ram, 0x8031bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x8031ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x8031ad` | **CBRANCH** | `` | `(ram, 0x8030fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x8031ad` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x8031b3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x8031ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x8031ba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 125 | `0x8031ba` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x8031bb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x8031c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x8031c2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 129 | `0x8031c2` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x8031c9` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 131 | `0x8031c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x8031c9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 133 | `0x8031c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8031c9` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8031c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x8031cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 137 | `0x8031d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803210, 8), (register, 0x0, 4)` | Direct function call |
| 138 | `0x8031d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x8031d4` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x8031de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x8031e0` | **CBRANCH** | `` | `(ram, 0x8031ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x8031e2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 143 | `0x8031e2` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x8031e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x8031e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x8031e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x8031e9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 148 | `0x8031e9` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 149 | `0x8031e9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 150 | `0x8031e9` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 151 | `0x8031e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 152 | `0x8031f2` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Integer addition |
| 153 | `0x8031f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x8031f2` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 155 | `0x8031f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8031f2` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8031f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x8031fe` | **CALLIND** | `` | `(stack, 0xc, 4), (register, 0x0, 4), (stack, 0x10, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x8031fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8031fe` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x803205` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 162 | `0x803205` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x803205` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x80320c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x80320c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 166 | `0x80320c` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |