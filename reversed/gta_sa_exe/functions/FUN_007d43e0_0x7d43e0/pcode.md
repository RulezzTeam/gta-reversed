# P-code Listing: `FUN_007d43e0`

> **Function:** `FUN_007d43e0` | **Entry:** `0x7d43e0` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007e1aa0` | `0x7e1aa0` | — | [method.md](../FUN_007e1aa0_0x7e1aa0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007e1a70` | `0x7e1a70` | — | [method.md](../FUN_007e1a70_0x7e1a70/method.md) | No |
| `FUN_007e1f70` | `0x7e1f70` | — | [method.md](../FUN_007e1f70_0x7e1f70/method.md) | No |
| `FUN_007e2600` | `0x7e2600` | — | [method.md](../FUN_007e2600_0x7e2600/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007e6560` | `0x7e6560` | — | [method.md](../FUN_007e6560_0x7e6560/method.md) | No |
| `FUN_007e21f0` | `0x7e21f0` | — | [method.md](../FUN_007e21f0_0x7e21f0/method.md) | No |
| `FUN_007e48e0` | `0x7e48e0` | — | [method.md](../FUN_007e48e0_0x7e48e0/method.md) | No |
| `FUN_007e2ee0` | `0x7e2ee0` | — | [method.md](../FUN_007e2ee0_0x7e2ee0/method.md) | No |
| `FUN_007e2770` | `0x7e2770` | — | [method.md](../FUN_007e2770_0x7e2770/method.md) | No |
| `FUN_007e4c40` | `0x7e4c40` | — | [method.md](../FUN_007e4c40_0x7e4c40/method.md) | No |
| `FUN_007e5240` | `0x7e5240` | — | [method.md](../FUN_007e5240_0x7e5240/method.md) | No |
| `FUN_007e5520` | `0x7e5520` | — | [method.md](../FUN_007e5520_0x7e5520/method.md) | No |
| `FUN_007e5a10` | `0x7e5a10` | — | [method.md](../FUN_007e5a10_0x7e5a10/method.md) | No |
| `FUN_007e4f60` | `0x7e4f60` | — | [method.md](../FUN_007e4f60_0x7e4f60/method.md) | No |
| `FUN_007e2b20` | `0x7e2b20` | — | [method.md](../FUN_007e2b20_0x7e2b20/method.md) | No |
| `FUN_007e38a0` | `0x7e38a0` | — | [method.md](../FUN_007e38a0_0x7e38a0/method.md) | No |
| `FUN_007e3cf0` | `0x7e3cf0` | — | [method.md](../FUN_007e3cf0_0x7e3cf0/method.md) | No |
| `FUN_007e41a0` | `0x7e41a0` | — | [method.md](../FUN_007e41a0_0x7e41a0/method.md) | No |
| `FUN_007e61d0` | `0x7e61d0` | — | [method.md](../FUN_007e61d0_0x7e61d0/method.md) | No |
| `FUN_007e5e90` | `0x7e5e90` | — | [method.md](../FUN_007e5e90_0x7e5e90/method.md) | No |
| `FUN_007e4500` | `0x7e4500` | — | [method.md](../FUN_007e4500_0x7e4500/method.md) | No |
| `FUN_007e6370` | `0x7e6370` | — | [method.md](../FUN_007e6370_0x7e6370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d43e0` | **COPY** | `(unique, 0x10000210, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d43eb` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 2 | `0x7d43eb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7d43eb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7d43eb` | **COPY** | `(unique, 0x10000214, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7d43f7` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000210, 4), (const, 0x11c, 4)` | Integer addition |
| 6 | `0x7d43f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d43fd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7d43fd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7d43fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7d4405` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000210, 4), (unique, 0x7...` | Direct function call |
| 11 | `0x7d4405` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7d4405` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x7d440a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7d440f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 15 | `0x7d440f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7d440f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7d4417` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000210, 4)` | Direct function call |
| 18 | `0x7d4417` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7d4417` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7d4420` | **CALL** | `` | `(ram, 0x7e1a70, 8), (unique, 0x10000210, 4), (unique, 0x6...` | Direct function call |
| 21 | `0x7d4420` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7d4420` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7d4425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7d442f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x52444849, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7d4431` | **CBRANCH** | `` | `(ram, 0x7d4440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7d4436` | **CALL** | `` | `(ram, 0x7e1f70, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 27 | `0x7d4436` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7d4436` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7d443b` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7d4440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7d4447` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x444e4549, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7d4449` | **CBRANCH** | `` | `(ram, 0x7d4458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7d444e` | **CALL** | `` | `(ram, 0x7e2600, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x7d444e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7d444e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x7d4453` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7d445a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (unique, 0x10000210, 4), (unique, 0x6...` | Direct function call |
| 38 | `0x7d445a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7d445a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7d4462` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7d4464` | **CBRANCH** | `` | `(ram, 0x7d44ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7d4466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7d446d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7d446f` | **CBRANCH** | `` | `(ram, 0x7d448b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7d4471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7d4473` | **CBRANCH** | `` | `(ram, 0x7d447b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7d4475` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 48 | `0x7d4475` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7d4475` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 50 | `0x7d4475` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7d4475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7d4479` | **CBRANCH** | `` | `(ram, 0x7d4493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d4481` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 54 | `0x7d4481` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7d4481` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7d4481` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4), (const, 0x8dfa58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x7d4489` | **BRANCH** | `` | `(ram, 0x7d4493, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7d448b` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 59 | `0x7d448b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7d448b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d448e` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x7d4490` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 63 | `0x7d4490` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x7d4490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7d4493` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7d4493` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x7d4496` | **CALL** | `` | `(ram, 0x7e6560, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 68 | `0x7d4496` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7d4496` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7d449b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x7d44a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45544c50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x7d44a7` | **CBRANCH** | `` | `(ram, 0x7d4649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7d44ad` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 74 | `0x7d44ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7d44ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7d44b0` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 77 | `0x7d44b2` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 78 | `0x7d44b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 79 | `0x7d44b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7d44b5` | **BRANCH** | `` | `(ram, 0x7d4649, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x7d44ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x7d44c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7d44c3` | **CBRANCH** | `` | `(ram, 0x7d44ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7d44c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x7d44c7` | **CBRANCH** | `` | `(ram, 0x7d44cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7d44c9` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 87 | `0x7d44c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7d44c9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 89 | `0x7d44c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x7d44c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d44cd` | **CBRANCH** | `` | `(ram, 0x7d44dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7d44d5` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 93 | `0x7d44d5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7d44d5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7d44d5` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0x8dfa58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7d44dd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7d44dd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7d44df` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (unique, 0x10000210, 4), (register, 0...` | Direct function call |
| 99 | `0x7d44df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7d44df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x7d44e7` | **BRANCH** | `` | `(ram, 0x7d4649, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7d44ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x7d44f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45544c50, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x7d44fa` | **CBRANCH** | `` | `(ram, 0x7d4506, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7d44fc` | **CALL** | `` | `(ram, 0x7e21f0, 8)` | Direct function call |
| 106 | `0x7d44fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7d44fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x7d4501` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x7d4506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x7d450d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x44474b62, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x7d450f` | **CBRANCH** | `` | `(ram, 0x7d451b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7d4511` | **CALL** | `` | `(ram, 0x7e48e0, 8)` | Direct function call |
| 113 | `0x7d4511` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7d4511` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x7d4516` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x7d451b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x7d4522` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4d524863, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x7d4524` | **CBRANCH** | `` | `(ram, 0x7d4530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7d4526` | **CALL** | `` | `(ram, 0x7e2ee0, 8)` | Direct function call |
| 120 | `0x7d4526` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7d4526` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x7d452b` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x7d4530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x7d4537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x414d4167, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x7d4539` | **CBRANCH** | `` | `(ram, 0x7d4545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7d453b` | **CALL** | `` | `(ram, 0x7e2770, 8)` | Direct function call |
| 127 | `0x7d453b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7d453b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x7d4540` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x7d4545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7d454c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54534968, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7d454e` | **CBRANCH** | `` | `(ram, 0x7d455a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7d4550` | **CALL** | `` | `(ram, 0x7e4c40, 8)` | Direct function call |
| 134 | `0x7d4550` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7d4550` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x7d4555` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x7d455a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x7d4561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7346466f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x7d4563` | **CBRANCH** | `` | `(ram, 0x7d456f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7d4565` | **CALL** | `` | `(ram, 0x7e5240, 8)` | Direct function call |
| 141 | `0x7d4565` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7d4565` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7d456a` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x7d456f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7d4576` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c414370, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x7d4578` | **CBRANCH** | `` | `(ram, 0x7d4584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7d457a` | **CALL** | `` | `(ram, 0x7e5520, 8)` | Direct function call |
| 148 | `0x7d457a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7d457a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x7d457f` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x7d4584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x7d458b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4c414373, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7d458d` | **CBRANCH** | `` | `(ram, 0x7d4599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7d458f` | **CALL** | `` | `(ram, 0x7e5a10, 8)` | Direct function call |
| 155 | `0x7d458f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7d458f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x7d4594` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x7d4599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x7d45a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x73594870, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7d45a2` | **CBRANCH** | `` | `(ram, 0x7d45ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7d45a4` | **CALL** | `` | `(ram, 0x7e4f60, 8)` | Direct function call |
| 162 | `0x7d45a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7d45a4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x7d45a9` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x7d45ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x7d45b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54494273, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x7d45b7` | **CBRANCH** | `` | `(ram, 0x7d45c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7d45b9` | **CALL** | `` | `(ram, 0x7e2b20, 8)` | Direct function call |
| 169 | `0x7d45b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7d45b9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x7d45be` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x7d45c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x7d45ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x42475273, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7d45cc` | **CBRANCH** | `` | `(ram, 0x7d45d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7d45ce` | **CALL** | `` | `(ram, 0x7e38a0, 8)` | Direct function call |
| 176 | `0x7d45ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7d45ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7d45d3` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x7d45d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x7d45dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x50434369, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x7d45de` | **CBRANCH** | `` | `(ram, 0x7d45e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7d45e0` | **CALL** | `` | `(ram, 0x7e3cf0, 8)` | Direct function call |
| 183 | `0x7d45e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7d45e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x7d45e5` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x7d45e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x7d45ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x544c5073, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7d45f0` | **CBRANCH** | `` | `(ram, 0x7d45f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7d45f2` | **CALL** | `` | `(ram, 0x7e41a0, 8)` | Direct function call |
| 190 | `0x7d45f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7d45f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7d45f7` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x7d45f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 194 | `0x7d4600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x74584574, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x7d4602` | **CBRANCH** | `` | `(ram, 0x7d460b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7d4604` | **CALL** | `` | `(ram, 0x7e61d0, 8)` | Direct function call |
| 197 | `0x7d4604` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7d4604` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x7d4609` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x7d460b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x7d4612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454d4974, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x7d4614` | **CBRANCH** | `` | `(ram, 0x7d461d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7d4616` | **CALL** | `` | `(ram, 0x7e5e90, 8)` | Direct function call |
| 204 | `0x7d4616` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7d4616` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x7d461b` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x7d461d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x7d4624` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x534e5274, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x7d4626` | **CBRANCH** | `` | `(ram, 0x7d462f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x7d4628` | **CALL** | `` | `(ram, 0x7e4500, 8)` | Direct function call |
| 211 | `0x7d4628` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7d4628` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x7d462d` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x7d462f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 215 | `0x7d4636` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7458547a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x7d4638` | **CBRANCH** | `` | `(ram, 0x7d4641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7d463a` | **CALL** | `` | `(ram, 0x7e6370, 8)` | Direct function call |
| 218 | `0x7d463a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7d463a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x7d463f` | **BRANCH** | `` | `(ram, 0x7d4646, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x7d4641` | **CALL** | `` | `(ram, 0x7e6560, 8), (unique, 0x10000210, 4), (unique, 0x1...` | Direct function call |
| 222 | `0x7d4641` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7d4641` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x7d4649` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000210, 4), (const, 0x68, 4)` | Integer addition |
| 225 | `0x7d4649` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x7d4649` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 227 | `0x7d4649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x7d4649` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7d4649` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7d4649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7d464d` | **CBRANCH** | `` | `(ram, 0x7d43fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7d4657` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |