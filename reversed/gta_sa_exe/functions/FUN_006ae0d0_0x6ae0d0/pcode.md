_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006ae0d0`

> **Function:** `FUN_006ae0d0` | **Entry:** `0x6ae0d0` | **Total ops:** 1232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_004abba0` | `0x4abba0` | — | [method.md](../FUN_004abba0_0x4abba0/method.md) | No |
| `FUN_0065da70` | `0x65da70` | — | [method.md](../FUN_0065da70_0x65da70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae0dd` | **LOAD** | `(unique, 0x100005ef, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6ae0dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x6ae0e0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6ae0e2` | **INT_EQUAL** | `(unique, 0x10000552, 1)` | `(unique, 0x1000054a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6ae0eb` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6ae0ef` | **CBRANCH** | `` | `(ram, 0x6ae828, 1), (unique, 0x10000552, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000054a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000054e, 4)` | `(register, 0xc, 4), (unique, 0x1000054e, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000553, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000553, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000557, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000557, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000055b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000055b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000055f, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000055f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000563, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000567, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000567, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000056b, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000056b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000056f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000573, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000573, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000577, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000577, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000057b, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000057b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000057f, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x1000057f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000583, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000587, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000587, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000058b, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000058b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000058f, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x1000058f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000593, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x10000597, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000597, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000059b, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000059b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x1000059f, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000059f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x100005a3, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100005a3, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x100005a7, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100005a7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x100005ab, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100005ab, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6ae0ef` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100005ad, 4), (ram, 0x858c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x6ae100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000054a, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x6ae102` | **LOAD** | `(unique, 0x100005f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6ae102` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000054a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ae102` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6ae10b` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 37 | `0x6ae10b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6ae10b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100005ab, 2)` | Integer equality comparison (==) |
| 39 | `0x6ae10b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6ae113` | **CBRANCH** | `` | `(ram, 0x6ae81a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6ae119` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 42 | `0x6ae119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 43 | `0x6ae119` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x100005ad, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ae119` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005ab, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ae119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6ae11d` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x6ae11d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6ae11d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6ae120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x6ae122` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x6ae122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6ae125` | **CBRANCH** | `` | `(ram, 0x6ae12a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6ae127` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x6ae127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6ae12a` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x6ae12a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6ae12a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6ae12a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6ae12d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6ae12f` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x6ae12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6ae132` | **CBRANCH** | `` | `(ram, 0x6ae137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6ae134` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x6ae134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6ae137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 66 | `0x6ae137` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6ae139` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x6ae139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6ae13c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 70 | `0x6ae13c` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x6ae13e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000006e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x6ae149` | **CBRANCH** | `` | `(ram, 0x6ae164, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6ae14b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6ae14d` | **CBRANCH** | `` | `(ram, 0x6ae152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6ae14f` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x6ae14f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6ae152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x6ae152` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6ae154` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x6ae154` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6ae157` | **CBRANCH** | `` | `(ram, 0x6ae15c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6ae159` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x6ae159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6ae15c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 85 | `0x6ae15c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x6ae15e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 87 | `0x6ae15e` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x6ae160` | **FLOAT_NEG** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 89 | `0x6ae162` | **BRANCH** | `` | `(ram, 0x6ae179, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x6ae164` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6ae166` | **CBRANCH** | `` | `(ram, 0x6ae16b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6ae168` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x6ae168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6ae16b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x6ae16b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x6ae16d` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x6ae16d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6ae170` | **CBRANCH** | `` | `(ram, 0x6ae175, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6ae172` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x6ae172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6ae175` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 102 | `0x6ae175` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6ae177` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 104 | `0x6ae177` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x6ae179` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x10000086, 4)` | Floating-point less-than-or-equal |
| 106 | `0x6ae179` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x6ae184` | **CBRANCH** | `` | `(ram, 0x6ae81a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6ae18a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x6ae18c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 110 | `0x6ae18f` | **CBRANCH** | `` | `(ram, 0x6ae194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6ae191` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 112 | `0x6ae194` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x6ae194` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x6ae196` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 115 | `0x6ae199` | **CBRANCH** | `` | `(ram, 0x6ae19e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6ae19b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 117 | `0x6ae19e` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x6ae19e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6ae19e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6ae19e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6ae1a1` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x6ae1a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6ae1a1` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 124 | `0x6ae1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6ae1a4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000a2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 126 | `0x6ae1af` | **CBRANCH** | `` | `(ram, 0x6ae1d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6ae1b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x6ae1b3` | **CBRANCH** | `` | `(ram, 0x6ae1ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6ae1b5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 130 | `0x6ae1b8` | **BRANCH** | `` | `(ram, 0x6ae1bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x6ae1ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 132 | `0x6ae1bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x6ae1bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6ae1bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 135 | `0x6ae1c2` | **CBRANCH** | `` | `(ram, 0x6ae1c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6ae1c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 137 | `0x6ae1c7` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 138 | `0x6ae1c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6ae1c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6ae1c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6ae1ca` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 142 | `0x6ae1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6ae1ca` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 144 | `0x6ae1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6ae1cd` | **FLOAT_NEG** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 146 | `0x6ae1cf` | **BRANCH** | `` | `(ram, 0x6ae1ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6ae1d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x6ae1d3` | **CBRANCH** | `` | `(ram, 0x6ae1da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x6ae1d5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 150 | `0x6ae1d8` | **BRANCH** | `` | `(ram, 0x6ae1dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x6ae1da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 152 | `0x6ae1dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x6ae1dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x6ae1df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 155 | `0x6ae1e2` | **CBRANCH** | `` | `(ram, 0x6ae1e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6ae1e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 157 | `0x6ae1e7` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x6ae1e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6ae1e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6ae1e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6ae1ea` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x6ae1ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6ae1ea` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 164 | `0x6ae1ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6ae1ed` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x100000ba, 4)` | Floating-point less-than-or-equal |
| 166 | `0x6ae1ed` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x6ae1f8` | **CBRANCH** | `` | `(ram, 0x6ae81a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x6ae1fe` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 169 | `0x6ae1fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x6ae1fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6ae204` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x6ae206` | **CBRANCH** | `` | `(ram, 0x6ae210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6ae20e` | **BRANCH** | `` | `(ram, 0x6ae21b, 1)` | Unconditional jump to target address |
| 174 | `0x6ae20e` | **COPY** | `(unique, 0x100004ee, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x6ae20e` | **COPY** | `(unique, 0x100005b7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 176 | `0x6ae20e` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x100004ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6ae210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x6ae213` | **CBRANCH** | `` | `(ram, 0x6ae21b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6ae213` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x10000553, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x6ae215` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x6ae217` | **COPY** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x6ae21b` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 183 | `0x6ae21b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x6ae21b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005b7, 4), (unique, 0x1000054e, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6ae21b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6ae21b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6ae21e` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 188 | `0x6ae21e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6ae21e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6ae223` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6ae227` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x6ae229` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000fe, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x6ae235` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ee, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 194 | `0x6ae23a` | **CBRANCH** | `` | `(ram, 0x6ae81a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x6ae240` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x6ae242` | **CBRANCH** | `` | `(ram, 0x6ae582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x6ae24c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x6ae250` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x820, 4)` | Integer addition |
| 199 | `0x6ae250` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 200 | `0x6ae250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 201 | `0x6ae250` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6ae250` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6ae250` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100005a7, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100005a3, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000059f, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000059b, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000597, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000593, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000058f, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000058b, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000587, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000583, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000057f, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000057b, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000577, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000056f, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000056b, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000567, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000563, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000055f, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000055b, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6ae250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000557, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6ae250` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6ae257` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x6ae259` | **CBRANCH** | `` | `(ram, 0x6ae573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x6ae25f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x7d4, 4)` | Integer addition |
| 230 | `0x6ae25f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x6ae25f` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 232 | `0x6ae25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 233 | `0x6ae25f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6ae266` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 235 | `0x6ae271` | **CBRANCH** | `` | `(ram, 0x6ae573, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6ae280` | **BRANCHIND** | `` | `(register, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 237 | `0x6ae287` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 238 | `0x6ae287` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6ae287` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x6ae287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6ae28b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 242 | `0x6ae28b` | **PTRSUB** | `(unique, 0x10000506, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x6ae28b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000506, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x6ae292` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 245 | `0x6ae292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6ae292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6ae295` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x6ae29d` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 249 | `0x6ae29d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6ae29d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6ae2a0` | **FLOAT_NEG** | `(unique, 0x1000012a, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 252 | `0x6ae2aa` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x6ae2aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x6ae2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6ae2c1` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6ae2c5` | **BRANCH** | `` | `(ram, 0x6ae368, 1)` | Unconditional jump to target address |
| 257 | `0x6ae2c5` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000012a, 4)` | Direct copy/assignment of a value |
| 258 | `0x6ae2c5` | **COPY** | `(unique, 0x100005d7, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6ae2ca` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 260 | `0x6ae2ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6ae2ca` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 262 | `0x6ae2ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6ae2ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 264 | `0x6ae2ce` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x6ae2ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000502, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x6ae2d5` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x6ae2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6ae2d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6ae2d8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x6ae2e4` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 271 | `0x6ae2e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6ae2e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6ae2e7` | **FLOAT_NEG** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 274 | `0x6ae2ed` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x6ae2ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x6ae2ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6ae2fc` | **BRANCH** | `` | `(ram, 0x6ae35c, 1)` | Unconditional jump to target address |
| 278 | `0x6ae2fc` | **COPY** | `(unique, 0x100005c7, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| 279 | `0x6ae2fc` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x6ae2fe` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 281 | `0x6ae2fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x6ae2fe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 283 | `0x6ae2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6ae302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 285 | `0x6ae302` | **PTRSUB** | `(unique, 0x100004fe, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ae302` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fe, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6ae309` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x6ae309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x6ae309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x6ae30c` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 291 | `0x6ae30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6ae30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6ae313` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 294 | `0x6ae313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x6ae313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6ae316` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x6ae32c` | **BRANCH** | `` | `(ram, 0x6ae35c, 1)` | Unconditional jump to target address |
| 298 | `0x6ae32c` | **COPY** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 299 | `0x6ae32c` | **COPY** | `(unique, 0x100005eb, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x6ae32e` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 301 | `0x6ae32e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x6ae32e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 303 | `0x6ae32e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6ae332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 305 | `0x6ae332` | **PTRSUB** | `(unique, 0x100004fa, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x6ae332` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fa, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x6ae339` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 308 | `0x6ae339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6ae339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x6ae33c` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 311 | `0x6ae33c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x6ae33c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6ae343` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 314 | `0x6ae343` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x6ae343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6ae346` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x6ae358` | **COPY** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 318 | `0x6ae358` | **COPY** | `(unique, 0x100005e3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x6ae35c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6ae35c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005df, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005e3, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100005e7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100005eb, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6ae35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x6ae364` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x6ae368` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x6ae368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x0, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x4, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6ae368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6ae368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x6ae36b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x6ae371` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x6ae379` | **CALL** | `(unique, 0x1000070f, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 352 | `0x6ae379` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6ae379` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6ae379` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ae379` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6ae37e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x6ae380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x6ae380` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x6ae383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x6ae383` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x6ae38a` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 383 | `0x6ae38a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x6ae38a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6ae390` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x6ae39a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 387 | `0x6ae39d` | **CBRANCH** | `` | `(ram, 0x6ae3a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x6ae39f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 389 | `0x6ae3a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x6ae3a6` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 391 | `0x6ae3a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x6ae3a6` | **FLOAT_SUB** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 393 | `0x6ae3a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6ae3a9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000015a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 395 | `0x6ae3b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 396 | `0x6ae3b7` | **CBRANCH** | `` | `(ram, 0x6ae3cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x6ae3b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x6ae3bb` | **CBRANCH** | `` | `(ram, 0x6ae3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x6ae3bd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 400 | `0x6ae3c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x6ae3c4` | **INT_ADD** | `(unique, 0x1000071f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 402 | `0x6ae3c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x6ae3c4` | **FLOAT_SUB** | `(unique, 0x10000496, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 404 | `0x6ae3c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6ae3c7` | **FLOAT_NEG** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 406 | `0x6ae3c9` | **BRANCH** | `` | `(ram, 0x6ae3d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x6ae3cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x6ae3cd` | **CBRANCH** | `` | `(ram, 0x6ae3d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x6ae3cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 410 | `0x6ae3d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x6ae3d6` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 412 | `0x6ae3d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x6ae3d6` | **FLOAT_SUB** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 414 | `0x6ae3d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6ae3d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000049e, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| 416 | `0x6ae3d9` | **MULTIEQUAL** | `(unique, 0x1000049e, 4)` | `(unique, 0x1000049a, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x6ae3e4` | **CBRANCH** | `` | `(ram, 0x6ae573, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6ae3ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x6ae3ec` | **CBRANCH** | `` | `(ram, 0x6ae3f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x6ae3ee` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 421 | `0x6ae3ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6ae3f3` | **INT_ADD** | `(unique, 0x10000723, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 423 | `0x6ae3f3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000723, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x6ae3fa` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 425 | `0x6ae3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6ae403` | **INT_ADD** | `(unique, 0x10000727, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 427 | `0x6ae403` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000727, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6ae40a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 429 | `0x6ae413` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 430 | `0x6ae41a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 431 | `0x6ae41d` | **BRANCH** | `` | `(ram, 0x6ae426, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x6ae423` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 433 | `0x6ae426` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6ae426` | **MULTIEQUAL** | `(unique, 0x10000469, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6ae426` | **MULTIEQUAL** | `(unique, 0x1000046d, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6ae426` | **MULTIEQUAL** | `(unique, 0x10000471, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x6ae42a` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 438 | `0x6ae42a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x6ae42a` | **FLOAT_SUB** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 440 | `0x6ae42a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x6ae431` | **INT_ADD** | `(unique, 0x10000737, 4)` | `(unique, 0x10000469, 4), (const, 0x4, 4)` | Integer addition |
| 442 | `0x6ae431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x6ae431` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 444 | `0x6ae431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000737, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x6ae434` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x100001b6, 4), (unique, 0x1000016a, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x6ae43a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000471, 4)` | Load value from memory address |
| 447 | `0x6ae43a` | **FLOAT_SUB** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 448 | `0x6ae440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000046d, 4)` | Load value from memory address |
| 449 | `0x6ae440` | **FLOAT_SUB** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 450 | `0x6ae442` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x100001aa, 4), (unique, 0x1000019e, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x6ae444` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x6ae446` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000186, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 453 | `0x6ae451` | **CBRANCH** | `` | `(ram, 0x6ae56f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6ae457` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 455 | `0x6ae457` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6ae457` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6ae457` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6ae45c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x6ae45e` | **CBRANCH** | `` | `(ram, 0x6ae477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x6ae46a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x820, 4)` | Integer addition |
| 482 | `0x6ae46a` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| 483 | `0x6ae46a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 484 | `0x6ae46a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6ae46a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6ae46a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x6ae472` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x78, 4), (const, 0x0, 4)` | Direct function call |
| 488 | `0x6ae472` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6ae472` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6ae472` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x6ae477` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(register, 0xc, 4), (const, 0x8c, 4)` | Integer addition |
| 513 | `0x6ae477` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x6ae477` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6ae477` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6ae477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6ae477` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6ae485` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43fa0000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 540 | `0x6ae488` | **CBRANCH** | `` | `(ram, 0x6ae56f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x6ae492` | **INT_ADD** | `(unique, 0x10000743, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 542 | `0x6ae492` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x6ae492` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000743, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x6ae498` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 545 | `0x6ae4a4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001e6, 4)` | Floating-point less-than |
| | | | | | |
| 546 | `0x6ae4ab` | **CBRANCH** | `` | `(ram, 0x6ae4b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x6ae4af` | **COPY** | `(unique, 0x100001fe, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x6ae4b5` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6ae4b5` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x6ae4c5` | **CALL** | `` | `(ram, 0x4abba0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 551 | `0x6ae4c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6ae4c5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6ae4c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x6ae4ca` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 576 | `0x6ae4ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 577 | `0x6ae4ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x6ae4d0` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0xa900, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 579 | `0x6ae4dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000021e, 4)` | Floating-point less-than |
| | | | | | |
| 580 | `0x6ae4e3` | **CBRANCH** | `` | `(ram, 0x6ae4ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x6ae4e7` | **COPY** | `(unique, 0x1000024e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x6ae4ed` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 583 | `0x6ae4ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x6ae4ed` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6ae4ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x6ae4f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 587 | `0x6ae4f2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 588 | `0x6ae4f5` | **CBRANCH** | `` | `(ram, 0x6ae506, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x6ae4f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 590 | `0x6ae4fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 591 | `0x6ae501` | **INT_ADD** | `(unique, 0x1000074f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 592 | `0x6ae501` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6ae504` | **BRANCH** | `` | `(ram, 0x6ae50e, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x6ae506` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 595 | `0x6ae50b` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 596 | `0x6ae50b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x6ae50e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6ae50e` | **MULTIEQUAL** | `(unique, 0x10000475, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6ae50e` | **MULTIEQUAL** | `(unique, 0x10000479, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x6ae515` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(unique, 0x10000479, 4), (const, 0x8, 4)` | Integer addition |
| 601 | `0x6ae515` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x6ae515` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 603 | `0x6ae515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x6ae520` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x10000475, 4), (const, 0x4, 4)` | Integer addition |
| 605 | `0x6ae520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x6ae520` | **FLOAT_SUB** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 607 | `0x6ae520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x6ae52d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 609 | `0x6ae52d` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 610 | `0x6ae533` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x1000022a, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x6ae540` | **CALL** | `` | `(ram, 0x65da70, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 612 | `0x6ae540` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6ae540` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6ae540` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x6ae549` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 637 | `0x6ae549` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6ae549` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6ae549` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x6ae551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x6ae553` | **CBRANCH** | `` | `(ram, 0x6ae56f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x6ae555` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x6ae557` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x6ae559` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x6ae560` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x12c, 4), (...` | Direct function call |
| 667 | `0x6ae560` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6ae560` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6ae560` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x6ae56a` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff60, 4), (stac...` | Direct function call |
| 695 | `0x6ae56a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6ae56a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6ae56a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x6ae573` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 720 | `0x6ae573` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x6ae573` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)