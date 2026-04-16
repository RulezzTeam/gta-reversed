# P-code Listing: `FUN_007930de`

> **Function:** `FUN_007930de` | **Entry:** `0x7930de` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007930de` | `0x7930de` | — | [method.md](../FUN_007930de_0x7930de/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7930e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7930e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x7930e8` | **CBRANCH** | `` | `(ram, 0x7931ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7930ee` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7930ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7930ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7930f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7930f4` | **CBRANCH** | `` | `(ram, 0x79310d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7930f6` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7930f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7930f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7930fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x793100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x793102` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x793108` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x793108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x793108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x79310b` | **BRANCH** | `` | `(ram, 0x7930e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x79310d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x793110` | **CBRANCH** | `` | `(ram, 0x793161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x793112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x793115` | **CBRANCH** | `` | `(ram, 0x7931ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x79311b` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x79311b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x79311b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x793121` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 26 | `0x793121` | **CBRANCH** | `` | `(ram, 0x7931cc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x79312a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 28 | `0x79312a` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x793130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x793133` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x793139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x79313c` | **CBRANCH** | `` | `(ram, 0x79316f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x79313e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x793141` | **CBRANCH** | `` | `(ram, 0x7931cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x793147` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 36 | `0x793147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x793147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x79314a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x79314c` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x793152` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x793152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x793152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 43 | `0x793152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x793156` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x79315c` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 46 | `0x79315c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x79315c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x79315f` | **BRANCH** | `` | `(ram, 0x7930e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x793163` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x793163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x793163` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 52 | `0x793163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x79316f` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x79316f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x79316f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x793172` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x793172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x793172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x793175` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x793175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x793175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x79317b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x47, 4)` | Signed integer less-than (<) |
| 63 | `0x79317b` | **CBRANCH** | `` | `(ram, 0x793198, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x793180` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x43, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 65 | `0x793180` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x793182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x793185` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x793187` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x79318a` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x79318c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x79318f` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x793191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x793194` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x79319b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x47, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 75 | `0x79319b` | **CBRANCH** | `` | `(ram, 0x7931b6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7931a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 77 | `0x7931a0` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7931a5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4b, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 79 | `0x7931a5` | **CBRANCH** | `` | `(ram, 0x7931b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7931aa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x4f, 4)` | Signed integer less-than (<) |
| 81 | `0x7931aa` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7931af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 83 | `0x7931af` | **CBRANCH** | `` | `(ram, 0x7931b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7931b4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Signed integer less-than (<) |
| 85 | `0x7931b4` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7931b6` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 87 | `0x7931b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7931b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7931b9` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x7931b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7931b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7931be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 93 | `0x7931c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7931c5` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7931c7` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 96 | `0x7931c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7931c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7931ca` | **BRANCH** | `` | `(ram, 0x7931dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x7931cc` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 100 | `0x7931cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7931cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7931d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 103 | `0x7931d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x7931d8` | **CBRANCH** | `` | `(ram, 0x7931e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7931da` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 106 | `0x7931da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7931da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7931dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7931df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7930de, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 110 | `0x7931e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x7931e6` | **CBRANCH** | `` | `(ram, 0x7931ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| 114 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x7931ef` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 133 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 134 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 135 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 136 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 137 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 138 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 139 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 140 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 141 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 142 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 143 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 144 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 145 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 146 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 147 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 148 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 149 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 150 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 151 | `0x7931f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |