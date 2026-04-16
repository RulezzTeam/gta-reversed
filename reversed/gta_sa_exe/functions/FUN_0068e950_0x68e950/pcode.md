_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0068e950`

> **Function:** `FUN_0068e950` | **Entry:** `0x68e950` | **Total ops:** 1914

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00562fb0` | `0x562fb0` | — | [method.md](../FUN_00562fb0_0x562fb0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005dde80` | `0x5dde80` | — | [method.md](../FUN_005dde80_0x5dde80/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004b8cc0` | `0x4b8cc0` | — | [method.md](../FUN_004b8cc0_0x4b8cc0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0068c3c0` | `0x68c3c0` | — | [method.md](../FUN_0068c3c0_0x68c3c0/method.md) | No |
| `FUN_0068c6e0` | `0x68c6e0` | — | [method.md](../FUN_0068c6e0_0x68c6e0/method.md) | No |
| `thunk_FUN_01561070` | `0x420e70` | — | [method.md](../thunk_FUN_01561070_0x420e70/method.md) | No |
| `FUN_004018f2` | `0x4018f2` | — | [method.md](../FUN_004018f2_0x4018f2/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0063cc30` | `0x63cc30` | — | [method.md](../FUN_0063cc30_0x63cc30/method.md) | No |
| `FUN_005e06e0` | `0x5e06e0` | — | [method.md](../FUN_005e06e0_0x5e06e0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_00401331` | `0x401331` | — | [method.md](../FUN_00401331_0x401331/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| byte * | byte | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68e950` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x68e950` | **COPY** | `(unique, 0x100006c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x68e952` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847116, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x68e95d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x68e95d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x68e95d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x68e96b` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x68e96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x68e96b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x68e96e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x68e973` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x68e97f` | **CBRANCH** | `` | `(ram, 0x68e9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x68e97f` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x68e981` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 14 | `0x68e981` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x68e981` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x68e981` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006cc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x68e981` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x68e981` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x68e981` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x68e981` | **COPY** | `(unique, 0x100006cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x68e986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x68e988` | **CBRANCH** | `` | `(ram, 0x68e9b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x68e98a` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x68e98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x68e98a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x68e98d` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 27 | `0x68e98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x68e98d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x68e993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x68e996` | **CBRANCH** | `` | `(ram, 0x68e9b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x68e998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x68e99b` | **CBRANCH** | `` | `(ram, 0x68e9b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x68e99d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x68e9a0` | **CBRANCH** | `` | `(ram, 0x68e9b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x68e9a5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x17, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 36 | `0x68e9a5` | **CBRANCH** | `` | `(ram, 0x68e9b0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x68e9a7` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 38 | `0x68e9a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x68e9a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 40 | `0x68e9a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x68e9ae` | **CBRANCH** | `` | `(ram, 0x68e9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x68e9b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x68e9b7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 51 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 52 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 53 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 54 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 55 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 56 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 58 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 59 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 60 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 62 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 63 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 64 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 66 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 67 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 68 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x68e9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 70 | `0x68e9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 71 | `0x68e9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 72 | `0x68e9c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x68e9c4` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x68e9c4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x68e9c4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d0, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x68e9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x68e9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x68e9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x68e9c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 80 | `0x68e9c6` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x68e9c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x68e9c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x68e9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x68e9c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x68e9c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x68e9cb` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 87 | `0x68e9cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x68e9cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x68e9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x68e9d6` | **CBRANCH** | `` | `(ram, 0x68e9dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x68e9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x68e9da` | **BRANCH** | `` | `(ram, 0x68e9de, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x68e9dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x68e9de` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 95 | `0x68e9de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x68e9de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x68e9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x68e9e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x68e9e8` | **CBRANCH** | `` | `(ram, 0x68ea26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x68e9ed` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4), (stack, 0x4, 4)` | Direct function call |
| 101 | `0x68e9ed` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x68e9ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x68e9ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x68e9ed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100006d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x68e9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x68e9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x68e9ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x68e9ed` | **COPY** | `(unique, 0x100006d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x68e9f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x562fb0, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 110 | `0x68e9f7` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x68e9f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x68e9f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x68e9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x68e9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x68e9f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x68e9fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x68e9fe` | **CBRANCH** | `` | `(ram, 0x68ea26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x68ea00` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x68ea00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x68ea00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x68ea03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x68ea0a` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x68ea0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x68ea0a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 125 | `0x68ea0a` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x68ea0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x68ea0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x68ea0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x68ea0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x68ea0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x68ea0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x68ea0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x68ea0f` | **CBRANCH** | `` | `(ram, 0x68ea26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x68ea11` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 135 | `0x68ea11` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x68ea12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x68ea12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x68ea19` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x68ea23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x68ea23` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 141 | `0x68ea23` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 142 | `0x68ea23` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 143 | `0x68ea23` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 144 | `0x68ea23` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 145 | `0x68ea23` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 146 | `0x68ea23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 147 | `0x68ea26` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x68ea26` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x68ea26` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x68ea26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x68ea26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x68ea26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x68ea2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72994, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x68ea2d` | **CBRANCH** | `` | `(ram, 0x68ea11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x68ea2f` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x68ea2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x68ea2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x68ea32` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x17200, 4), (const, 0x7c0, 4)` | Integer addition |
| 159 | `0x68ea32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x68ea32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x68ea38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x68ea3c` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x17200, 4), (const, 0x7a8, 4)` | Integer addition |
| 163 | `0x68ea3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x68ea3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x68ea4b` | **CBRANCH** | `` | `(ram, 0x68ea8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x68ea4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x68ea4f` | **CBRANCH** | `` | `(ram, 0x68ea64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x68ea51` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 169 | `0x68ea51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x68ea51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x68ea57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 172 | `0x68ea57` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 173 | `0x68ea5f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x68ea62` | **CBRANCH** | `` | `(ram, 0x68ea8f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x68ea64` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x17200, 4), (const, 0x7c0, 4)` | Integer addition |
| 176 | `0x68ea64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 177 | `0x68ea64` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x68ea64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x68ea64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x68ea64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x68ea70` | **CALL** | `` | `(ram, 0x5dde80, 8), (const, 0x0, 4)` | Direct function call |
| 182 | `0x68ea70` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x68ea70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x68ea70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x68ea70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x68ea70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x68ea70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x68ea75` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 189 | `0x68ea75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x68ea75` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 191 | `0x68ea75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x68ea75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x68ea7b` | **CBRANCH** | `` | `(ram, 0x68ea8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x68ea7d` | **INT_ADD** | `(unique, 0x10000710, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 195 | `0x68ea7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x68ea7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x68ea83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x68ea85` | **CBRANCH** | `` | `(ram, 0x68ea8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x68ea87` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x68ea8f` | **INT_ADD** | `(unique, 0x10000714, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 201 | `0x68ea8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x68ea8f` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x68ea8f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x68ea8f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x68ea8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x68ea8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x68ea8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x68ea8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x68ea8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x68ea95` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 211 | `0x68ea95` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 212 | `0x68ea9d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x68eaa0` | **CBRANCH** | `` | `(ram, 0x68f534, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x68eaa6` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 215 | `0x68eaa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x68eaa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x68eaa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x68eaab` | **CBRANCH** | `` | `(ram, 0x68f476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x68eab1` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 220 | `0x68eab1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x68eab1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x68eab7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 223 | `0x68eab7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 224 | `0x68eabf` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x68eac2` | **CBRANCH** | `` | `(ram, 0x68f476, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x68eac8` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x68eac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x68eac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x68eacb` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(unique, 0x17200, 4), (const, 0x7c0, 4)` | Integer addition |
| 230 | `0x68eacb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x68eacb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x68ead1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x68ead3` | **CBRANCH** | `` | `(ram, 0x68ebb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x68ead9` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 235 | `0x68ead9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x68ead9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 237 | `0x68ead9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x68ead9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x68eadf` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x68eae7` | **CBRANCH** | `` | `(ram, 0x68eb01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x68eaf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2bd, 4)` | Direct function call |
| 242 | `0x68eaf4` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x68eaf4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x68eaf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x68eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x68eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x68eaf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x68eaf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x68eafb` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x68eb01` | **INT_ADD** | `(unique, 0x100008b4, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 251 | `0x68eb01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x68eb01` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x68eb01` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x68eb01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x68eb01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x68eb01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x68eb01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x68eb01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x68eb07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x68eb09` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x68eb0f` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 262 | `0x68eb0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x68eb0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x68eb12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x68eb14` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x68eb1a` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 267 | `0x68eb1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x68eb1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x68eb25` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 270 | `0x68eb25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x68eb27` | **CBRANCH** | `` | `(ram, 0x68eb36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x68eb29` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x68eb31` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x68eb3a` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 275 | `0x68eb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x68eb3a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 277 | `0x68eb3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x68eb3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x68eb40` | **CBRANCH** | `` | `(ram, 0x68eba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x68eb42` | **INT_ADD** | `(unique, 0x100008c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x68eb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x68eb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x68eb45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x68eb47` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 285 | `0x68eb4a` | **CBRANCH** | `` | `(ram, 0x68eb4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x68eb4c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 287 | `0x68eb4f` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 288 | `0x68eb4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x68eb4f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x68eb4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x68eb52` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 292 | `0x68eb52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x68eb52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x68eb55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x68eb57` | **CBRANCH** | `` | `(ram, 0x68eb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x68eb59` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 297 | `0x68eb5c` | **BRANCH** | `` | `(ram, 0x68eb61, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x68eb5e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 299 | `0x68eb61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x68eb63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x68eb68` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 302 | `0x68eb68` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x68eb68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x68eb68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x68eb68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x68eb68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x68eb68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x68eb88` | **CALL** | `(unique, 0x100008d0, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 309 | `0x68eb88` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x68eb88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x68eb88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x68eb88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x68eb88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x68eb88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x68eb88` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x68eb8d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| 317 | `0x68eb8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 318 | `0x68eb98` | **CBRANCH** | `` | `(ram, 0x68eba7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x68eb9a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x68eba2` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x68eba7` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 322 | `0x68eba7` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x68eba7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x68eba7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x68eba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x68eba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x68eba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x68ebaf` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x68ebb4` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 330 | `0x68ebb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x68ebb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x68ebba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x68ebbc` | **CBRANCH** | `` | `(ram, 0x68ebcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x68ebbe` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 335 | `0x68ebbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x68ebbe` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 337 | `0x68ebbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x68ebbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x68ebc4` | **CBRANCH** | `` | `(ram, 0x68ebcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x68ebc6` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(unique, 0x17200, 4), (const, 0x42d, 4)` | Integer addition |
| 341 | `0x68ebc6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x68ebc6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 343 | `0x68ebc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 344 | `0x68ebc6` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x68ebc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x68ebc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x68ebc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x68ebcd` | **INT_ADD** | `(unique, 0x10000774, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 349 | `0x68ebcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x68ebcd` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x68ebcd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x68ebcd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x68ebcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x68ebd0` | **INT_ADD** | `(unique, 0x10000778, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 355 | `0x68ebd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x68ebd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x68ebdb` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 358 | `0x68ebdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x68ebdd` | **CBRANCH** | `` | `(ram, 0x68f0a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x68ebe3` | **INT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 361 | `0x68ebe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x68ebe3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x68ebe9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x68ebeb` | **CBRANCH** | `` | `(ram, 0x68f0a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x68ebf1` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 366 | `0x68ebf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x68ebf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x68ebfc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| | | | | | |
| 369 | `0x68ec0e` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 370 | `0x68ec0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x68ec0e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 372 | `0x68ec0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x68ec0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x68ec14` | **CBRANCH** | `` | `(ram, 0x68ed83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x68ec1a` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 376 | `0x68ec1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x68ec1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x68ec20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x68ec22` | **CBRANCH** | `` | `(ram, 0x68ed83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x68ec28` | **INT_ADD** | `(unique, 0x1000085c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 381 | `0x68ec28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x68ec28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x68ec2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x68ec2d` | **INT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 385 | `0x68ec2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x68ec2d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 387 | `0x68ec2d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x68ec2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x68ec2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x68ec2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x68ec2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x68ec2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x68ec2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x68ec30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x68ec35` | **CBRANCH** | `` | `(ram, 0x68ec8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x68ec37` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 397 | `0x68ec37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x68ec37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x68ec3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x68ec3c` | **INT_ADD** | `(unique, 0x10000868, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 401 | `0x68ec3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x68ec3c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 403 | `0x68ec3c` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x68ec3c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x68ec3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x68ec3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x68ec3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x68ec3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x68ec3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x68ec3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x68ec44` | **CBRANCH** | `` | `(ram, 0x68ec8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x68ec46` | **INT_ADD** | `(unique, 0x100008a0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 413 | `0x68ec46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x68ec46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x68ec49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 416 | `0x68ec4b` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 417 | `0x68ec4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x68ec4b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 419 | `0x68ec4b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x68ec4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x68ec4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x68ec4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x68ec4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x68ec4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x68ec4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x68ec4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x68ec53` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x68ec59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x68ec5b` | **CBRANCH** | `` | `(ram, 0x68ec7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x68ec5d` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 431 | `0x68ec5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x68ec5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x68ec63` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 434 | `0x68ec63` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 435 | `0x68ec6b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x68ec6e` | **CBRANCH** | `` | `(ram, 0x68ec7f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x68ec70` | **INT_ADD** | `(unique, 0x100008ac, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 438 | `0x68ec70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x68ec70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x68ec76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000247, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 441 | `0x68ec76` | **INT_AND** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 442 | `0x68ec79` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x68ec7f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x68ec87` | **BRANCH** | `` | `(ram, 0x68ef4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x68ec8c` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x68ec8c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x68ec8c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x68ec8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x68ec8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x68ec8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x68ec98` | **CALL** | `(unique, 0x1000086c, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 452 | `0x68ec98` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x68ec98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x68ec98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x68ec98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x68ec98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x68ec98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x68ec98` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000086c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x68ec9d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3df5c28f, 4)` | P-code operation |
| 460 | `0x68ec9d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 461 | `0x68eca8` | **CBRANCH** | `` | `(ram, 0x68ed77, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x68ecb4` | **FLOAT_MULT** | `(unique, 0x10000632, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x68ecba` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 464 | `0x68ecba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x68ecba` | **FLOAT_SUB** | `(unique, 0x10000636, 4)` | `(unique, 0xa900, 4), (unique, 0x10000632, 4)` | Floating-point subtraction |
| 466 | `0x68ecba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x68ecbd` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 468 | `0x68ecbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 469 | `0x68ecbd` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xab9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x68ecbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x68ecbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x68ecbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x68ecc0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000636, 4), (const, 0x0, 4)` | Floating-point less-than |
| 474 | `0x68ecc0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000636, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 475 | `0x68ecc8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x68eccb` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x68ecda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| 478 | `0x68ecda` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x68ecda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x68ecda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x68ecda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x68ecda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x68ecda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 484 | `0x68ecdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 485 | `0x68ece2` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x68ece8` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 487 | `0x68ece8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x68ece8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x68ecee` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 490 | `0x68ecee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x68ecee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x68ecf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 493 | `0x68ecf3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 494 | `0x68ecf6` | **CBRANCH** | `` | `(ram, 0x68ecfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x68ecf8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 496 | `0x68ecfb` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 497 | `0x68ecfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x68ecfb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x68ecfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x68ecfe` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 501 | `0x68ecfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x68ecfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x68ed04` | **INT_ADD** | `(unique, 0x10000892, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 504 | `0x68ed04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x68ed04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x68ed07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x68ed09` | **CBRANCH** | `` | `(ram, 0x68ed10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x68ed0b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 509 | `0x68ed0e` | **BRANCH** | `` | `(ram, 0x68ed13, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x68ed10` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 511 | `0x68ed13` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x68ed15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x68ed1a` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 514 | `0x68ed1a` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x68ed1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x68ed1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x68ed1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x68ed1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x68ed1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x68ed3a` | **CALL** | `(unique, 0x10000896, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 521 | `0x68ed3a` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x68ed3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x68ed3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x68ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x68ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x68ed3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x68ed3a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000896, 10)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x68ed3f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x43610000, 4)` | P-code operation |
| 529 | `0x68ed3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 530 | `0x68ed4a` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x68ed55` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x68ed5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68c3c0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 533 | `0x68ed5d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x68ed5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x68ed5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x68ed5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x68ed5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x68ed5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x68ed62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x68ed64` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x68ed6d` | **CALL** | `` | `(ram, 0x68c6e0, 8), (register, 0x0, 4)` | Direct function call |
| 542 | `0x68ed6d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x68ed6d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x68ed6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x68ed6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x68ed6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x68ed6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x68ed72` | **BRANCH** | `` | `(ram, 0x68ef4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 549 | `0x68ed77` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 550 | `0x68ed77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 551 | `0x68ed77` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x68ed77` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x68ed77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x68ed77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x68ed7e` | **BRANCH** | `` | `(ram, 0x68ef4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x68ed86` | **CALL** | `(unique, 0x100007e2, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 557 | `0x68ed86` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x68ed86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x68ed86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x68ed86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x68ed86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x68ed86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x68ed86` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x68ed8b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 565 | `0x68ed8b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 566 | `0x68ed96` | **CBRANCH** | `` | `(ram, 0x68ee6a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x68ed9c` | **INT_ADD** | `(unique, 0x10000834, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 568 | `0x68ed9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x68ed9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x68ed9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x68eda1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 572 | `0x68eda4` | **CBRANCH** | `` | `(ram, 0x68eda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x68eda6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 574 | `0x68eda9` | **INT_ADD** | `(unique, 0x10000838, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 575 | `0x68eda9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x68eda9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x68eda9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x68edac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x68edae` | **CBRANCH** | `` | `(ram, 0x68edb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x68edb0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 581 | `0x68edb3` | **BRANCH** | `` | `(ram, 0x68edb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x68edb5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 583 | `0x68edb8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 584 | `0x68edba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x68edbf` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 586 | `0x68edbf` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x68edbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x68edbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x68edbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x68edbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x68edbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x68eddf` | **CALL** | `(unique, 0x1000083c, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 593 | `0x68eddf` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x68eddf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x68eddf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x68eddf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x68eddf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x68eddf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x68eddf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000083c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x68ede4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42100000, 4)` | P-code operation |
| 601 | `0x68ede4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 602 | `0x68edef` | **CBRANCH** | `` | `(ram, 0x68ef56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x68edf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x68edf7` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x68edfd` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 606 | `0x68edfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 607 | `0x68edfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x68ee03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000297, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 609 | `0x68ee03` | **INT_AND** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 610 | `0x68ee06` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x68ee0c` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 612 | `0x68ee0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x68ee0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x68ee0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 615 | `0x68ee11` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 616 | `0x68ee14` | **CBRANCH** | `` | `(ram, 0x68ee19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x68ee16` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 618 | `0x68ee19` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 619 | `0x68ee19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x68ee19` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x68ee19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x68ee1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x68ee1e` | **CBRANCH** | `` | `(ram, 0x68ee25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x68ee20` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 625 | `0x68ee23` | **BRANCH** | `` | `(ram, 0x68ee28, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x68ee25` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 627 | `0x68ee28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x68ee2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x68ee2f` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 630 | `0x68ee2f` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x68ee2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x68ee2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x68ee2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x68ee2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x68ee2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x68ee4f` | **CALL** | `(unique, 0x10000852, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 637 | `0x68ee4f` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x68ee4f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x68ee4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x68ee4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x68ee4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x68ee4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x68ee4f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000852, 10)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x68ee54` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42100000, 4)` | P-code operation |
| 645 | `0x68ee54` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 646 | `0x68ee5f` | **CBRANCH** | `` | `(ram, 0x68ef56, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x68ee6a` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 648 | `0x68ee6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 649 | `0x68ee6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x68ee70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x68ee72` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x68ee78` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 653 | `0x68ee78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x68ee78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x68ee7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x68ee7d` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x68ee83` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 658 | `0x68ee83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x68ee83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x68ee86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 661 | `0x68ee88` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 662 | `0x68ee88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x68ee88` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 664 | `0x68ee88` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x68ee88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x68ee88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x68ee88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x68ee88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x68ee88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x68ee88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)