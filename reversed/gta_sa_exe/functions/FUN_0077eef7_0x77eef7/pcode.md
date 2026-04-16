# P-code Listing: `FUN_0077eef7`

> **Function:** `FUN_0077eef7` | **Entry:** `0x77eef7` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00774602` | `0x774602` | — | [method.md](../FUN_00774602_0x774602/method.md) | No |
| `FUN_0077eb3c` | `0x77eb3c` | — | [method.md](../FUN_0077eb3c_0x77eb3c/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_0077eebc` | `0x77eebc` | — | [method.md](../FUN_0077eebc_0x77eebc/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00780e8c` | `0x780f88` | — | [method.md](../thunk_FUN_00780e8c_0x780f88/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77ef07` | **COPY** | `(unique, 0x100001ab, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x77ef09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x77ef09` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x77ef09` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x100001b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x77ef0b` | **CBRANCH** | `` | `(ram, 0x77ef0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77ef0d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x77ef12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x77ef14` | **CBRANCH** | `` | `(ram, 0x77ef18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x77ef16` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x77ef1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x774602, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 10 | `0x77ef21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x77ef23` | **CBRANCH** | `` | `(ram, 0x77ef94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x77ef28` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x77ef28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x77ef28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 15 | `0x77ef28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x77ef2b` | **CBRANCH** | `` | `(ram, 0x77efb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x77ef31` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x77ef31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x77ef31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x77ef34` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x77ef34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x77ef34` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 23 | `0x77ef34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x77ef3d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x1, 4), (unique, 0x100001d7, 4)` | Unsigned integer less-than (<) |
| 25 | `0x77ef3d` | **CBRANCH** | `` | `(ram, 0x77efcf, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x77ef3d` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 27 | `0x77ef3d` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x77ef43` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x77ef43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x77ef43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x77ef43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b7, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x77ef43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x77ef46` | **CBRANCH** | `` | `(ram, 0x77ef50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x77ef48` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x77ef48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x77ef48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x77ef4b` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x77ef4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x77ef4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 40 | `0x77ef4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x77ef4e` | **CBRANCH** | `` | `(ram, 0x77ef43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x77ef50` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x77ef50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x77ef50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 45 | `0x77ef50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x77ef50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x77ef54` | **CBRANCH** | `` | `(ram, 0x77ef5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x77ef56` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x77ef56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x77ef56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x77ef59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x77ef5b` | **CBRANCH** | `` | `(ram, 0x77ef50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x77ef5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x77ef5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x77ef5f` | **CBRANCH** | `` | `(ram, 0x77f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x77ef65` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x77ef65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x77ef65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x77ef68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x77ef6a` | **CBRANCH** | `` | `(ram, 0x77ef72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x77ef6c` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 62 | `0x77ef6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x77ef6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 64 | `0x77ef6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x77ef70` | **CBRANCH** | `` | `(ram, 0x77efdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x77ef72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x77ef75` | **CBRANCH** | `` | `(ram, 0x77f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x77ef7b` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x77ef7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x77ef7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x77ef7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x77ef7f` | **CBRANCH** | `` | `(ram, 0x77f00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x77ef85` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 74 | `0x77ef85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x77ef85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x77ef88` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x77ef88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x77ef88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 79 | `0x77ef88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x77ef8b` | **CBRANCH** | `` | `(ram, 0x77f00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x77ef8b` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x77efac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77eb3c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 83 | `0x77efc0` | **CALL** | `` | `(ram, 0x773c7b, 8), (register, 0x4, 4), (register, 0x18, ...` | Direct function call |
| 84 | `0x77efc0` | **COPY** | `(unique, 0x10000189, 4)` | `(const, 0x87ad30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x77efcf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87ace8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x77efda` | **BRANCH** | `` | `(ram, 0x77f0a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x77efe2` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 88 | `0x77efe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x77efe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x77efe5` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 91 | `0x77efe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x77efe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x77efe8` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 94 | `0x77efe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x77efe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x77efeb` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x77efeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x77efeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x77efee` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 100 | `0x77efee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x77efee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x77f002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77eebc, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 103 | `0x77f00c` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 104 | `0x77f00c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x77f00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x77f00f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x77f012` | **CBRANCH** | `` | `(ram, 0x77f02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x77f014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x77f016` | **CBRANCH** | `` | `(ram, 0x77f023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x77f018` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 111 | `0x77f018` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x77f018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x77f01b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 114 | `0x77f01d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x77f020` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x77f020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x77f020` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x77f020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x77f026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x77f028` | **CBRANCH** | `` | `(ram, 0x77f095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x77f02a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 122 | `0x77f02c` | **BRANCH** | `` | `(ram, 0x77f095, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x77f02e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x77f031` | **CBRANCH** | `` | `(ram, 0x77f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x77f033` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 126 | `0x77f033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x77f033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 128 | `0x77f033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x77f037` | **CBRANCH** | `` | `(ram, 0x77f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x77f039` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 131 | `0x77f039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x77f039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x77f03c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x77f03e` | **CBRANCH** | `` | `(ram, 0x77f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x77f040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x77f042` | **CBRANCH** | `` | `(ram, 0x77f088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x77f044` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x77f047` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x77f047` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x77f049` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x77f04a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x77f04c` | **CBRANCH** | `` | `(ram, 0x77f047, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x77f051` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000018d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x77f051` | **INT_SUB** | `(unique, 0x1000018d, 4)` | `(const, 0x1, 4), (unique, 0x10000223, 4)` | Integer subtraction |
| 145 | `0x77f051` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x77f053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780f88, 8), (register, 0x0, 4), (stack, 0x18, 4)` | Direct function call |
| | | | | | |
| 147 | `0x77f058` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 148 | `0x77f05a` | **CBRANCH** | `` | `(ram, 0x77f0b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x77f05c` | **LOAD** | `(unique, 0x10000227, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 150 | `0x77f05c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x77f063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x77f066` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x77f066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x77f066` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 155 | `0x77f066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x77f069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x77f06b` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 158 | `0x77f06b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x77f06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x77f072` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 161 | `0x77f072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x77f072` | **CALLIND** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x77f072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 164 | `0x77f072` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x77f07c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x77f07c` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 167 | `0x77f07c` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x77f07f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x77f07f` | **CBRANCH** | `` | `(ram, 0x77f081, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x77f07f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 171 | `0x77f07f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 172 | `0x77f07f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 173 | `0x77f07f` | **BRANCH** | `` | `(ram, 0x77f07f, 1)` | Unconditional jump to target address |
| 174 | `0x77f07f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x77f07f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x77f07f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x77f07f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x77f07f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x77f07f` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 180 | `0x77f07f` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x77f083` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 182 | `0x77f083` | **COPY** | `(unique, 0x1000019b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 183 | `0x77f083` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x77f086` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x77f086` | **CBRANCH** | `` | `(ram, 0x77f088, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x77f086` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 187 | `0x77f086` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000023b, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x77f086` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x77f086` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4)` | Load value from memory address |
| 190 | `0x77f086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4), (unique, 0x12...` | Store value to memory address |
| 191 | `0x77f086` | **BRANCH** | `` | `(ram, 0x77f086, 1)` | Unconditional jump to target address |
| 192 | `0x77f086` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x77f086` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x77f086` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001bb, 4), (unique, 0x100001bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x77f086` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 196 | `0x77f086` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 197 | `0x77f086` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 198 | `0x77f086` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| 199 | `0x77f086` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 200 | `0x77f086` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| 201 | `0x77f086` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 202 | `0x77f086` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x77f08b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x77f08d` | **CBRANCH** | `` | `(ram, 0x77f095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x77f08f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x77f099` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x87acb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x77f0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x77f0a7` | **CALL** | `` | `(ram, 0x773c7b, 8), (register, 0x4, 4), (register, 0x18, ...` | Direct function call |
| | | | | | |
| 209 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 211 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| 212 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x77f0b4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 217 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x77f0b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |