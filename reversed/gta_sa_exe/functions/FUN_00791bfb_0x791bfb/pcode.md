# P-code Listing: `FUN_00791bfb`

> **Function:** `FUN_00791bfb` | **Entry:** `0x791bfb` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00789180` | `0x789180` | — | [method.md](../FUN_00789180_0x789180/method.md) | No |
| `FUN_007902d8` | `0x7902d8` | — | [method.md](../FUN_007902d8_0x7902d8/method.md) | No |
| `FUN_007898e8` | `0x7898e8` | — | [method.md](../FUN_007898e8_0x7898e8/method.md) | No |
| `FUN_00785545` | `0x785545` | — | [method.md](../FUN_00785545_0x785545/method.md) | No |
| `FUN_00789901` | `0x789901` | — | [method.md](../FUN_00789901_0x789901/method.md) | No |
| `FUN_0078cb70` | `0x78cb70` | — | [method.md](../FUN_0078cb70_0x78cb70/method.md) | No |
| `FUN_00785f11` | `0x785f11` | — | [method.md](../FUN_00785f11_0x785f11/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791c0b` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x791c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x791c0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x791c0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x3, 4)...` | Direct function call |
| | | | | | |
| 4 | `0x791c13` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x791c15` | **CBRANCH** | `` | `(ram, 0x791e29, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x791c22` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 7 | `0x791c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x791c22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x791c27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x6, 4)...` | Direct function call |
| | | | | | |
| 10 | `0x791c2c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x791c2e` | **CBRANCH** | `` | `(ram, 0x791e29, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x791c36` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 13 | `0x791c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x791c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x791c3b` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 16 | `0x791c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x791c3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x791c3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7902d8, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x791c43` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x791c45` | **CBRANCH** | `` | `(ram, 0x791e29, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x791c4d` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 22 | `0x791c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x791c4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x791c52` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 25 | `0x791c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x791c52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x791c55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7902d8, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 28 | `0x791c5a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 29 | `0x791c5c` | **CBRANCH** | `` | `(ram, 0x791e29, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x791c62` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x791c62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x791c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x791c6b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x791c6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46580000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x791c78` | **CBRANCH** | `` | `(ram, 0x791c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x791c80` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 37 | `0x791c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x791c80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x791c85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x100, ...` | Direct function call |
| | | | | | |
| 40 | `0x791c8a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x791c8c` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x791c92` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x791c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x791c92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x791c95` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x791c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x791c9c` | **CBRANCH** | `` | `(ram, 0x791cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x791ca1` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 49 | `0x791ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x791ca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x791ca6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x8, 4)...` | Direct function call |
| | | | | | |
| 52 | `0x791cab` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x791cad` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x791cb7` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 55 | `0x791cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x791cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x791cbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x10, 4...` | Direct function call |
| | | | | | |
| 58 | `0x791cc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 59 | `0x791cc5` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x791cce` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 61 | `0x791cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x791cce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x791cd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x3, 4)...` | Direct function call |
| | | | | | |
| 64 | `0x791cd8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 65 | `0x791cda` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x791ce4` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 67 | `0x791ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x791ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x791ce9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x6, 4)...` | Direct function call |
| | | | | | |
| 70 | `0x791cee` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x791cf0` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x791cf6` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x791cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x791cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x791cf9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x791cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x791cfd` | **CBRANCH** | `` | `(ram, 0x791d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x791d02` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 79 | `0x791d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x791d02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x791d07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789180, 8), (unique, 0x17200, 4), (const, 0x40, 4...` | Direct function call |
| | | | | | |
| 82 | `0x791d0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 83 | `0x791d0e` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x791d14` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 85 | `0x791d14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x791d14` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 87 | `0x791d14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x791d14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x791d18` | **CBRANCH** | `` | `(ram, 0x791e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x791d20` | **COPY** | `(unique, 0x10000169, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x791d23` | **CALL** | `` | `(ram, 0x7898e8, 8)` | Direct function call |
| | | | | | |
| 92 | `0x791d28` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 93 | `0x791d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x791d28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x791d2b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x791d2e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x791d2e` | **CBRANCH** | `` | `(ram, 0x791e25, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x791d34` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x791d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x791d34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x791d34` | **MULTIEQUAL** | `(unique, 0x10000168, 1)` | `(unique, 0x10000169, 1), (unique, 0x10000166, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x791d34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x791d3a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 104 | `0x791d3a` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 105 | `0x791d3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x791d3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x791d3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| | | | | | |
| 108 | `0x791d44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x791d46` | **CBRANCH** | `` | `(ram, 0x791df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x791d4e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x791d4e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x791d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x791d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x791d51` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x791d54` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x791d57` | **CBRANCH** | `` | `(ram, 0x791dca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x791d59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x791d59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x791d5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x791d5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x791d5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x791d5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x791d62` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x791d65` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 125 | `0x791d65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x791d65` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x791d68` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x791d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x791d68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x791d6e` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 131 | `0x791d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 132 | `0x791d6e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x791d74` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x791d74` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 135 | `0x791d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x791d74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x791d77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x791d77` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 139 | `0x791d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 140 | `0x791d77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x791d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x791d7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 143 | `0x791d7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x791d7e` | **CBRANCH** | `` | `(ram, 0x791da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x791d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x791d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x791d83` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x791d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 149 | `0x791d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x791d86` | **CBRANCH** | `` | `(ram, 0x791da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x791d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x791d88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x791d8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x791d8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 155 | `0x791d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x791d8e` | **CBRANCH** | `` | `(ram, 0x791da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x791d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x791d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x791d93` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x791d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 161 | `0x791d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x791d96` | **CBRANCH** | `` | `(ram, 0x791da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x791d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 164 | `0x791d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x791d9e` | **BRANCH** | `` | `(ram, 0x791dbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x791da3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x791da3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x791da9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x791da9` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 170 | `0x791da9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 171 | `0x791da9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x791dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x791dac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x791db2` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 175 | `0x791db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 176 | `0x791db2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x791db5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 178 | `0x791db5` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 179 | `0x791db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 180 | `0x791db5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x791db8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 182 | `0x791dbc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 183 | `0x791dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x791dc2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x791dc2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 186 | `0x791dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x791dc5` | **CBRANCH** | `` | `(ram, 0x791d59, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x791dc7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x791dc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 190 | `0x791dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x791dca` | **CBRANCH** | `` | `(ram, 0x791df1, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 192 | `0x791dca` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x791dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x791dca` | **BOOL_NEGATE** | `(unique, 0x10000161, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 195 | `0x791dce` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x791dd6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 197 | `0x791ddc` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x791dde` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x791dde` | **INT_2COMP** | `(unique, 0x10000143, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 200 | `0x791de0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000143, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x791de2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 202 | `0x791de4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 203 | `0x791de4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x791de7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 205 | `0x791de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x791dea` | **COPY** | `(unique, 0x10000167, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x791df1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x791df1` | **MULTIEQUAL** | `(unique, 0x10000166, 1)` | `(unique, 0x10000168, 1), (unique, 0x10000168, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x791df7` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 210 | `0x791df7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x791df7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 212 | `0x791df7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x791dfa` | **CBRANCH** | `` | `(ram, 0x791d34, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x791e04` | **CBRANCH** | `` | `(ram, 0x791e25, 1), (unique, 0x10000166, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x791e08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x789901, 8)` | Direct function call |
| | | | | | |
| 216 | `0x791e0d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 217 | `0x791e0f` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x791e11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cb70, 8)` | Direct function call |
| | | | | | |
| 219 | `0x791e16` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 220 | `0x791e18` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x791e1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 222 | `0x791e21` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 223 | `0x791e23` | **CBRANCH** | `` | `(ram, 0x791e27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x791e25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x791e29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x791e29` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x791e29` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x791e29` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x791e2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x791e2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 231 | `0x791e2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 232 | `0x791e2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |