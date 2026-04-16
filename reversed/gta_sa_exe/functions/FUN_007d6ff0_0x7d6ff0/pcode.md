# P-code Listing: `FUN_007d6ff0`

> **Function:** `FUN_007d6ff0` | **Entry:** `0x7d6ff0` | **Total ops:** 467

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
| `FUN_007d99a0` | `0x7d99a0` | — | [method.md](../FUN_007d99a0_0x7d99a0/method.md) | No |
| `FUN_007d9bd0` | `0x7d9bd0` | — | [method.md](../FUN_007d9bd0_0x7d9bd0/method.md) | No |
| `FUN_007d1520` | `0x7d1520` | — | [method.md](../FUN_007d1520_0x7d1520/method.md) | No |
| `FUN_007d7d40` | `0x7d7d40` | — | [method.md](../FUN_007d7d40_0x7d7d40/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d7c00` | `0x7d7c00` | — | [method.md](../FUN_007d7c00_0x7d7c00/method.md) | No |
| `FUN_007d8520` | `0x7d8520` | — | [method.md](../FUN_007d8520_0x7d8520/method.md) | No |
| `FUN_007d95b0` | `0x7d95b0` | — | [method.md](../FUN_007d95b0_0x7d95b0/method.md) | No |
| `FUN_007d9f60` | `0x7d9f60` | — | [method.md](../FUN_007d9f60_0x7d9f60/method.md) | No |
| `FUN_007d1470` | `0x7d1470` | — | [method.md](../FUN_007d1470_0x7d1470/method.md) | No |
| `FUN_007d75a0` | `0x7d75a0` | — | [method.md](../FUN_007d75a0_0x7d75a0/method.md) | No |
| `FUN_007d7470` | `0x7d7470` | — | [method.md](../FUN_007d7470_0x7d7470/method.md) | No |
| `FUN_007d1730` | `0x7d1730` | — | [method.md](../FUN_007d1730_0x7d1730/method.md) | No |
| `FUN_007d14d0` | `0x7d14d0` | — | [method.md](../FUN_007d14d0_0x7d14d0/method.md) | No |
| `FUN_007d7990` | `0x7d7990` | — | [method.md](../FUN_007d7990_0x7d7990/method.md) | No |
| `FUN_007d78c0` | `0x7d78c0` | — | [method.md](../FUN_007d78c0_0x7d78c0/method.md) | No |
| `FUN_007d77c0` | `0x7d77c0` | — | [method.md](../FUN_007d77c0_0x7d77c0/method.md) | No |
| `FUN_007d14a0` | `0x7d14a0` | — | [method.md](../FUN_007d14a0_0x7d14a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6ff5` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 1 | `0x7d6ff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d6ff5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d6ffb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7d6ffd` | **CBRANCH** | `` | `(ram, 0x7d700d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d7005` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000277, 4)` | Direct function call |
| 6 | `0x7d7005` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x8dfba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7d700d` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 8 | `0x7d700d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7d700d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d7010` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7d7010` | **INT_AND** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x7d7013` | **CBRANCH** | `` | `(ram, 0x7d708a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7d7015` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(stack, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 14 | `0x7d7015` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7d7015` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 16 | `0x7d7015` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d701c` | **CBRANCH** | `` | `(ram, 0x7d704f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d701e` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 19 | `0x7d701e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7d701e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d7024` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 22 | `0x7d7024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7d7024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d702c` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 25 | `0x7d702c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7d702c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d7034` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 28 | `0x7d7034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7d7034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d703b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7d703d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7d7045` | **CALL** | `` | `(ram, 0x7d99a0, 8), (unique, 0x6800, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 33 | `0x7d704d` | **BRANCH** | `` | `(ram, 0x7d708a, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7d704f` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 35 | `0x7d704f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7d704f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 37 | `0x7d704f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d7057` | **CBRANCH** | `` | `(ram, 0x7d7071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7d7059` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 40 | `0x7d7059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7d7059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7d705f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| | | | | | |
| 43 | `0x7d7065` | **INT_ADD** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x7d7067` | **INT_ADD** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7d706f` | **BRANCH** | `` | `(ram, 0x7d7082, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x7d7071` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 47 | `0x7d7071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x7d7071` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7d7077` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7d7082` | **CALL** | `` | `(ram, 0x7d9bd0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 51 | `0x7d7082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7d7082` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7d708a` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 54 | `0x7d708a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7d708a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 56 | `0x7d708a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x7d708a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7d7091` | **CBRANCH** | `` | `(ram, 0x7d70af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7d7093` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 60 | `0x7d7093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x7d7093` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7d709e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7d709f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 64 | `0x7d70a7` | **CALL** | `` | `(ram, 0x7d1520, 8), (unique, 0x6800, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 65 | `0x7d70af` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 66 | `0x7d70af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7d70af` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x600000, 4)` | Bitwise AND |
| 68 | `0x7d70af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x7d70af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d70b6` | **CBRANCH** | `` | `(ram, 0x7d710a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7d70b8` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 72 | `0x7d70b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x7d70b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7d70be` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7d70c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x7d70c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d7d40, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| | | | | | |
| 77 | `0x7d70d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x7d70d2` | **CBRANCH** | `` | `(ram, 0x7d710a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7d70d4` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 80 | `0x7d70d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7d70d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7d70d7` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4), (const, 0x1d8, 4)` | Integer addition |
| 83 | `0x7d70d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 84 | `0x7d70d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7d70de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x7d70e3` | **CBRANCH** | `` | `(ram, 0x7d70f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7d70eb` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000026f, 4)` | Direct function call |
| 88 | `0x7d70eb` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x8dfb78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x7d70f3` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 90 | `0x7d70f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7d70f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Integer equality comparison (==) |
| 92 | `0x7d70f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d70fa` | **CBRANCH** | `` | `(ram, 0x7d710a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7d7102` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000273, 4)` | Direct function call |
| 95 | `0x7d7102` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x8dfb78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7d710a` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 97 | `0x7d710a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7d710a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7d710d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x7d710d` | **INT_AND** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x7d7110` | **CBRANCH** | `` | `(ram, 0x7d7131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7d7112` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 103 | `0x7d7112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7d7112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d7115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x7d7115` | **INT_AND** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x7d7118` | **CBRANCH** | `` | `(ram, 0x7d7131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7d711a` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 109 | `0x7d711a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x7d711a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7d7120` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 112 | `0x7d7126` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7d7129` | **CALL** | `` | `(ram, 0x7d7c00, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 114 | `0x7d7131` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 115 | `0x7d7131` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7d7131` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7d7134` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 118 | `0x7d7136` | **CBRANCH** | `` | `(ram, 0x7d71a8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7d7138` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 120 | `0x7d7138` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x7d7138` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 122 | `0x7d7138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7d7140` | **CBRANCH** | `` | `(ram, 0x7d714b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7d7142` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 125 | `0x7d7142` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x7d7142` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 127 | `0x7d7142` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x7d7142` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7d7149` | **CBRANCH** | `` | `(ram, 0x7d71a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7d714b` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 131 | `0x7d714b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7d714b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7d7151` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 134 | `0x7d7151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7d7151` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7d7157` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 137 | `0x7d7157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x7d7157` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7d715e` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 140 | `0x7d715e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7d715e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d7165` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 143 | `0x7d7165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x7d7165` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7d716c` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 146 | `0x7d716c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7d716c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7d7173` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 149 | `0x7d7173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7d7173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7d717b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x142, 4)` | Integer addition |
| | | | | | |
| 152 | `0x7d7183` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 153 | `0x7d7183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x7d7183` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7d7189` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| | | | | | |
| 156 | `0x7d718f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| | | | | | |
| 157 | `0x7d7196` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x7d7198` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 159 | `0x7d71a0` | **CALL** | `` | `(ram, 0x7d8520, 8), (unique, 0x6800, 4), (register, 0x8, ...` | Direct function call |
| | | | | | |
| 160 | `0x7d71a8` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 161 | `0x7d71a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7d71a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7d71ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x7d71ab` | **INT_AND** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x7d71ae` | **CBRANCH** | `` | `(ram, 0x7d71fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7d71b0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 167 | `0x7d71b0` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 168 | `0x7d71b2` | **CBRANCH** | `` | `(ram, 0x7d71c7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7d71b4` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 170 | `0x7d71b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x7d71b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 172 | `0x7d71b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7d71bc` | **CBRANCH** | `` | `(ram, 0x7d71fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7d71be` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 175 | `0x7d71be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x7d71be` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 177 | `0x7d71be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x7d71be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7d71c5` | **CBRANCH** | `` | `(ram, 0x7d71fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7d71c7` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 181 | `0x7d71c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x7d71c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 183 | `0x7d71c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7d71ce` | **CBRANCH** | `` | `(ram, 0x7d71fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7d71d0` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 186 | `0x7d71d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x7d71d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7d71d6` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 189 | `0x7d71d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x7d71d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7d71dc` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 192 | `0x7d71dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x7d71dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7d71e3` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 195 | `0x7d71e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x7d71e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7d71ea` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x7d71ec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 199 | `0x7d71f4` | **CALL** | `` | `(ram, 0x7d95b0, 8), (unique, 0x6800, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 200 | `0x7d71fc` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 201 | `0x7d71fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7d71fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7d71ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x7d71ff` | **INT_AND** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x7d7202` | **CBRANCH** | `` | `(ram, 0x7d7266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7d7204` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 207 | `0x7d7204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x7d7204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7d720a` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 210 | `0x7d720a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x7d720a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7d7210` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x7d7210` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7d7211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x7d7214` | **CBRANCH** | `` | `(ram, 0x7d7266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7d721c` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 217 | `0x7d721c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x7d721c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x7d721c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7d7222` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 221 | `0x7d7222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x7d7222` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 223 | `0x7d7222` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7d7229` | **INT_NOTEQUAL** | `(unique, 0x10000287, 1)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x7d722b` | **CBRANCH** | `` | `(ram, 0x7d723c, 1), (unique, 0x10000287, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7d722b` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7d722b` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000028c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7d722b` | **MULTIEQUAL** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7d722b` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7d7230` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000027b, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x7d7232` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000027b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7d7235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027f, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 233 | `0x7d7237` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000027f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7d7238` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000283, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 235 | `0x7d723c` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 236 | `0x7d723c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x7d723c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7d7242` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 239 | `0x7d7242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 1)` | Store value to memory address |
| 240 | `0x7d7242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7d724b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 242 | `0x7d7250` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 243 | `0x7d7253` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 244 | `0x7d7253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x7d7253` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 246 | `0x7d7253` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7d725a` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Integer addition |
| 248 | `0x7d725a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 249 | `0x7d725a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7d7260` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 251 | `0x7d7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 252 | `0x7d7260` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7d7266` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 254 | `0x7d7266` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7d7266` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 256 | `0x7d7266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x7d7266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7d726a` | **CBRANCH** | `` | `(ram, 0x7d72a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7d726c` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 260 | `0x7d726c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x7d726c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7d7272` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 263 | `0x7d7272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x7d7272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7d7278` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(stack, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 266 | `0x7d7278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x7d7278` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7d727f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x7d7281` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 270 | `0x7d7289` | **CALL** | `` | `(ram, 0x7d9f60, 8), (unique, 0x6800, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 271 | `0x7d728e` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 272 | `0x7d728e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x7d728e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7d7297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x7d7299` | **CBRANCH** | `` | `(ram, 0x7d72a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7d72a1` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000026b, 4)` | Direct function call |
| 277 | `0x7d72a1` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x8dfb54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x7d72a9` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 279 | `0x7d72a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x7d72a9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 281 | `0x7d72a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 282 | `0x7d72a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x7d72ad` | **CBRANCH** | `` | `(ram, 0x7d72c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x7d72af` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 285 | `0x7d72af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x7d72af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7d72b5` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 288 | `0x7d72bb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 289 | `0x7d72be` | **CALL** | `` | `(ram, 0x7d1470, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 290 | `0x7d72c6` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 291 | `0x7d72c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7d72c6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 293 | `0x7d72c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x7d72c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7d72ca` | **CBRANCH** | `` | `(ram, 0x7d72ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7d72cc` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 297 | `0x7d72cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x7d72cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7d72d2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 300 | `0x7d72d8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 301 | `0x7d72da` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 302 | `0x7d72e2` | **CALL** | `` | `(ram, 0x7d75a0, 8), (unique, 0x6800, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 303 | `0x7d72ea` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 304 | `0x7d72ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x7d72ea` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 306 | `0x7d72ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 307 | `0x7d72ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x7d72ee` | **CBRANCH** | `` | `(ram, 0x7d7307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x7d72f0` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 310 | `0x7d72f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x7d72f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7d72f6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7d72fc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 314 | `0x7d72ff` | **CALL** | `` | `(ram, 0x7d7470, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 315 | `0x7d7307` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 316 | `0x7d7307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x7d7307` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 318 | `0x7d7307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x7d7307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7d730b` | **CBRANCH** | `` | `(ram, 0x7d7324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7d730d` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 322 | `0x7d730d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x7d730d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7d7313` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 325 | `0x7d7319` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7d731c` | **CALL** | `` | `(ram, 0x7d1730, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 327 | `0x7d7324` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 328 | `0x7d7324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7d7324` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 330 | `0x7d7324` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x7d7324` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7d732b` | **CBRANCH** | `` | `(ram, 0x7d7344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x7d732d` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 334 | `0x7d732d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x7d732d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7d7333` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7d7339` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 338 | `0x7d733c` | **CALL** | `` | `(ram, 0x7d14d0, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 339 | `0x7d7344` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 340 | `0x7d7344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7d7344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7d7347` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x7d7347` | **INT_AND** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 344 | `0x7d734a` | **CBRANCH** | `` | `(ram, 0x7d736b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7d734c` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 346 | `0x7d734c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x7d734c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7d734f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x7d734f` | **INT_AND** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x7d7352` | **CBRANCH** | `` | `(ram, 0x7d736b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x7d7354` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 352 | `0x7d7354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x7d7354` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7d735a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 355 | `0x7d7360` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x7d7363` | **CALL** | `` | `(ram, 0x7d7c00, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 357 | `0x7d736b` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 358 | `0x7d736b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7d736b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7d736e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 361 | `0x7d736e` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000288, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 362 | `0x7d736e` | **INT_RIGHT** | `(unique, 0x10000288, 4)` | `(unique, 0x100003a4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x7d736e` | **CAST** | `(unique, 0x100003a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7d7370` | **CBRANCH** | `` | `(ram, 0x7d7397, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x7d7372` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 366 | `0x7d7372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x7d7372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7d7375` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 369 | `0x7d7375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x7d7375` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7d737e` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Integer addition |
| 372 | `0x7d737e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 373 | `0x7d737e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7d7385` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 375 | `0x7d7387` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 376 | `0x7d738f` | **CALL** | `` | `(ram, 0x7d7990, 8), (unique, 0x6800, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 377 | `0x7d7397` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 378 | `0x7d7397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x7d7397` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 380 | `0x7d7397` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 381 | `0x7d7397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7d739e` | **CBRANCH** | `` | `(ram, 0x7d73b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7d73a0` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 384 | `0x7d73a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x7d73a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7d73a6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 387 | `0x7d73ac` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 388 | `0x7d73af` | **CALL** | `` | `(ram, 0x7d78c0, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 389 | `0x7d73b7` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 390 | `0x7d73b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x7d73b7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 392 | `0x7d73b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x7d73b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7d73be` | **CBRANCH** | `` | `(ram, 0x7d73d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x7d73c0` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 396 | `0x7d73c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x7d73c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7d73c6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 399 | `0x7d73cc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 400 | `0x7d73cf` | **CALL** | `` | `(ram, 0x7d77c0, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 401 | `0x7d73d7` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 402 | `0x7d73d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x7d73d7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 404 | `0x7d73d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 405 | `0x7d73d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7d73db` | **CBRANCH** | `` | `(ram, 0x7d73f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x7d73dd` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 408 | `0x7d73dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x7d73dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7d73e3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 411 | `0x7d73e9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 412 | `0x7d73ec` | **CALL** | `` | `(ram, 0x7d14a0, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 413 | `0x7d73f4` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 414 | `0x7d73f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7d73f4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 416 | `0x7d73f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x7d73f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7d73fb` | **CBRANCH** | `` | `(ram, 0x7d745f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7d73fd` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 420 | `0x7d73fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7d73fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7d7400` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x7d7402` | **CBRANCH** | `` | `(ram, 0x7d7419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x7d7404` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 425 | `0x7d7404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x7d7404` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7d740a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 428 | `0x7d7410` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 429 | `0x7d7414` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| | | | | | |
| 430 | `0x7d7419` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 431 | `0x7d7419` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x7d7419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x7d741c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x7d741e` | **CBRANCH** | `` | `(ram, 0x7d7426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7d7420` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 436 | `0x7d7420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 437 | `0x7d7420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7d7426` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Integer addition |
| 439 | `0x7d7426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x7d7426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x7d7429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x7d742b` | **CBRANCH** | `` | `(ram, 0x7d7433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7d742d` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 444 | `0x7d742d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 445 | `0x7d742d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7d7433` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 447 | `0x7d7433` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 448 | `0x7d7433` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7d7439` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 450 | `0x7d7439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 451 | `0x7d7439` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x7d743f` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 453 | `0x7d743f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x7d743f` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer multiplication |
| 455 | `0x7d743f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7d7445` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Integer addition |
| 457 | `0x7d7445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 458 | `0x7d7445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7d744b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 460 | `0x7d7450` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 461 | `0x7d7453` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 462 | `0x7d7456` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 463 | `0x7d7459` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 464 | `0x7d7459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 465 | `0x7d7459` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7d7460` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |