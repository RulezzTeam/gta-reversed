# P-code Listing: `FUN_0076b60b`

> **Function:** `FUN_0076b60b` | **Entry:** `0x76b60b` | **Total ops:** 289

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858150` | — | — | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `?` | `0x85814c` | — | — | No |
| `FUN_00781c5d` | `0x781c5d` | — | [method.md](../FUN_00781c5d_0x781c5d/method.md) | No |
| `FUN_0076e687` | `0x76e687` | — | [method.md](../FUN_0076e687_0x76e687/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| WCHAR * | WCHAR | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| typedef WCHAR wchar_t | typedef WCHAR wchar_t | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| uint | uint | — |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b60b` | **COPY** | `(unique, 0x1000021b, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76b61c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x76b621` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 3 | `0x76b621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 4 | `0x76b621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76b624` | **CBRANCH** | `` | `(ram, 0x76b64e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x76b62d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x76b63f` | **CALL** | `` | `(ram, 0x858150, 8), (const, 0xfde9, 4), (const, 0x0, 4), ...` | Direct function call |
| 8 | `0x76b63f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x76b63f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x76b63f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x76b63f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x76b63f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x76b63f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x76b63f` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x76b645` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x76b64e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x76b64e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x76b650` | **CBRANCH** | `` | `(ram, 0x76b6d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x76b659` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x76b659` | **COPY** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x76b659` | **CAST** | `(unique, 0x100002bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76b65c` | **LOAD** | `(unique, 0x10000217, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x76b65c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76b65c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000217, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x76b65e` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x76b65e` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 33 | `0x76b65e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76b65f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x76b661` | **CBRANCH** | `` | `(ram, 0x76b65c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76b668` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100001fe, 4)` | Integer addition |
| 37 | `0x76b668` | **INT_SUB** | `(unique, 0x100001fe, 4)` | `(const, 0x1, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 38 | `0x76b668` | **CAST** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39 | `0x76b668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x76b66c` | **CALL** | `(unique, 0x100002d3, 4)` | `(ram, 0x76e3b3, 8), (unique, 0x6600, 4)` | Direct function call |
| 41 | `0x76b66c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76b66c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76b66c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x76b66c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x76b66c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76b66c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x76b66c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x76b671` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x76b673` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 50 | `0x76b673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x76b673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x76b676` | **CBRANCH** | `` | `(ram, 0x76b70f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x76b685` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002db, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x76b685` | **COPY** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 55 | `0x76b685` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x76b685` | **CAST** | `(unique, 0x100002db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x76b688` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x76b688` | **CBRANCH** | `` | `(ram, 0x76b68a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x76b688` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x76b688` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100002df, 4)` | Load value from memory address |
| 61 | `0x76b688` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 62 | `0x76b688` | **BRANCH** | `` | `(ram, 0x76b688, 1)` | Unconditional jump to target address |
| 63 | `0x76b688` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x76b688` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x76b688` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x76b688` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x76b688` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x76b688` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 69 | `0x76b688` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 70 | `0x76b688` | **CAST** | `(unique, 0x100002df, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x76b68c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002e3, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x76b68c` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 73 | `0x76b68c` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 74 | `0x76b68c` | **CAST** | `(unique, 0x100002e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x76b68f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x76b68f` | **CBRANCH** | `` | `(ram, 0x76b691, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x76b68f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x76b68f` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002e7, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x76b68f` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x76b68f` | **LOAD** | `(unique, 0x10000219, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x76b68f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f7, 4), (unique, 0x12...` | Store value to memory address |
| 82 | `0x76b68f` | **BRANCH** | `` | `(ram, 0x76b68f, 1)` | Unconditional jump to target address |
| 83 | `0x76b68f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x76b68f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x76b68f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000247, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x76b68f` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000219, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x76b68f` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 88 | `0x76b68f` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 89 | `0x76b68f` | **CAST** | `(unique, 0x100002e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 90 | `0x76b68f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| 91 | `0x76b68f` | **CAST** | `(unique, 0x100002ef, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x76b68f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| 93 | `0x76b68f` | **CAST** | `(unique, 0x100002f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x76b691` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 95 | `0x76b691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x76b691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x76b694` | **LOAD** | `(unique, 0x100002ff, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 98 | `0x76b694` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x76b696` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| | | | | | |
| 100 | `0x76b69a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 101 | `0x76b6a1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 102 | `0x76b6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x76b6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x76b6a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 105 | `0x76b6a8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x18,...` | Indirect (virtual/computed) function call |
| 106 | `0x76b6a8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x76b6a8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x76b6a8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x76b6a8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x76b6a8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x76b6a8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x76b6aa` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000307, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 113 | `0x76b6aa` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x76b6af` | **CBRANCH** | `` | `(ram, 0x76b78f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x76b6c7` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x10, 4), (const, 0x0, 4), (c...` | Direct function call |
| 116 | `0x76b6c7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x76b6c7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x76b6c7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x76b6c7` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x76b6c7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x76b6c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x76b6c7` | **COPY** | `(unique, 0x100001ee, 4)` | `(const, 0x87773c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x76b6e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85814c, 8), (unique, 0x1000026b, 4), (const, 0x0,...` | Direct function call |
| 124 | `0x76b6e3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x76b6e3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x76b6e3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x76b6e3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x76b6e3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x76b6e3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x76b6e3` | **CAST** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x76b6ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x76b6f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e3b3, 8), (unique, 0x6600, 4)` | Direct function call |
| 133 | `0x76b6f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x76b6f1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x76b6f1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x76b6f1` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x6600, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x76b6f1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x76b6f1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x76b6f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x76b6f8` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 141 | `0x76b6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 142 | `0x76b6f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x76b6fb` | **CBRANCH** | `` | `(ram, 0x76b70f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x76b703` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e3b3, 8), (stack, 0x14, 4)` | Direct function call |
| 145 | `0x76b703` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x76b703` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x76b703` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x76b703` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x76b703` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x76b703` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x76b708` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x76b70a` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 153 | `0x76b70a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 154 | `0x76b70a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x76b70d` | **CBRANCH** | `` | `(ram, 0x76b719, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x76b719` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x76b71d` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 158 | `0x76b71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x76b71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x76b724` | **CALL** | `` | `(ram, 0x85814c, 8), (unique, 0x1000027b, 4), (register, 0...` | Direct function call |
| 161 | `0x76b724` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x76b724` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x76b724` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x76b724` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x76b724` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x76b724` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x76b724` | **CAST** | `(unique, 0x1000027b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x76b726` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 169 | `0x76b726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x76b726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x76b729` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 172 | `0x76b729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x76b729` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x76b730` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 175 | `0x76b730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x76b730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x76b733` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 178 | `0x76b733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x76b733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x76b738` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x76b738` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 182 | `0x76b738` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x76b73b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x76b73b` | **CBRANCH** | `` | `(ram, 0x76b73d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x76b73b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 186 | `0x76b73b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 187 | `0x76b73b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 188 | `0x76b73b` | **BRANCH** | `` | `(ram, 0x76b73b, 1)` | Unconditional jump to target address |
| 189 | `0x76b73b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x76b73b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x76b73b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x76b73b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x76b73b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x76b73b` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 195 | `0x76b73b` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76b73f` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 197 | `0x76b73f` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 198 | `0x76b73f` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x76b742` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x76b742` | **CBRANCH** | `` | `(ram, 0x76b744, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x76b742` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 202 | `0x76b742` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x76b742` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x76b742` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000029f, 4)` | Load value from memory address |
| 205 | `0x76b742` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a3, 4), (unique, 0x12...` | Store value to memory address |
| 206 | `0x76b742` | **BRANCH** | `` | `(ram, 0x76b742, 1)` | Unconditional jump to target address |
| 207 | `0x76b742` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x76b742` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x76b742` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x76b742` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 211 | `0x76b742` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 212 | `0x76b742` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 213 | `0x76b742` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| 214 | `0x76b742` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 215 | `0x76b742` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| 216 | `0x76b742` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 217 | `0x76b742` | **CAST** | `(unique, 0x100002a3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x76b747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x76b749` | **CBRANCH** | `` | `(ram, 0x76b74e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x76b74b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 221 | `0x76b750` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 222 | `0x76b750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x76b750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x76b756` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781c5d, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 225 | `0x76b756` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x76b756` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x76b756` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x76b756` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x76b756` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x76b756` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x76b75d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002ab, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 232 | `0x76b75d` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x76b75f` | **CBRANCH** | `` | `(ram, 0x76b77f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x76b773` | **CALL** | `` | `(ram, 0x76eb84, 8), (stack, 0x10, 4), (const, 0x0, 4), (c...` | Direct function call |
| 235 | `0x76b773` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x76b773` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x76b773` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x76b773` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x76b773` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x76b773` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x76b773` | **COPY** | `(unique, 0x100001f2, 4)` | `(const, 0x87773c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x76b77f` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 243 | `0x76b77f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x76b77f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x76b782` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 246 | `0x76b782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x76b785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 248 | `0x76b787` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 249 | `0x76b787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x76b787` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x76b78a` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 252 | `0x76b78a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x76b78d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 254 | `0x76b78f` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 255 | `0x76b78f` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 256 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x76b78f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x76b78f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| 263 | `0x76b78f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x76b799` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 265 | `0x76b799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x76b799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x76b79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x76b79e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x76b7a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e687, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 270 | `0x76b7a0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x76b7a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x76b7a0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x76b7a0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x76b7a0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x76b7a0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x76b7a5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000317, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 277 | `0x76b7a5` | **CAST** | `(unique, 0x10000317, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x76b7a7` | **CBRANCH** | `` | `(ram, 0x76b7ab, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x76b7ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 280 | `0x76b7ab` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x76b7ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x76b7ab` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x76b7ab` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x76b7af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 285 | `0x76b7af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x76b7af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 287 | `0x76b7af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x76b7af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |