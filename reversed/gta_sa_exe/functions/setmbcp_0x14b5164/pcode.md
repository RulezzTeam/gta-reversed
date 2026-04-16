# P-code Listing: `__setmbcp`

> **Function:** `__setmbcp` | **Entry:** `0x14b5164` | **Total ops:** 400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x4c20841, 4)` | — | — | Yes |
| `?` | `(const, 0x89044889, 4)` | — | — | Yes |
| `?` | `(const, 0x90909000, 4)` | — | — | Yes |
| `_CPtoLCID` | `0x14b4f80` | — | [method.md](../CPtoLCID_0x14b4f80/method.md) | No |
| `setSBCS` | `0x14b4faf` | — | [method.md](../setSBCS_0x14b4faf/method.md) | No |
| `setSBUpLow` | `0x14b4fd8` | — | [method.md](../setSBUpLow_0x14b4fd8/method.md) | No |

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
| 0 | `0x14b5176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b5179` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14b517d` | **COPY** | `(ram, 0x41c7ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b5183` | **CBRANCH** | `` | `(ram, 0x14b5197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b5185` | **COPY** | `(ram, 0x41c7ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14b518f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4c20841, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14b518f` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b518f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14b518f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14b518f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x14b5195` | **BRANCH** | `` | `(ram, 0x14b51c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x14b5197` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14b519a` | **CBRANCH** | `` | `(ram, 0x14b51ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b519c` | **COPY** | `(ram, 0x41c7ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14b51a6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89044889, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b51a6` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b51a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b51a6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b51a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14b51ac` | **BRANCH** | `` | `(ram, 0x14b51c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x14b51ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14b51b1` | **CBRANCH** | `` | `(ram, 0x14b51c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14b51b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7370b7ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14b51b8` | **COPY** | `(ram, 0x41c7ec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14b51c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x41c964, 4)` | Integer equality comparison (==) |
| 37 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4), (ram, 0x41c858, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4), (ram, 0x41c85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4), (ram, 0x41c964, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4), (ram, 0x41c970, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4), (ram, 0x41c974, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14b51c7` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4), (ram, 0x41c978, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14b51c7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14b51c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14b51c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14b51c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x14b51cd` | **CBRANCH** | `` | `(ram, 0x14b5336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14b51d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x14b51d5` | **CBRANCH** | `` | `(ram, 0x14b532c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b51db` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14b51dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14b51df` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4), (const, 0x41c128, 4)` | Integer addition |
| 54 | `0x14b51df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x14b51df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 56 | `0x14b51df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14b51df` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b51df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14b51e5` | **CBRANCH** | `` | `(ram, 0x14b524e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14b51e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 61 | `0x14b51ea` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x14b51eb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 63 | `0x14b51f0` | **CBRANCH** | `` | `(ram, 0x14b51df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14b51f2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x14b51f7` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909000, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14b51f7` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14b51f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14b51f7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14b51f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x14b51fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x14b5200` | **CBRANCH** | `` | `(ram, 0x14b5324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14b520a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14b520b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x14b520b` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x14b5210` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x14b5210` | **CBRANCH** | `` | `(ram, 0x14b5212, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x14b5210` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x14b5210` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x14b5210` | **BRANCH** | `` | `(ram, 0x14b5210, 1)` | Unconditional jump to target address |
| 86 | `0x14b5210` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14b5210` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14b5210` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14b5210` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14b5210` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14b5210` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14b5210` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14b5210` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14b5210` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14b5210` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14b5210` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14b5210` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14b5210` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x14b5210` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x14b5212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000140, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x14b5212` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14b5212` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14b5212` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14b5212` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14b5212` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14b5212` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x14b5215` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14b521f` | **COPY** | `(ram, 0x41c858, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x14b5225` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 110 | `0x14b5225` | **CBRANCH** | `` | `(ram, 0x14b5312, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x14b5225` | **COPY** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x14b522b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x14b522f` | **CBRANCH** | `` | `(ram, 0x14b52ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x14b5235` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x14b5235` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x14b5235` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x14b5238` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 118 | `0x14b5238` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(unique, 0x10000138, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14b5238` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x14b523a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x14b523c` | **CBRANCH** | `` | `(ram, 0x14b52ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x14b5242` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x14b5242` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x14b5242` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x14b5246` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x14b5249` | **BRANCH** | `` | `(ram, 0x14b52dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x14b5252` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x14b5253` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x14b5253` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x14b5258` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x14b5258` | **CBRANCH** | `` | `(ram, 0x14b525a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x14b5258` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 139 | `0x14b5258` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x14b5258` | **BRANCH** | `` | `(ram, 0x14b5258, 1)` | Unconditional jump to target address |
| 141 | `0x14b5258` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14b5258` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14b5258` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14b5258` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14b5258` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14b5258` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14b5258` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14b5258` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x14b5258` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b5258` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14b5258` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b5258` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14b5258` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x14b5258` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x14b525d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x14b5260` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x14b5263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000154, 4), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x14b5263` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14b5263` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14b5263` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14b5263` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14b5263` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14b5263` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x14b5264` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0x41c138, 4)` | Integer addition |
| 165 | `0x14b5264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x14b526a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 167 | `0x14b526a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14b526a` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14b526a` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14b526a` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14b526a` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14b526a` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14b526a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x14b526e` | **BRANCH** | `` | `(ram, 0x14b5299, 1)` | Unconditional jump to target address |
| 175 | `0x14b526e` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x14b5270` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x14b5270` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 178 | `0x14b5273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x14b5275` | **CBRANCH** | `` | `(ram, 0x14b529d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x14b5277` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 181 | `0x14b527a` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 182 | `0x14b527f` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 183 | `0x14b527f` | **CBRANCH** | `` | `(ram, 0x14b5295, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x14b5284` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41c120, 4)` | Integer addition |
| 185 | `0x14b5284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x14b5284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x14b528a` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000100, 4)` | Integer addition |
| 188 | `0x14b528a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x14b528a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 190 | `0x14b528a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 191 | `0x14b528a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x14b528a` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14b528a` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14b528a` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14b528a` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14b528a` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14b528a` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14b528a` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14b528a` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14b528a` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14b528a` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14b528a` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x14b528a` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x14b528a` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| 205 | `0x14b528a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x14b5290` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 207 | `0x14b5293` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 208 | `0x14b5293` | **CBRANCH** | `` | `(ram, 0x14b528a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x14b5295` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14b5295` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14b5295` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14b5295` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14b5295` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x14b5296` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x14b5297` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x14b5299` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x14b5299` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000118, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x14b5299` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x14b5299` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x14b5299` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x14b5299` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x14b5299` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x14b5299` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x14b529b` | **CBRANCH** | `` | `(ram, 0x14b5270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x14b529d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x14b52a0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x14b52a3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 228 | `0x14b52a7` | **CBRANCH** | `` | `(ram, 0x14b526a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x14b52ac` | **COPY** | `(ram, 0x41c964, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x14b52b1` | **COPY** | `(ram, 0x41c85c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x14b52bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4f80, 8)` | Direct function call |
| 232 | `0x14b52bb` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14b52bb` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14b52bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x14b52c0` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x41c12c, 4)` | Integer addition |
| 242 | `0x14b52c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x14b52cb` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4), (const, 0x41c130, 4)` | Integer addition |
| 244 | `0x14b52cb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x14b52cb` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x14b52cc` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0x41c134, 4)` | Integer addition |
| 247 | `0x14b52cc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 248 | `0x14b52cc` | **CAST** | `(unique, 0x14400, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x14b52d2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x14b52d3` | **BRANCH** | `` | `(ram, 0x14b5331, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x14b52d5` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000104, 4)` | Integer addition |
| 252 | `0x14b52d5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x14b52d5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 254 | `0x14b52d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 255 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14b52d5` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14b52d5` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x14b52d5` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 264 | `0x14b52d5` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 265 | `0x14b52d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x14b52dc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 267 | `0x14b52dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x14b52dd` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x14b52df` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 276 | `0x14b52df` | **CBRANCH** | `` | `(ram, 0x14b52d5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x14b52e2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x14b52e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x14b52e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x14b52e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x14b52e7` | **CBRANCH** | `` | `(ram, 0x14b5238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 282 | `0x14b52e7` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x14b52ef` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000108, 4)` | Integer addition |
| 284 | `0x14b52ef` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x14b52ef` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 286 | `0x14b52ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 287 | `0x14b52ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4), (ram, 0x41c858, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4), (ram, 0x41c85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (unique, 0x10000138, 4), (ram, 0x41c9...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4), (ram, 0x41c970, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4), (ram, 0x41c974, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x14b52ef` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x14b52ef` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4), (ram, 0x41c978, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x14b52ef` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x14b52ef` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x14b52ef` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 305 | `0x14b52ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x14b52f6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 307 | `0x14b52f7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 308 | `0x14b52fc` | **CBRANCH** | `` | `(ram, 0x14b52ef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x14b5300` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4f80, 8)` | Direct function call |
| 310 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14b5300` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14b5300` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x14b530a` | **COPY** | `(ram, 0x41c85c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x14b5310` | **BRANCH** | `` | `(ram, 0x14b5318, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x14b5312` | **COPY** | `(ram, 0x41c85c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x14b5318` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x14b5318` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(register, 0x0, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x14b5318` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x14b5318` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x14b5318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x14b531f` | **COPY** | `(ram, 0x41c970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x14b5320` | **COPY** | `(ram, 0x41c974, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x14b5321` | **COPY** | `(ram, 0x41c978, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x14b5322` | **BRANCH** | `` | `(ram, 0x14b5331, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x14b5324` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x14b532a` | **CBRANCH** | `` | `(ram, 0x14b533a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x14b532c` | **CALL** | `` | `(ram, 0x14b4faf, 8)` | Direct function call |
| 333 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x14b532c` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14b532c` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x14b532c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14b532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x14b5331` | **CALL** | `` | `(ram, 0x14b4fd8, 8)` | Direct function call |
| 350 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4), (ram, 0x41c7ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4), (ram, 0x41c85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4), (ram, 0x41c970, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4), (ram, 0x41c974, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x14b5331` | **INDIRECT** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14b5331` | **MULTIEQUAL** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4), (ram, 0x41c978, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x14b5331` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14b5331` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x14b533d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x14b533d` | **COPY** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4)` | Direct copy/assignment of a value |
| 368 | `0x14b533d` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 369 | `0x14b533d` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 370 | `0x14b533d` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| 371 | `0x14b533d` | **COPY** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4)` | Direct copy/assignment of a value |
| 372 | `0x14b533d` | **COPY** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4)` | Direct copy/assignment of a value |
| 373 | `0x14b533d` | **COPY** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4)` | Direct copy/assignment of a value |
| 374 | `0x14b533d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 375 | `0x14b533d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x14b5349` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 377 | `0x14b5349` | **COPY** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4)` | Direct copy/assignment of a value |
| 378 | `0x14b5349` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 379 | `0x14b5349` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 380 | `0x14b5349` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| 381 | `0x14b5349` | **COPY** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4)` | Direct copy/assignment of a value |
| 382 | `0x14b5349` | **COPY** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4)` | Direct copy/assignment of a value |
| 383 | `0x14b5349` | **COPY** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4)` | Direct copy/assignment of a value |
| 384 | `0x14b5349` | **COPY** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4)` | Direct copy/assignment of a value |
| 385 | `0x14b5349` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 386 | `0x14b5349` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 387 | `0x14b5349` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| 388 | `0x14b5349` | **COPY** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4)` | Direct copy/assignment of a value |
| 389 | `0x14b5349` | **COPY** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4)` | Direct copy/assignment of a value |
| 390 | `0x14b5349` | **COPY** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4)` | Direct copy/assignment of a value |
| 391 | `0x14b5349` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 392 | `0x14b5349` | **COPY** | `(ram, 0x41c7ec, 4)` | `(ram, 0x41c7ec, 4)` | Direct copy/assignment of a value |
| 393 | `0x14b5349` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 394 | `0x14b5349` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 395 | `0x14b5349` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| 396 | `0x14b5349` | **COPY** | `(ram, 0x41c970, 4)` | `(ram, 0x41c970, 4)` | Direct copy/assignment of a value |
| 397 | `0x14b5349` | **COPY** | `(ram, 0x41c974, 4)` | `(ram, 0x41c974, 4)` | Direct copy/assignment of a value |
| 398 | `0x14b5349` | **COPY** | `(ram, 0x41c978, 4)` | `(ram, 0x41c978, 4)` | Direct copy/assignment of a value |
| 399 | `0x14b5349` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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