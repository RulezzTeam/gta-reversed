# P-code Listing: `FUN_007e4f60`

> **Function:** `FUN_007e4f60` | **Entry:** `0x7e4f60` | **Total ops:** 282

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d2100` | `0x7d2100` | — | [method.md](../FUN_007d2100_0x7d2100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4f6f` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e4f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e4f6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e4f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e4f72` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e4f74` | **CBRANCH** | `` | `(ram, 0x7e500d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e4f80` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100002a6, 4)` | Direct function call |
| 7 | `0x7e4f80` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7e4f80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7e4f80` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0x8e0b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7e4f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e4f88` | **COPY** | `(unique, 0x100002c3, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7e4f8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7e4f8f` | **CBRANCH** | `` | `(ram, 0x7e5140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7e4f9b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002a2, 4)` | Direct function call |
| 32 | `0x7e4f9b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e4f9b` | **PTRSUB** | `(unique, 0x100002a2, 4)` | `(const, 0x0, 4), (const, 0x8e0b24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7e4fa0` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 35 | `0x7e4fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7e4fa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7e4faf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100002c3, 4)` | Unsigned integer less-than (<) |
| 38 | `0x7e4faf` | **CBRANCH** | `` | `(ram, 0x7e4fda, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7e4fb1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 40 | `0x7e4fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7e4fb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e4fb1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7e4fb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7e4fb7` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 45 | `0x7e4fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7e4fb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7e4fc0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 48 | `0x7e4fc0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7e4fc8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 50 | `0x7e4fc8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7e4fd4` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x7e4fd8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 53 | `0x7e4fd8` | **CBRANCH** | `` | `(ram, 0x7e4fb1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7e4fda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7e4fda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c3, 4), (register, 0x1c, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e4fda` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x100002b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7e4fdc` | **CBRANCH** | `` | `(ram, 0x7e4ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7e4fde` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 59 | `0x7e4fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7e4fde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7e4fe7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 62 | `0x7e4fe7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7e4fef` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 64 | `0x7e4fef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7e4ff7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x7e4ff8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 67 | `0x7e4ff8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x7e5000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x7e5000` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7e5000` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7e5002` | **CBRANCH** | `` | `(ram, 0x7e5233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7e500d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x7e500d` | **INT_AND** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x7e500f` | **CBRANCH** | `` | `(ram, 0x7e50db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7e501b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000029e, 4)` | Direct function call |
| 76 | `0x7e501b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7e501b` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0x8e0b0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7e5020` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 79 | `0x7e5020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7e5020` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7e5033` | **INT_LESS** | `(unique, 0x10000289, 1)` | `(unique, 0x17200, 4), (unique, 0x1000028a, 4)` | Unsigned integer less-than (<) |
| 82 | `0x7e5033` | **CBRANCH** | `` | `(ram, 0x7e505e, 1), (unique, 0x10000289, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7e5033` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(unique, 0x100002c7, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7e5033` | **MULTIEQUAL** | `(unique, 0x1000028e, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7e5033` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7e5035` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 87 | `0x7e5035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x7e5035` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e503b` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 90 | `0x7e503b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7e503b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7e5044` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e5044` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000028e, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7e504c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 95 | `0x7e504c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x7e5058` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000028a, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x7e505e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x7e5060` | **CBRANCH** | `` | `(ram, 0x7e507b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7e5062` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 100 | `0x7e5062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7e5062` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7e506b` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 103 | `0x7e506b` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000028e, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x7e5073` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 105 | `0x7e5073` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7e507b` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 107 | `0x7e507b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7e507b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000028e, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e507b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7e5081` | **COPY** | `(unique, 0x10000173, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7e5086` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 112 | `0x7e5086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x7e5088` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 114 | `0x7e5088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7e5088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e508b` | **CBRANCH** | `` | `(ram, 0x7e509b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7e508d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x7e5092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x7e5097` | **CBRANCH** | `` | `(ram, 0x7e50a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7e509b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7e509b` | **INT_AND** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x7e509e` | **CBRANCH** | `` | `(ram, 0x7e50a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7e50a0` | **COPY** | `(unique, 0x10000172, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7e50a2` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000172, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7e50a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x7e50aa` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 127 | `0x7e50aa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7e50b2` | **BOOL_NEGATE** | `(unique, 0x10000171, 1)` | `(unique, 0x1000016f, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 129 | `0x7e50b4` | **CBRANCH** | `` | `(ram, 0x7e5233, 1), (unique, 0x10000171, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e50ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7e50bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 132 | `0x7e50bf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7e50c4` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 134 | `0x7e50c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7e50c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e50cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7e50d1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x7e50d6` | **BRANCH** | `` | `(ram, 0x7e5000, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x7e50db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7e50dd` | **CBRANCH** | `` | `(ram, 0x7e4f88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7e50e3` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x7e50e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7e50e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e50e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 145 | `0x7e50e8` | **CBRANCH** | `` | `(ram, 0x7e4f88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7e50f4` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000029a, 4)` | Direct function call |
| 147 | `0x7e50f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7e50f4` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0x8e0af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x7e50f9` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 150 | `0x7e50f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x7e50f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7e510c` | **INT_LESS** | `(unique, 0x100002ba, 1)` | `(unique, 0x17200, 4), (unique, 0x100002bb, 4)` | Unsigned integer less-than (<) |
| 153 | `0x7e510c` | **CBRANCH** | `` | `(ram, 0x7e4fda, 1), (unique, 0x100002ba, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7e510c` | **MULTIEQUAL** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002cb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7e510c` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7e510c` | **COPY** | `(unique, 0x100002cb, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7e5112` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 158 | `0x7e5112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x7e5112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7e5118` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 161 | `0x7e5118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x7e5118` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7e5121` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 164 | `0x7e5121` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002bf, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7e5129` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 166 | `0x7e5129` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x7e5135` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002bb, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 168 | `0x7e5140` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7e5148` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 170 | `0x7e5148` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7e5148` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x7e514d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x7e5155` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 182 | `0x7e5155` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e5155` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7e515b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 193 | `0x7e515b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7e515b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x7e5163` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x7e5165` | **CBRANCH** | `` | `(ram, 0x7e51b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7e5167` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 206 | `0x7e5167` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x7e5167` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7e5167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7e516d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 210 | `0x7e516d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x7e516f` | **CBRANCH** | `` | `(ram, 0x7e5179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x7e5171` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 213 | `0x7e5171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x7e5171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7e5174` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x7e5174` | **INT_AND** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0x7e5177` | **CBRANCH** | `` | `(ram, 0x7e5185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7e5179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x7e517b` | **CBRANCH** | `` | `(ram, 0x7e519b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7e517d` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 221 | `0x7e517d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x7e517d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7e5180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x7e5180` | **INT_AND** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 225 | `0x7e5183` | **CBRANCH** | `` | `(ram, 0x7e519b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7e518b` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000292, 4)` | Direct function call |
| 227 | `0x7e518b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e518b` | **PTRSUB** | `(unique, 0x10000292, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x7e519a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 230 | `0x7e51a1` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000296, 4)` | Direct function call |
| 231 | `0x7e51a1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7e51a1` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x7e51b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 234 | `0x7e51b1` | **PIECE** | `(unique, 0x10000240, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 235 | `0x7e51b1` | **PIECE** | `(unique, 0x10000242, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000240, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 236 | `0x7e51b9` | **PIECE** | `(unique, 0x10000249, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 237 | `0x7e51b9` | **PIECE** | `(unique, 0x1000024b, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000249, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 238 | `0x7e51bd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000271, 4), (const, 0xff, 4)` | Bitwise AND |
| 239 | `0x7e51bd` | **INT_ZEXT** | `(unique, 0x10000271, 4)` | `(unique, 0x10000242, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 240 | `0x7e51c9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4), (const, 0xff, 4)` | Bitwise AND |
| 241 | `0x7e51c9` | **INT_ZEXT** | `(unique, 0x10000275, 4)` | `(unique, 0x1000024b, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 242 | `0x7e51ce` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 243 | `0x7e51d2` | **PIECE** | `(unique, 0x10000252, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 244 | `0x7e51d2` | **PIECE** | `(unique, 0x10000254, 3)` | `(stack, 0xfffffffffffffffc, 1), (unique, 0x10000252, 2)` | Concatenate two values into a larger one |
| 245 | `0x7e51d2` | **INT_ZEXT** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000254, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 246 | `0x7e51d6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 247 | `0x7e51d8` | **PIECE** | `(unique, 0x1000025b, 2)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 248 | `0x7e51d8` | **INT_ZEXT** | `(unique, 0x10000257, 4)` | `(unique, 0x1000025b, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 249 | `0x7e51dc` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x7e51df` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000024e, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x7e51e5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000257, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 252 | `0x7e51ea` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 253 | `0x7e51ec` | **PIECE** | `(unique, 0x1000021c, 2)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 254 | `0x7e51ec` | **PIECE** | `(unique, 0x1000021e, 3)` | `(stack, 0xfffffffffffffff6, 1), (unique, 0x1000021c, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 255 | `0x7e51f0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 256 | `0x7e51f3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 257 | `0x7e51f5` | **PIECE** | `(unique, 0x1000022e, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 258 | `0x7e51f5` | **PIECE** | `(unique, 0x10000230, 3)` | `(stack, 0xfffffffffffffff8, 1), (unique, 0x1000022e, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 259 | `0x7e51fa` | **PIECE** | `(unique, 0x10000225, 2)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 260 | `0x7e51fa` | **PIECE** | `(unique, 0x10000227, 3)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000225, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 261 | `0x7e51fe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000279, 4), (const, 0xff, 4)` | Bitwise AND |
| 262 | `0x7e51fe` | **INT_ZEXT** | `(unique, 0x10000279, 4)` | `(unique, 0x1000021e, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x7e5204` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000027d, 4), (const, 0xff, 4)` | Bitwise AND |
| 264 | `0x7e5204` | **INT_ZEXT** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000227, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 265 | `0x7e520a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x7e520d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 267 | `0x7e520f` | **PIECE** | `(unique, 0x10000237, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 268 | `0x7e520f` | **PIECE** | `(unique, 0x10000239, 3)` | `(stack, 0xfffffffffffffff9, 1), (unique, 0x10000237, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 269 | `0x7e5213` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 270 | `0x7e5216` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000281, 4), (const, 0xff, 4)` | Bitwise AND |
| 271 | `0x7e5216` | **INT_ZEXT** | `(unique, 0x10000281, 4)` | `(unique, 0x10000230, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x7e521b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000285, 4), (const, 0xff, 4)` | Bitwise AND |
| 273 | `0x7e521b` | **INT_ZEXT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000239, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 274 | `0x7e5221` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 275 | `0x7e5223` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x7e5226` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 277 | `0x7e522b` | **CALL** | `` | `(ram, 0x7d2100, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 278 | `0x7e522b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x7e523a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 280 | `0x7e523a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x7e523a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |