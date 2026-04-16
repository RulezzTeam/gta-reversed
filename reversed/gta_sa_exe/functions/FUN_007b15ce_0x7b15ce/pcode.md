# P-code Listing: `FUN_007b15ce`

> **Function:** `FUN_007b15ce` | **Entry:** `0x7b15ce` | **Total ops:** 437

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b0d9c` | `0x7b0d9c` | — | [method.md](../FUN_007b0d9c_0x7b0d9c/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `FUN_007af123` | `0x7af123` | — | [method.md](../FUN_007af123_0x7af123/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int[7] | int[7 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b15d7` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7b15d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7b15d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b15dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b15e1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b15e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7b15ed` | **CBRANCH** | `` | `(ram, 0x7b15f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b15f7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7b15fe` | **LOAD** | `(unique, 0x10000207, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7b15fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b15fe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b1607` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x7b1607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7b1607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b160d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7b160f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x7b1612` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x7b1612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7b1612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7b1615` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x7b1615` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x7b1615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x7b1615` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7b1618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7b161a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7b161a` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7b161a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7b161a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7b161d` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x7b161d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7b161d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 31 | `0x7b161d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x7b161d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7b1621` | **CBRANCH** | `` | `(ram, 0x7b162e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7b1623` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7b162c` | **BRANCH** | `` | `(ram, 0x7b164c, 1)` | Unconditional jump to target address |
| 36 | `0x7b162c` | **COPY** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 37 | `0x7b162c` | **COPY** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7b162e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x7b1630` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x7b1630` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 41 | `0x7b1630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x7b1630` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7b1633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x7b1635` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x7b1635` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x7b1635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x7b1635` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7b1638` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x7b1638` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7b1638` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 51 | `0x7b1638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x7b1638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7b163c` | **CBRANCH** | `` | `(ram, 0x7b18a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7b1642` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7b1649` | **COPY** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7b164c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7b164c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7b164c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001ff, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7b1651` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 60 | `0x7b1651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7b1651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7b1657` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7b165a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x7b165a` | **CBRANCH** | `` | `(ram, 0x7b16b5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7b165f` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7b1662` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | Integer subtraction |
| 67 | `0x7b1662` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 68 | `0x7b1662` | **CAST** | `(unique, 0x10000233, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7b1667` | **BRANCH** | `` | `(ram, 0x7b166c, 1)` | Unconditional jump to target address |
| 70 | `0x7b1667` | **COPY** | `(unique, 0x100001fb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7b166c` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4), (unique, 0x10000237, 4)` | Integer addition |
| 72 | `0x7b166c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x7b166c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7b166c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001fb, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7b166c` | **CAST** | `(unique, 0x10000237, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 76 | `0x7b166c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7b166f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x7b166f` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x7b166f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x7b166f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7b1672` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x7b1672` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7b1672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7b1675` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0xbfe0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 85 | `0x7b1680` | **CBRANCH** | `` | `(ram, 0x7b18a4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7b1686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x7b1688` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x7b1688` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x7b1688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x7b1688` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7b168b` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer addition |
| 92 | `0x7b168b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7b168b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 94 | `0x7b168b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x7b168b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7b168f` | **CBRANCH** | `` | `(ram, 0x7b16aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7b1691` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x7b1691` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7b1691` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 100 | `0x7b1691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x7b1691` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7b1695` | **CBRANCH** | `` | `(ram, 0x7b16aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7b1697` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 104 | `0x7b1697` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7b1697` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 106 | `0x7b1697` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x7b1697` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7b169e` | **CBRANCH** | `` | `(ram, 0x7b16aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7b16a0` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 110 | `0x7b16a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x7b16a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7b16aa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7b16ab` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7b16ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x1000025b, 4)` | Unsigned integer less-than (<) |
| 115 | `0x7b16ae` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7b16b1` | **CBRANCH** | `` | `(ram, 0x7b1669, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7b16b5` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 118 | `0x7b16b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x7b16b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7b16b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7b16bb` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 122 | `0x7b16bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7b16bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7b16be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x7b16c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x7b16c0` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x7b16c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 128 | `0x7b16c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7b16c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x7b16c5` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 131 | `0x7b16c5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7b16c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 133 | `0x7b16c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7b16c8` | **CBRANCH** | `` | `(ram, 0x7b170b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7b16d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b0d9c, 8), (const, 0x20000, 4), (const, 0x0, 4),...` | Direct function call |
| 136 | `0x7b16d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7b16d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7b16d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7b16d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7b16d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x7b16dd` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 142 | `0x7b16dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x7b16dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 144 | `0x7b16dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7b16e6` | **CBRANCH** | `` | `(ram, 0x7b1704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7b16fc` | **CALL** | `` | `(ram, 0x789a10, 8)` | Direct function call |
| 147 | `0x7b16fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7b16fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7b16fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7b16fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7b16fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x7b170b` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 153 | `0x7b170b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7b170b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 155 | `0x7b170b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7b170e` | **CBRANCH** | `` | `(ram, 0x7b18a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7b1716` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x7b1723` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 159 | `0x7b172b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af123, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 160 | `0x7b172b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7b172b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7b172b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7b172b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7b172b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7b1730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x7b1732` | **CBRANCH** | `` | `(ram, 0x7b18a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7b173b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x7b173b` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b173b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001dc, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x7b173f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x7b1744` | **CBRANCH** | `` | `(ram, 0x7b18a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7b174a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7b174e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x7b1752` | **CBRANCH** | `` | `(ram, 0x7b178b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7b1754` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 176 | `0x7b1754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x7b1754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7b1757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 179 | `0x7b1757` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7b1757` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7b1757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x7b1759` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x7b1759` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 184 | `0x7b1759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 185 | `0x7b1759` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7b175c` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x1000027f, 4), (const, 0x22, 4)` | Integer addition |
| 187 | `0x7b175c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7b175c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 189 | `0x7b175c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x7b175c` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 191 | `0x7b175c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7b1760` | **CBRANCH** | `` | `(ram, 0x7b178b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x7b1762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x7b1764` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 195 | `0x7b1764` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 196 | `0x7b1764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 197 | `0x7b1764` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7b1767` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 199 | `0x7b1767` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7b1767` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 201 | `0x7b1767` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x7b1767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7b176b` | **CBRANCH** | `` | `(ram, 0x7b178b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7b176d` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (const, 0x21, 4)` | Integer addition |
| 205 | `0x7b176d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7b176d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 207 | `0x7b176d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x7b176d` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 209 | `0x7b176d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7b1771` | **CBRANCH** | `` | `(ram, 0x7b1779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7b1773` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000297, 4)` | Load value from memory address |
| 212 | `0x7b1773` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 213 | `0x7b1773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x7b1773` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7b1773` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7b1777` | **CBRANCH** | `` | `(ram, 0x7b178b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7b1779` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7b177d` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x7b177d` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 220 | `0x7b177d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7b1783` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x7b1786` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x100002a3, 4)` | Unsigned integer less-than (<) |
| 223 | `0x7b1786` | **CAST** | `(unique, 0x100002a3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7b1789` | **CBRANCH** | `` | `(ram, 0x7b1757, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7b178b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7b178b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7b178e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002a7, 4)` | Integer inequality comparison (!=) |
| 228 | `0x7b178e` | **CAST** | `(unique, 0x100002a7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7b1791` | **CBRANCH** | `` | `(ram, 0x7b17e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b1791` | **COPY** | `(unique, 0x100001f7, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7b1793` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7b1797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x7b1799` | **CBRANCH** | `` | `(ram, 0x7b17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7b179e` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 235 | `0x7b179e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x7b179e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7b17a1` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 238 | `0x7b17a4` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 239 | `0x7b17a4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7b17a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 241 | `0x7b17a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7b17a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7b17a8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x7b17a8` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 245 | `0x7b17a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 246 | `0x7b17a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7b17ab` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (const, 0x22, 4)` | Integer addition |
| 248 | `0x7b17ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x7b17ab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 250 | `0x7b17ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 251 | `0x7b17ab` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 252 | `0x7b17ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7b17af` | **CBRANCH** | `` | `(ram, 0x7b17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x7b17b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x7b17b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 256 | `0x7b17b3` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 257 | `0x7b17b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 258 | `0x7b17b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7b17b6` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 260 | `0x7b17b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7b17b6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 262 | `0x7b17b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x7b17b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7b17ba` | **CBRANCH** | `` | `(ram, 0x7b17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7b17bc` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (const, 0x21, 4)` | Integer addition |
| 266 | `0x7b17bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x7b17bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 268 | `0x7b17bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 269 | `0x7b17bc` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 270 | `0x7b17bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x7b17c0` | **CBRANCH** | `` | `(ram, 0x7b17c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7b17c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4)` | Load value from memory address |
| 273 | `0x7b17c2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 274 | `0x7b17c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x7b17c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7b17c2` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x7b17c6` | **CBRANCH** | `` | `(ram, 0x7b17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7b17c8` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002d3, 4), (const, 0x1, 4)` | Integer addition |
| 279 | `0x7b17c8` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 280 | `0x7b17c8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7b17ce` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7b17d1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x100002db, 4)` | Unsigned integer less-than (<) |
| 283 | `0x7b17d1` | **CAST** | `(unique, 0x100002db, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7b17d4` | **CBRANCH** | `` | `(ram, 0x7b17a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x7b17d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x7b17d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002df, 4)` | Integer equality comparison (==) |
| 287 | `0x7b17d9` | **CAST** | `(unique, 0x100002df, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7b17dc` | **CBRANCH** | `` | `(ram, 0x7b18a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7b17dc` | **COPY** | `(unique, 0x100001f3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7b17e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x7b17e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x7b17ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x7b17ef` | **CBRANCH** | `` | `(ram, 0x7b1890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7b17f7` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 295 | `0x7b17fa` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7b17fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7b17fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7b17fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7b17fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7b17fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x7b17fd` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 302 | `0x7b17fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x7b17fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7b1800` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer addition |
| 305 | `0x7b1800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x7b1800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7b1803` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 308 | `0x7b1803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 309 | `0x7b1803` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7b1806` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 311 | `0x7b1806` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 312 | `0x7b1806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 313 | `0x7b1806` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7b1809` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4)` | Load value from memory address |
| 315 | `0x7b1809` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7b1809` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7b1811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x7b1811` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7b1816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x7b1816` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7b1819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 322 | `0x7b181b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 323 | `0x7b181b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7b181b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7b181b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7b181b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7b181b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x7b1820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x7b1826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 330 | `0x7b1826` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7b1826` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7b1826` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7b1826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7b1826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7b1826` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x7b1826` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000131, 4), (unique, 0x100002f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 337 | `0x7b1826` | **CAST** | `(unique, 0x100002f7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7b182a` | **CBRANCH** | `` | `(ram, 0x7b189d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7b182c` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 340 | `0x7b182c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7b182c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7b182f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 343 | `0x7b182f` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 344 | `0x7b182f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 345 | `0x7b182f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7b1835` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer addition |
| 347 | `0x7b1835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7b1835` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7b1838` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 350 | `0x7b1838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 351 | `0x7b1838` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7b183b` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 353 | `0x7b183b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 354 | `0x7b183b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x7b183e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7b183e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7b1841` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 358 | `0x7b1841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 359 | `0x7b1841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7b1844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7b1844` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x7b1847` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 363 | `0x7b1847` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 364 | `0x7b1847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7b184a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x7b184a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x7b184d` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 368 | `0x7b184d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 369 | `0x7b184d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7b1850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x7b1850` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x7b1853` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 373 | `0x7b1853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 374 | `0x7b1853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7b1856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x7b1856` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x7b1859` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 378 | `0x7b185f` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 379 | `0x7b185f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 380 | `0x7b185f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7b1865` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Integer addition |
| 382 | `0x7b1865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x7b1865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7b1868` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 385 | `0x7b1868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 386 | `0x7b1868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7b186b` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 388 | `0x7b186b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x7b186b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7b1871` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 391 | `0x7b1871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x7b1871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x7b1877` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000333, 4), (const, 0x4, 4)` | Integer multiplication |
| 394 | `0x7b1877` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 395 | `0x7b1877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 396 | `0x7b1877` | **CAST** | `(unique, 0x10000333, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 397 | `0x7b1877` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7b187a` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10, 4)` | Integer addition |
| 399 | `0x7b187a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x7b187a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7b187d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000033f, 4), (const, 0x4, 4)` | Integer multiplication |
| 402 | `0x7b187d` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 403 | `0x7b187d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 404 | `0x7b187d` | **CAST** | `(unique, 0x1000033f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 405 | `0x7b187d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7b1880` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (const, 0x1, 4)` | Integer addition |
| 407 | `0x7b1880` | **CAST** | `(unique, 0x10000347, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 408 | `0x7b1880` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x7b1881` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 410 | `0x7b1884` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x1000034f, 4)` | Unsigned integer less-than (<) |
| 411 | `0x7b1884` | **CAST** | `(unique, 0x1000034f, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x7b188a` | **CBRANCH** | `` | `(ram, 0x7b17fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x7b1890` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 414 | `0x7b1890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x7b1890` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7b1896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 417 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 418 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 420 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 421 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 422 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 424 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 425 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 426 | `0x7b18a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 428 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 429 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 430 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 431 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 432 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 433 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 434 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 435 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 436 | `0x7b18ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |