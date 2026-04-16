# P-code Listing: `__setmbcp`

> **Function:** `__setmbcp` | **Entry:** `0x1492b05` | **Total ops:** 548

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110cc, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001102c, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110c8, 4)` | — | — | Yes |
| `_CPtoLCID` | `0x1492921` | — | [method.md](../CPtoLCID_0x1492921/method.md) | No |
| `setSBCS` | `0x1492950` | — | [method.md](../setSBCS_0x1492950/method.md) | No |
| `setSBUpLow` | `0x1492979` | — | [method.md](../setSBUpLow_0x1492979/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte[14] | byte[14 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492b17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1492b1a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1492b1e` | **COPY** | `(ram, 0x10014b60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1492b24` | **CBRANCH** | `` | `(ram, 0x1492b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1492b26` | **COPY** | `(ram, 0x10014b60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1492b30` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110cc, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1492b30` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1492b30` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1492b30` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1492b30` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1492b30` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1492b30` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1492b30` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1492b30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1492b30` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1492b30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1492b36` | **BRANCH** | `` | `(ram, 0x1492b63, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x1492b38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1492b3b` | **CBRANCH** | `` | `(ram, 0x1492b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1492b3d` | **COPY** | `(ram, 0x10014b60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1492b47` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001102c, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x1492b47` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1492b47` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1492b47` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1492b47` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1492b47` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1492b47` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1492b47` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1492b47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1492b47` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1492b47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1492b4d` | **BRANCH** | `` | `(ram, 0x1492b63, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x1492b4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1492b52` | **CBRANCH** | `` | `(ram, 0x1492b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1492b59` | **COPY** | `(ram, 0x10014b60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x1492b59` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1492b68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x10015d04, 4)` | Integer equality comparison (==) |
| 47 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1492b68` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1492b68` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1492b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1492b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1492b68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x1492b6e` | **CBRANCH** | `` | `(ram, 0x1492cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1492b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x1492b76` | **CBRANCH** | `` | `(ram, 0x1492ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1492b7c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1492b7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1492b80` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4), (const, 0x10014300, 4)` | Integer addition |
| 69 | `0x1492b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x1492b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x1492b80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1492b80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1492b80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1492b86` | **CBRANCH** | `` | `(ram, 0x1492bef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1492b88` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x1492b8b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x1492b8c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 78 | `0x1492b91` | **CBRANCH** | `` | `(ram, 0x1492b80, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1492b93` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x1492b98` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110c8, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x1492b98` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1492b98` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1492b98` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1492b98` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1492b98` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1492b98` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1492b98` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1492b98` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1492b98` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1492b98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1492b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x1492ba1` | **CBRANCH** | `` | `(ram, 0x1492cc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1492bab` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x1492bac` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x10015c00, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x1492bac` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 101 | `0x1492bac` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x1492bb1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x1492bb1` | **CBRANCH** | `` | `(ram, 0x1492bb3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x1492bb1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x1492bb1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x1492bb1` | **BRANCH** | `` | `(ram, 0x1492bb1, 1)` | Unconditional jump to target address |
| 107 | `0x1492bb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1492bb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1492bb1` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1492bb1` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1492bb1` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1492bb1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1492bb1` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1492bb1` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1492bb1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x1492bb1` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x1492bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x1492bb3` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1492bb3` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1492bb3` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1492bb3` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1492bb3` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1492bb3` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1492bb6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x1492bc0` | **COPY** | `(ram, 0x10015be4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1492bc6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 146 | `0x1492bc6` | **CBRANCH** | `` | `(ram, 0x1492cb3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x1492bc6` | **COPY** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1492bcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x1492bd0` | **CBRANCH** | `` | `(ram, 0x1492c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x1492bd6` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x1492bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x1492bd6` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x1492bd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 154 | `0x1492bd9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(unique, 0x10000118, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1492bd9` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x1492bdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x1492bdd` | **CBRANCH** | `` | `(ram, 0x1492c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1492be3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x1492be3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x1492be3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x1492be7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 173 | `0x1492bea` | **BRANCH** | `` | `(ram, 0x1492c7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x1492bf3` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1492bf4` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x10015c00, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x1492bf4` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 177 | `0x1492bf4` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x1492bf9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x1492bf9` | **CBRANCH** | `` | `(ram, 0x1492bfb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x1492bf9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 181 | `0x1492bf9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x1492bf9` | **BRANCH** | `` | `(ram, 0x1492bf9, 1)` | Unconditional jump to target address |
| 183 | `0x1492bf9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1492bf9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1492bf9` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1492bf9` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1492bf9` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1492bf9` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1492bf9` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1492bf9` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1492bf9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x1492bf9` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x1492bfe` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 208 | `0x1492c01` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x1492c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000134, 4), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x1492c04` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1492c04` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1492c04` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1492c04` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1492c04` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1492c04` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1492c04` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1492c04` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1492c04` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1492c04` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1492c04` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x1492c05` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x10014310, 4)` | Integer addition |
| 222 | `0x1492c05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x1492c0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 224 | `0x1492c0b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1492c0b` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1492c0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x1492c0f` | **BRANCH** | `` | `(ram, 0x1492c3a, 1)` | Unconditional jump to target address |
| 237 | `0x1492c0f` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x1492c11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x1492c11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 240 | `0x1492c14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x1492c16` | **CBRANCH** | `` | `(ram, 0x1492c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x1492c18` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x1492c1b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 244 | `0x1492c20` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 245 | `0x1492c20` | **CBRANCH** | `` | `(ram, 0x1492c36, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x1492c25` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x100142f8, 4)` | Integer addition |
| 247 | `0x1492c25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x1492c25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x1492c2b` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 250 | `0x1492c2b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x1492c2b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 252 | `0x1492c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 253 | `0x1492c2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1492c2b` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1492c2b` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1492c2b` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1492c2b` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1492c2b` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1492c2b` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1492c2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x1492c31` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 276 | `0x1492c34` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 277 | `0x1492c34` | **CBRANCH** | `` | `(ram, 0x1492c2b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1492c36` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x1492c37` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x1492c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x1492c3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 291 | `0x1492c3a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1492c3a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1492c3a` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x1492c3c` | **CBRANCH** | `` | `(ram, 0x1492c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x1492c3e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 305 | `0x1492c41` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x1492c44` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 307 | `0x1492c48` | **CBRANCH** | `` | `(ram, 0x1492c0b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x1492c4d` | **COPY** | `(ram, 0x10015d04, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x1492c52` | **COPY** | `(ram, 0x10015be8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x1492c5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492921, 8)` | Direct function call |
| 311 | `0x1492c5c` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1492c5c` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1492c5c` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1492c5c` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1492c5c` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1492c5c` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1492c5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x1492c61` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x10014304, 4)` | Integer addition |
| 326 | `0x1492c61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x1492c6c` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x10014308, 4)` | Integer addition |
| 328 | `0x1492c6c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x1492c6c` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x1492c6d` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x1001430c, 4)` | Integer addition |
| 331 | `0x1492c6d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 332 | `0x1492c6d` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x1492c73` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x1492c74` | **BRANCH** | `` | `(ram, 0x1492cd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x1492c76` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 336 | `0x1492c76` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 337 | `0x1492c76` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 338 | `0x1492c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 339 | `0x1492c76` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1492c76` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1492c76` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1492c76` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1492c76` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1492c76` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1492c76` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1492c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x1492c7d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x1492c7e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1492c7e` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x1492c80` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 367 | `0x1492c80` | **CBRANCH** | `` | `(ram, 0x1492c76, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x1492c83` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x1492c84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x1492c84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x1492c84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x1492c88` | **CBRANCH** | `` | `(ram, 0x1492bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 373 | `0x1492c88` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x1492c90` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 375 | `0x1492c90` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x1492c90` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 377 | `0x1492c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 378 | `0x1492c90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1492c90` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1492c90` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x1492c90` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x1492c90` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x1492c90` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x1492c90` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (unique, 0x10000118, 4), (ram, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1492c90` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1492c90` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1492c90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x1492c97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 405 | `0x1492c98` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 406 | `0x1492c9d` | **CBRANCH** | `` | `(ram, 0x1492c90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x1492ca1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492921, 8)` | Direct function call |
| 408 | `0x1492ca1` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1492ca1` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1492ca1` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1492ca1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1492ca1` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1492ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x1492cab` | **COPY** | `(ram, 0x10015be8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x1492cb1` | **BRANCH** | `` | `(ram, 0x1492cb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x1492cb3` | **COPY** | `(ram, 0x10015be8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(register, 0x0, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1492cb9` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1492cb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x1492cc0` | **COPY** | `(ram, 0x10015d10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x1492cc1` | **COPY** | `(ram, 0x10015d14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x1492cc2` | **COPY** | `(ram, 0x10015d18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x1492cc3` | **BRANCH** | `` | `(ram, 0x1492cd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x1492cc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b60, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x1492ccb` | **CBRANCH** | `` | `(ram, 0x1492cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x1492ccd` | **CALL** | `` | `(ram, 0x1492950, 8)` | Direct function call |
| 441 | `0x1492ccd` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x1492ccd` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1492ccd` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1492ccd` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x1492ccd` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1492ccd` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x1492ccd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1492ccd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x1492cd2` | **CALL** | `` | `(ram, 0x1492979, 8)` | Direct function call |
| 468 | `0x1492cd2` | **INDIRECT** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4), (ram, 0x1001102c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x1492cd2` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x1492cd2` | **INDIRECT** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4), (ram, 0x100110cc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x1492cd2` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4), (ram, 0x10014b60, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4), (ram, 0x10015be8, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4), (ram, 0x10015d10, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4), (ram, 0x10015d14, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x1492cd2` | **INDIRECT** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1492cd2` | **MULTIEQUAL** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4), (ram, 0x10015d18, 4), (unique, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x1492cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1492cd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 494 | `0x1492cde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 495 | `0x1492cde` | **COPY** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4)` | Direct copy/assignment of a value |
| 496 | `0x1492cde` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 497 | `0x1492cde` | **COPY** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4)` | Direct copy/assignment of a value |
| 498 | `0x1492cde` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 499 | `0x1492cde` | **COPY** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4)` | Direct copy/assignment of a value |
| 500 | `0x1492cde` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 501 | `0x1492cde` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 502 | `0x1492cde` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 503 | `0x1492cde` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| 504 | `0x1492cde` | **COPY** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4)` | Direct copy/assignment of a value |
| 505 | `0x1492cde` | **COPY** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4)` | Direct copy/assignment of a value |
| 506 | `0x1492cde` | **COPY** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4)` | Direct copy/assignment of a value |
| 507 | `0x1492cde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 508 | `0x1492cde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x1492cea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 510 | `0x1492cea` | **COPY** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4)` | Direct copy/assignment of a value |
| 511 | `0x1492cea` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 512 | `0x1492cea` | **COPY** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4)` | Direct copy/assignment of a value |
| 513 | `0x1492cea` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 514 | `0x1492cea` | **COPY** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4)` | Direct copy/assignment of a value |
| 515 | `0x1492cea` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 516 | `0x1492cea` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 517 | `0x1492cea` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 518 | `0x1492cea` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| 519 | `0x1492cea` | **COPY** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4)` | Direct copy/assignment of a value |
| 520 | `0x1492cea` | **COPY** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4)` | Direct copy/assignment of a value |
| 521 | `0x1492cea` | **COPY** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4)` | Direct copy/assignment of a value |
| 522 | `0x1492cea` | **COPY** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4)` | Direct copy/assignment of a value |
| 523 | `0x1492cea` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 524 | `0x1492cea` | **COPY** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4)` | Direct copy/assignment of a value |
| 525 | `0x1492cea` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 526 | `0x1492cea` | **COPY** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4)` | Direct copy/assignment of a value |
| 527 | `0x1492cea` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 528 | `0x1492cea` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 529 | `0x1492cea` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 530 | `0x1492cea` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| 531 | `0x1492cea` | **COPY** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4)` | Direct copy/assignment of a value |
| 532 | `0x1492cea` | **COPY** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4)` | Direct copy/assignment of a value |
| 533 | `0x1492cea` | **COPY** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4)` | Direct copy/assignment of a value |
| 534 | `0x1492cea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0x1492cea` | **COPY** | `(ram, 0x1001102c, 4)` | `(ram, 0x1001102c, 4)` | Direct copy/assignment of a value |
| 536 | `0x1492cea` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 537 | `0x1492cea` | **COPY** | `(ram, 0x100110cc, 4)` | `(ram, 0x100110cc, 4)` | Direct copy/assignment of a value |
| 538 | `0x1492cea` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 539 | `0x1492cea` | **COPY** | `(ram, 0x10014b60, 4)` | `(ram, 0x10014b60, 4)` | Direct copy/assignment of a value |
| 540 | `0x1492cea` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| 541 | `0x1492cea` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 542 | `0x1492cea` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 543 | `0x1492cea` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| 544 | `0x1492cea` | **COPY** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4)` | Direct copy/assignment of a value |
| 545 | `0x1492cea` | **COPY** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4)` | Direct copy/assignment of a value |
| 546 | `0x1492cea` | **COPY** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4)` | Direct copy/assignment of a value |
| 547 | `0x1492cea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |