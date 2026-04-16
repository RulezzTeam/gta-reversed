# P-code Listing: `FUN_004d76c0`

> **Function:** `FUN_004d76c0` | **Entry:** `0x4d76c0` | **Total ops:** 260

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507150` | `0x507150` | — | [method.md](../FUN_00507150_0x507150/method.md) | No |
| `FUN_004d6e60` | `0x4d6e60` | — | [method.md](../FUN_004d6e60_0x4d6e60/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004d8f10` | `0x4d8f10` | — | [method.md](../FUN_004d8f10_0x4d8f10/method.md) | No |
| `FUN_004d6da0` | `0x4d6da0` | — | [method.md](../FUN_004d6da0_0x4d6da0/method.md) | No |
| `FUN_004d6df0` | `0x4d6df0` | — | [method.md](../FUN_004d6df0_0x4d6df0/method.md) | No |
| `thunk_FUN_00402182` | `0x4d8870` | — | [method.md](../thunk_FUN_00402182_0x4d8870/method.md) | No |
| `FUN_004d8f50` | `0x4d8f50` | — | [method.md](../FUN_004d8f50_0x4d8f50/method.md) | No |
| `FUN_004d88e0` | `0x4d88e0` | — | [method.md](../FUN_004d88e0_0x4d88e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d76c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507150, 8)` | Direct function call |
| 1 | `0x4d76c9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4d76c9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4d76c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4d76c9` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4d76ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4d76d0` | **CBRANCH** | `` | `(ram, 0x4d76f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d76d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4d76d9` | **CBRANCH** | `` | `(ram, 0x4d76f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d76e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4d76e2` | **CBRANCH** | `` | `(ram, 0x4d76f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d76e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6831, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4d76eb` | **CBRANCH** | `` | `(ram, 0x4d76f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d76ef` | **CALL** | `` | `(ram, 0x4d6e60, 8)` | Direct function call |
| 14 | `0x4d76ef` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d76ef` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d76ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d76ef` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4d76f4` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x4d76f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4d76f4` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4d76f4` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d76f4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4d76f4` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1), (ram, 0xba6831, 1...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d76f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4d7704` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 26 | `0x4d770b` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 27 | `0x4d770b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4d770b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d770e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4d7710` | **CBRANCH** | `` | `(ram, 0x4d7716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4d7712` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4d7714` | **BRANCH** | `` | `(ram, 0x4d774d, 1)` | Unconditional jump to target address |
| 33 | `0x4d7714` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4d7716` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x4d7716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d7716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4d7719` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 38 | `0x4d771b` | **CBRANCH** | `` | `(ram, 0x4d773e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4d771d` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x4d771d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4d771d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d7720` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x4d7724` | **CBRANCH** | `` | `(ram, 0x4d7730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4d7724` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4d772c` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x4d772e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4d7730` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1b58, 4)` | Integer addition |
| 48 | `0x4d7730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x4d7738` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x4d7738` | **CBRANCH** | `` | `(ram, 0x4d774d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d7738` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4d773c` | **BRANCH** | `` | `(ram, 0x4d774d, 1)` | Unconditional jump to target address |
| 53 | `0x4d773c` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4d7745` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x927c0, 4)` | Direct function call |
| 55 | `0x4d7745` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d7745` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d7745` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4d7745` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4d774d` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x4d774d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4d774d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d774d` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d774d` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4d774d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4d774d` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1), (ram, 0xba6831, 1...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4d774d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4d7752` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x4d7752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4d7752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4d7763` | **CALL** | `` | `(ram, 0x4d8f10, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 71 | `0x4d7763` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d7763` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d7763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d7763` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4d7769` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x4d7769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 77 | `0x4d7769` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d7769` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d7769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d7769` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d7769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4d7771` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x4d7771` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 84 | `0x4d7771` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 85 | `0x4d7771` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x4d7771` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4d7774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x4d7779` | **CBRANCH** | `` | `(ram, 0x4d784c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4d7780` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x4d7780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 91 | `0x4d7780` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d7780` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d7780` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d7780` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d7780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4d7788` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x4d7788` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 98 | `0x4d7788` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 99 | `0x4d7788` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 100 | `0x4d7788` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d778d` | **CALL** | `` | `(ram, 0x4d6da0, 8)` | Direct function call |
| 102 | `0x4d778d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d778d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d778d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4d778d` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4d7793` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x4d7793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 108 | `0x4d7793` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d7793` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d7793` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d7793` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d7793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4d779b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 114 | `0x4d779b` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 115 | `0x4d779b` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 116 | `0x4d779b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 117 | `0x4d779b` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4d77a0` | **CALL** | `` | `(ram, 0x4d6df0, 8)` | Direct function call |
| 119 | `0x4d77a0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d77a0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d77a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d77a0` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x4d77a5` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 124 | `0x4d77a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4d77a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4d77aa` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 127 | `0x4d77aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4d77aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4d77b9` | **CALL** | `` | `(ram, 0x4d8870, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 130 | `0x4d77b9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d77b9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4d77b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d77b9` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4d77c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x4d77c0` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 136 | `0x4d77c0` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 137 | `0x4d77c0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 138 | `0x4d77c0` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4d77c3` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 140 | `0x4d77c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4d77c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4d77c6` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 143 | `0x4d77c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4d77c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 145 | `0x4d77c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4d77c9` | **CBRANCH** | `` | `(ram, 0x4d77db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x4d77cb` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x4d77cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 149 | `0x4d77cb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4d77cb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4d77cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4d77cb` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4d77cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4d77d2` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x4d77d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x4d77d2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d77d2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d77d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d77d2` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d77d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4d77d9` | **BRANCH** | `` | `(ram, 0x4d77eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x4d77df` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 163 | `0x4d77df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 164 | `0x4d77df` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4d77df` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4d77df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4d77df` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d77df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4d77e8` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x4d77e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 171 | `0x4d77e8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d77e8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d77e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d77e8` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d77e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4d77eb` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 177 | `0x4d77eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc2c8000...` | Store value to memory address |
| 178 | `0x4d77eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4d77eb` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4d77eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4d77eb` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4d77eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d77eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4d77eb` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d77eb` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4d77eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4d77f2` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4d77f2` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4d77f2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4d77f2` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x4d77f7` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 192 | `0x4d77f7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d77f7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d77f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d77f7` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x4d77fc` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 197 | `0x4d77fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 4)` | Store value to memory address |
| 198 | `0x4d77fc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d77fc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d77fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d77fc` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d77fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4d7801` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x4d7801` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 205 | `0x4d7801` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 206 | `0x4d7801` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 207 | `0x4d7801` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x4d7806` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 209 | `0x4d7806` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x4d7806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4d7812` | **CALL** | `` | `(ram, 0x4d88e0, 8), (unique, 0x17100, 2), (const, 0x0, 4)` | Direct function call |
| 212 | `0x4d7812` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d7812` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d7812` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d7812` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4d7818` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x4d7818` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 218 | `0x4d7818` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d7818` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d7818` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4d7818` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4d7818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4d7820` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 224 | `0x4d7820` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 225 | `0x4d7820` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 226 | `0x4d7820` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 227 | `0x4d7820` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x4d7827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x4d782a` | **CBRANCH** | `` | `(ram, 0x4d7838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x4d782d` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x4d782d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 232 | `0x4d782d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4d782d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4d782d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4d782d` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4d782d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4d7835` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 238 | `0x4d7835` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 239 | `0x4d7835` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 240 | `0x4d7835` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 241 | `0x4d7835` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4d7838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x4d783b` | **CBRANCH** | `` | `(ram, 0x4d7842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4d783d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x4d7840` | **CBRANCH** | `` | `(ram, 0x4d784c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4d7847` | **CALL** | `` | `(ram, 0x4d8f50, 8)` | Direct function call |
| 247 | `0x4d7847` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4d7847` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4d7847` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d7847` | **INDIRECT** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x4d784c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4d784c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4d784c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4d784c` | **MULTIEQUAL** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1), (ram, 0xba6831, 1), (ram, 0xba6831, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x4d784e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x4d784e` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 257 | `0x4d784e` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 258 | `0x4d784e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 259 | `0x4d784e` | **COPY** | `(ram, 0xba6831, 1)` | `(ram, 0xba6831, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |