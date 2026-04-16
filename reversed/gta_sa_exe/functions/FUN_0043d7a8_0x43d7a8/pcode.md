# P-code Listing: `FUN_0043d7a8`

> **Function:** `FUN_0043d7a8` | **Entry:** `0x43d7a8` | **Total ops:** 306

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `FUN_005f0250` | `0x5f0250` | — | [method.md](../FUN_005f0250_0x5f0250/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_0060b460` | `0x60b460` | — | [method.md](../FUN_0060b460_0x60b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d7aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x43d7ad` | **CBRANCH** | `` | `(ram, 0x43d7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43d7af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x43d7b4` | **BRANCH** | `` | `(ram, 0x43d7bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x43d7b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2e, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 5 | `0x43d7b9` | **CBRANCH** | `` | `(ram, 0x43d8f3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x43d7bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x43d7c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x43d7c6` | **CBRANCH** | `` | `(ram, 0x43d7e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x43d7cb` | **CALL** | `` | `(ram, 0x743c60, 8), (ram, 0x96a6d8, 4), (const, 0x1, 4)` | Direct function call |
| 10 | `0x43d7cb` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43d7cb` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43d7cb` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x43d7dd` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 14 | `0x43d7dd` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43d7dd` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43d7dd` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x43d7e2` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x43d7e2` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x43d7e2` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x43d7e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 21 | `0x43d7e6` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43d7e6` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43d7e6` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x43d7eb` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x43d7eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x43d7eb` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x43d7eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x43d7f2` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x43d7f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x1, 4)` | Direct function call |
| 30 | `0x43d7f9` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43d7f9` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43d7f9` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x43d7fe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 34 | `0x43d7fe` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 35 | `0x43d7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x43d7fe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x43d809` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x43d809` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43d809` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x43d809` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x43d80e` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x43d80e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x43d80e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x43d817` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 45 | `0x43d817` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x43d817` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x43d817` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x43d817` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x43d821` | **CALL** | `` | `(ram, 0x5e3990, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 50 | `0x43d821` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43d821` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43d821` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x43d828` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x43d828` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43d828` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43d828` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x43d82f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 58 | `0x43d82f` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 59 | `0x43d82f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x43d82f` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43d82f` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43d82f` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43d82f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x43d836` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x43d836` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43d836` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43d836` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x43d83d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 69 | `0x43d83d` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 70 | `0x43d83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x43d83d` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43d83d` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43d83d` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43d83d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x43d844` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x43d844` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x43d844` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43d844` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x43d84b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a8, 4)` | Integer addition |
| 80 | `0x43d84b` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 81 | `0x43d84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x43d84b` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43d84b` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43d84b` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43d84b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x43d852` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x43d852` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43d852` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43d852` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x43d85a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x43d862` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 92 | `0x43d862` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 93 | `0x43d862` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x43d862` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43d862` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43d862` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43d862` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x43d869` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 99 | `0x43d869` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43d869` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43d869` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43d869` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000228, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43d869` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43d869` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x43d873` | **CALL** | `` | `(ram, 0x5f0250, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 106 | `0x43d873` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x43d873` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43d873` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x43d87b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 110 | `0x43d87b` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43d87b` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43d87b` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x43d880` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 114 | `0x43d880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x43d880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x43d883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 117 | `0x43d883` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x43d883` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021c, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x43d88d` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x43d88d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x43d88d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x43d891` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 123 | `0x43d891` | **CBRANCH** | `` | `(ram, 0x43d8ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x43d896` | **CALL** | `` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 125 | `0x43d896` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43d896` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43d896` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x43d8a8` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 129 | `0x43d8a8` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43d8a8` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43d8a8` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x43d8ad` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x43d8ad` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x43d8ad` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x43d8af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 136 | `0x43d8af` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43d8af` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43d8af` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x43d8ba` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 140 | `0x43d8ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x43d8ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x43d8c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (ram, 0x96a6dc, 4), (const, 0x1, 4)` | Direct function call |
| 143 | `0x43d8c3` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43d8c3` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43d8c3` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x43d8c8` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x43d8c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x43d8c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x43d8ce` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x43d8ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 151 | `0x43d8ce` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43d8ce` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43d8ce` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43d8ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x43d8dd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x43d8e3` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (ram, 0x96a6d...` | Direct function call |
| 157 | `0x43d8e3` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43d8e3` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43d8e3` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43d8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000224, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43d8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000022c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43d8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43d8e3` | **COPY** | `(unique, 0x10000224, 4)` | `(ram, 0x96a6d8, 4)` | Direct copy/assignment of a value |
| 164 | `0x43d8e3` | **COPY** | `(unique, 0x1000022c, 4)` | `(ram, 0x96a6d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x43d8ed` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 166 | `0x43d8ed` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43d8ed` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43d8ed` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x43d8f3` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x43d8f3` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x43d8f3` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x43d8f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 173 | `0x43d8f6` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43d8f6` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43d8f6` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x43d8fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x43d900` | **CBRANCH** | `` | `(ram, 0x43d9db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x43d908` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 179 | `0x43d908` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43d908` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43d908` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x43d90d` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 183 | `0x43d90d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x43d90d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 185 | `0x43d90d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x43d914` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x43d917` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 188 | `0x43d917` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 189 | `0x43d917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 190 | `0x43d917` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x43d921` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 192 | `0x43d921` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43d921` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43d921` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x43d926` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 196 | `0x43d926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x43d926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x43d92f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 199 | `0x43d92f` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43d92f` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43d92f` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43d92f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x43d939` | **CALL** | `` | `(ram, 0x5e3990, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 204 | `0x43d939` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43d939` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43d939` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x43d940` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 208 | `0x43d940` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x43d940` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x43d940` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x43d945` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x0, 4), (const, 0x610, 4)` | Integer addition |
| 212 | `0x43d945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x43d945` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x43d94e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x43d952` | **CBRANCH** | `` | `(ram, 0x43d979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x43d954` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 217 | `0x43d954` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43d954` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43d954` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x43d959` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 221 | `0x43d959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x43d959` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x43d961` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 224 | `0x43d961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x43d961` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43d961` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43d961` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43d961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x43d964` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 230 | `0x43d964` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x43d964` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x43d964` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x43d969` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 234 | `0x43d969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x43d969` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x43d96f` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 237 | `0x43d96f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x43d96f` | **INT_SEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 239 | `0x43d96f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x43d977` | **BRANCH** | `` | `(ram, 0x43d99d, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x43d979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 242 | `0x43d979` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43d979` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43d979` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x43d97e` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 246 | `0x43d97e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x43d97e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x43d986` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 249 | `0x43d986` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 250 | `0x43d986` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43d986` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43d986` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43d986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x43d98a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 255 | `0x43d98a` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x43d98a` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43d98a` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x43d98f` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 259 | `0x43d98f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x43d98f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x43d995` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 262 | `0x43d995` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x43d995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x43d99d` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x43d99d` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x43d99d` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x43d99d` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x43d99f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (stack, 0xfff...` | Direct function call |
| 269 | `0x43d99f` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43d99f` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43d99f` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43d99f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x43d9a9` | **CALL** | `` | `(ram, 0x5e61f0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 274 | `0x43d9a9` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43d9a9` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43d9a9` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x43d9b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 278 | `0x43d9b0` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43d9b0` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43d9b0` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x43d9b5` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 282 | `0x43d9b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x43d9b5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 284 | `0x43d9b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x43d9bc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 286 | `0x43d9bf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 287 | `0x43d9bf` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 288 | `0x43d9bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 289 | `0x43d9bf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x43d9cc` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 291 | `0x43d9cc` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43d9cc` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x43d9cc` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43d9cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x43d9d6` | **CALL** | `` | `(ram, 0x60b460, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 296 | `0x43d9d6` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43d9d6` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43d9d6` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x43d9db` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x43d9db` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x43d9db` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x43d9dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 303 | `0x43d9dd` | **COPY** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4)` | Direct copy/assignment of a value |
| 304 | `0x43d9dd` | **COPY** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4)` | Direct copy/assignment of a value |
| 305 | `0x43d9dd` | **COPY** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |