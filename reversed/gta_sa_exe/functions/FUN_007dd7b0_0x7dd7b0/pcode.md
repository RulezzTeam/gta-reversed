# P-code Listing: `FUN_007dd7b0`

> **Function:** `FUN_007dd7b0` | **Entry:** `0x7dd7b0` | **Total ops:** 422

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `0x7dfa90` | — | [method.md](../FUN_007dfa90_0x7dfa90/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007df8b0` | `0x7df8b0` | — | [method.md](../FUN_007df8b0_0x7df8b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd7b0` | **COPY** | `(unique, 0x1000024f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dd7ba` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 2 | `0x7dd7ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7dd7ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7dd7c0` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 5 | `0x7dd7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7dd7c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7dd7c6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x7dd7c9` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 9 | `0x7dd7c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x7dd7c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7dd7cf` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 12 | `0x7dd7d1` | **CBRANCH** | `` | `(ram, 0x7ddac2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7dd7d7` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 14 | `0x7dd7d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7dd7d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7dd7dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7dd7df` | **CBRANCH** | `` | `(ram, 0x7dd8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7dd7e5` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 19 | `0x7dd7e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7dd7e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7dd7e8` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 22 | `0x7dd7e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7dd7e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7dd7f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x7dd7f2` | **INT_AND** | `(unique, 0x100001a6, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x7dd7f4` | **CBRANCH** | `` | `(ram, 0x7dd808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7dd7f6` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 28 | `0x7dd7f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7dd7f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7dd7fc` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 31 | `0x7dd7fe` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 32 | `0x7dd7fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 33 | `0x7dd7fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7dd806` | **BRANCH** | `` | `(ram, 0x7dd87e, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7dd808` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 36 | `0x7dd808` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x7dd808` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7dd80e` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 39 | `0x7dd812` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 40 | `0x7dd812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 41 | `0x7dd812` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7dd818` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x6, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x7dd81b` | **CBRANCH** | `` | `(ram, 0x7dd8c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7dd821` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 45 | `0x7dd821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7dd821` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7dd829` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7dd829` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x7dd829` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x7dd829` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x7dd832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7dd832` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0x88318c, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dd832` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7dd838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7dd838` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dd838` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7dd83e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x7dd842` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x7dd842` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 60 | `0x7dd846` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000028b, 4)` | Unsigned integer division |
| 61 | `0x7dd846` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 62 | `0x7dd846` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7dd848` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 64 | `0x7dd848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7dd848` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7dd84e` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 67 | `0x7dd84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 68 | `0x7dd84e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7dd854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x7dd854` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x8831c4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7dd854` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7dd85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x7dd85a` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x8831e0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dd85a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7dd860` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 76 | `0x7dd862` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 77 | `0x7dd862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x7dd862` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7dd868` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x7dd868` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 81 | `0x7dd86e` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4)` | Unsigned integer division |
| 82 | `0x7dd86e` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 83 | `0x7dd86e` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7dd870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x7dd872` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 86 | `0x7dd872` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 87 | `0x7dd872` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7dd878` | **CBRANCH** | `` | `(ram, 0x7dd808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7dd87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7dd87c` | **CBRANCH** | `` | `(ram, 0x7dd808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7dd87e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 92 | `0x7dd87e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x7dd881` | **CBRANCH** | `` | `(ram, 0x7dd8c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7dd883` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 95 | `0x7dd883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7dd883` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7dd889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x7dd88b` | **CBRANCH** | `` | `(ram, 0x7ddac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7dd895` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Integer addition |
| 100 | `0x7dd895` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7dd895` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x7dd895` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7dd89b` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 104 | `0x7dd89b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7dd89b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x7dd89b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7dd8a1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x7dd8a4` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 109 | `0x7dd8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x7dd8a4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 111 | `0x7dd8a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7dd8ab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7dd8b0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 114 | `0x7dd8b3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7dd8b6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x7dd8b6` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7dd8b9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x7dd8b9` | **CBRANCH** | `` | `(ram, 0x7dd8bb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7dd8b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 120 | `0x7dd8b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x7dd8b9` | **BRANCH** | `` | `(ram, 0x7dd8b9, 1)` | Unconditional jump to target address |
| 122 | `0x7dd8b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7dd8b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7dd8b9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7dd8b9` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7dd8bd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 127 | `0x7dd8bd` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7dd8c0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x7dd8c0` | **CBRANCH** | `` | `(ram, 0x7dd8c2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7dd8c0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x7dd8c0` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002bf, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x7dd8c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c7, 4), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x7dd8c0` | **BRANCH** | `` | `(ram, 0x7dd8c0, 1)` | Unconditional jump to target address |
| 134 | `0x7dd8c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7dd8c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7dd8c0` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 137 | `0x7dd8c0` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 138 | `0x7dd8c0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 139 | `0x7dd8c0` | **CAST** | `(unique, 0x100002c7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7dd8c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 141 | `0x7dd8c9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 142 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7dd8d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffffc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x7dd8d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dfa90, 8), (stack, 0xfffffffffffffffc, 4), (cons...` | Direct function call |
| 149 | `0x7dd8d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7dd8d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7dd8d7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7dd8d7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7dd8d7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7dd8d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x7dd8df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x7dd8e1` | **CBRANCH** | `` | `(ram, 0x7dd9c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7dd8e7` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x1000024f, 4), (const, 0x84, 4)` | Integer addition |
| 158 | `0x7dd8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x7dd8e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7dd8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x7dd8ef` | **CBRANCH** | `` | `(ram, 0x7dd8d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7dd8f1` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x1000024f, 4), (const, 0xb0, 4)` | Integer addition |
| 163 | `0x7dd8f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x7dd8f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7dd8f7` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x1000024f, 4), (const, 0xac, 4)` | Integer addition |
| 166 | `0x7dd8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x7dd8f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7dd904` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000021f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 169 | `0x7dd904` | **INT_RIGHT** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000030b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x7dd904` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7dd90a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x7dd918` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 173 | `0x7dd918` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x0, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 174 | `0x7dd918` | **INT_RIGHT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000030f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7dd918` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7dd91c` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x7dd91c` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 178 | `0x7dd91c` | **INT_RIGHT** | `(unique, 0x10000227, 4)` | `(unique, 0x10000313, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x7dd91c` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7dd920` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 181 | `0x7dd920` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0xc, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 182 | `0x7dd924` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x7...` | Direct function call |
| 183 | `0x7dd924` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7dd924` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7dd924` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7dd924` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7dd924` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7dd924` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x7dd931` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 190 | `0x7dd931` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7dd931` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7dd931` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7dd931` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7dd931` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7dd931` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7dd931` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x7dd937` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000024f, 4)` | Direct function call |
| 198 | `0x7dd937` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7dd937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7dd937` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7dd937` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7dd937` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7dd937` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x7dd944` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 205 | `0x7dd944` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7dd944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7dd944` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7dd944` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7dd944` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7dd944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7dd944` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x7dd94c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x7dd94e` | **CBRANCH** | `` | `(ram, 0x7dd967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7dd950` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x7dd952` | **CBRANCH** | `` | `(ram, 0x7dd967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7dd957` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 217 | `0x7dd957` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7dd957` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7dd957` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7dd957` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7dd957` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7dd957` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x7dd95f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 224 | `0x7dd95f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7dd95f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7dd95f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7dd95f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7dd95f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7dd95f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x7dd967` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x1000024f, 4), (const, 0x110, 4)` | Integer addition |
| 231 | `0x7dd967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x7dd967` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7dd967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7dd967` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7dd979` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000022b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 236 | `0x7dd979` | **INT_RIGHT** | `(unique, 0x1000022b, 4)` | `(unique, 0x1000031b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x7dd979` | **CAST** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7dd97d` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 239 | `0x7dd97d` | **INT_RIGHT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000031f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x7dd97d` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7dd983` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x7dd98c` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000233, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 243 | `0x7dd98c` | **INT_RIGHT** | `(unique, 0x10000233, 4)` | `(unique, 0x10000323, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x7dd98c` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7dd990` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 246 | `0x7dd994` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x7...` | Direct function call |
| 247 | `0x7dd994` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7dd994` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7dd994` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x8, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7dd994` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x4, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7dd994` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7dd994` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x7dd999` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x1000024f, 4), (const, 0x68, 4)` | Integer addition |
| 254 | `0x7dd999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7dd999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7dd99c` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x1000024f, 4), (const, 0xb0, 4)` | Integer addition |
| 257 | `0x7dd99c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x7dd99c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7dd9a5` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 260 | `0x7dd9a7` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000024f, 4), (const, 0x68, 4)` | Integer addition |
| 261 | `0x7dd9a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 262 | `0x7dd9a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7dd9aa` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000024f, 4), (const, 0xac, 4)` | Integer addition |
| 264 | `0x7dd9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x7dd9aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7dd9b0` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x1000024f, 4), (const, 0x80, 4)` | Integer addition |
| 267 | `0x7dd9b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 268 | `0x7dd9b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7dd9b6` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x1000024f, 4), (const, 0x84, 4)` | Integer addition |
| 270 | `0x7dd9b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 271 | `0x7dd9b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7dd9bc` | **BRANCH** | `` | `(ram, 0x7dd8d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x7dd9c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x7dd9c4` | **CBRANCH** | `` | `(ram, 0x7dd9f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x7dd9c6` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000024f, 4), (const, 0x8c, 4)` | Integer addition |
| 276 | `0x7dd9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x7dd9c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7dd9cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x7dd9ce` | **CBRANCH** | `` | `(ram, 0x7dd9df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7dd9d2` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 281 | `0x7dd9d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dd9d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dd9d2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7dd9d2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7dd9d2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7dd9d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x7dd9da` | **BRANCH** | `` | `(ram, 0x7dd8d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x7dd9e5` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 289 | `0x7dd9e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7dd9e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7dd9e5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7dd9e5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7dd9e5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dd9e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dd9e5` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0x8defd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x7dd9ed` | **BRANCH** | `` | `(ram, 0x7dd8d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x7dd9f2` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x1000024f, 4), (const, 0x84, 4)` | Integer addition |
| 298 | `0x7dd9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x7dd9f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7dd9f8` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x1000024f, 4), (const, 0xb0, 4)` | Integer addition |
| 301 | `0x7dd9f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x7dd9f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7dd9fe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 304 | `0x7dda00` | **CBRANCH** | `` | `(ram, 0x7ddab5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7dda06` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 306 | `0x7dda08` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x1000024f, 4), (const, 0xac, 4)` | Integer addition |
| 307 | `0x7dda08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x7dda08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7dda15` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000237, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 310 | `0x7dda15` | **INT_RIGHT** | `(unique, 0x10000237, 4)` | `(unique, 0x100002d7, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x7dda15` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7dda1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x7dda29` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000023b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 314 | `0x7dda29` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x0, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 315 | `0x7dda29` | **INT_RIGHT** | `(unique, 0x1000023b, 4)` | `(unique, 0x100002db, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x7dda29` | **CAST** | `(unique, 0x100002db, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7dda2d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000023f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 318 | `0x7dda2d` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 319 | `0x7dda2d` | **INT_RIGHT** | `(unique, 0x1000023f, 4)` | `(unique, 0x100002df, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x7dda2d` | **CAST** | `(unique, 0x100002df, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x7dda31` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 322 | `0x7dda31` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0xc, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 323 | `0x7dda35` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x7...` | Direct function call |
| 324 | `0x7dda35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7dda35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7dda35` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7dda35` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7dda35` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7dda35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x7dda42` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 331 | `0x7dda42` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7dda42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7dda42` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7dda42` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7dda42` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7dda42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7dda42` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x7dda48` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000024f, 4)` | Direct function call |
| 339 | `0x7dda48` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7dda48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7dda48` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7dda48` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7dda48` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7dda48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x7dda55` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 346 | `0x7dda55` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7dda55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7dda55` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7dda55` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7dda55` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7dda55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7dda55` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x7dda5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x7dda5f` | **CBRANCH** | `` | `(ram, 0x7dda78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x7dda61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x7dda63` | **CBRANCH** | `` | `(ram, 0x7dda78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7dda68` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 358 | `0x7dda68` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7dda68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7dda68` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7dda68` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7dda68` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7dda68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x7dda70` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x1...` | Direct function call |
| 365 | `0x7dda70` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7dda70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dda70` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dda70` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7dda70` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7dda70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x7dda78` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x1000024f, 4), (const, 0x110, 4)` | Integer addition |
| 372 | `0x7dda78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 373 | `0x7dda78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7dda78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7dda78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7dda78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7dda78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7dda78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7dda8a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000243, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 380 | `0x7dda8a` | **INT_RIGHT** | `(unique, 0x10000243, 4)` | `(unique, 0x100002e7, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 381 | `0x7dda8a` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7dda8e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000247, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 383 | `0x7dda8e` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 384 | `0x7dda8e` | **INT_RIGHT** | `(unique, 0x10000247, 4)` | `(unique, 0x100002eb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x7dda8e` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7dda94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x7dda9d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000024b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 388 | `0x7dda9d` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 389 | `0x7dda9d` | **INT_RIGHT** | `(unique, 0x1000024b, 4)` | `(unique, 0x100002ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x7dda9d` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7ddaa1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 392 | `0x7ddaa1` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x0, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 393 | `0x7ddaa5` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x1000024f, 4), (unique, 0x7...` | Direct function call |
| 394 | `0x7ddaa5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7ddaa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7ddaa5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7ddaa5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7ddaa5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7ddaa5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x7ddaaa` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x1000024f, 4), (const, 0x68, 4)` | Integer addition |
| 401 | `0x7ddaaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x7ddaaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7ddab0` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 404 | `0x7ddab2` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x1000024f, 4), (const, 0x68, 4)` | Integer addition |
| 405 | `0x7ddab2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 406 | `0x7ddab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7ddab5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x7ddaba` | **CALL** | `` | `(ram, 0x7df8b0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 414 | `0x7ddaba` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7ddaba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7ddaba` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7ddaba` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7ddaba` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7ddaba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x7ddac8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 421 | `0x7ddac8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |