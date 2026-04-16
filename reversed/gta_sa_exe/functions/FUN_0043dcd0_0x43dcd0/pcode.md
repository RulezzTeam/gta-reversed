# P-code Listing: `FUN_0043dcd0`

> **Function:** `FUN_0043dcd0` | **Entry:** `0x43dcd0` | **Total ops:** 306

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |
| `FUN_0043d9e0` | `0x43d9e0` | — | [method.md](../FUN_0043d9e0_0x43d9e0/method.md) | No |
| `thunk_FUN_01567170` | `0x43d2f0` | — | [method.md](../thunk_FUN_01567170_0x43d2f0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_00443950` | `0x443950` | — | [method.md](../FUN_00443950_0x443950/method.md) | No |
| `FUN_00610490` | `0x610490` | — | [method.md](../FUN_00610490_0x610490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43dcd5` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x43dcd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x43dcd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x43dcee` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x43dcfc` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x44, 4), (const, 0x3fc00000, 4)` | Direct function call |
| 5 | `0x43dcfc` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43dcfc` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43dcfc` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43dcfc` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43dcfc` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43dcfc` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x43dd04` | **BRANCH** | `` | `(ram, 0x43dd90, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x43dd10` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x44, 4), (const, 0x3f400000, 4)` | Direct function call |
| 13 | `0x43dd10` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43dd10` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43dd10` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43dd10` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43dd10` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43dd10` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x43dd1f` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xef, 4), (const, 0x3f800000, 4)` | Direct function call |
| 20 | `0x43dd1f` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43dd1f` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43dd1f` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43dd1f` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43dd1f` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43dd1f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x43dd27` | **BRANCH** | `` | `(ram, 0x43dd90, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x43dd30` | **CALL** | `` | `(ram, 0x559fa0, 8), (const, 0x44, 4), (const, 0x40a00000, 4)` | Direct function call |
| 28 | `0x43dd30` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43dd30` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43dd30` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43dd30` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43dd30` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43dd30` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x43dd3f` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xf0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 35 | `0x43dd3f` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43dd3f` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43dd3f` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43dd3f` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43dd3f` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x43dd3f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x43dd46` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x43dd46` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x43dd46` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x43dd46` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x43dd46` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x43dd46` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x43dd46` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x43dd64` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (stack, 0x4, 4)` | Direct function call |
| 49 | `0x43dd64` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43dd64` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43dd64` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43dd64` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43dd64` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43dd64` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x43dd69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x43dd6b` | **CBRANCH** | `` | `(ram, 0x43dd90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x43dd77` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xa3, 4), (const, 0x3f800000, 4)` | Direct function call |
| 58 | `0x43dd77` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43dd77` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43dd77` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43dd77` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43dd77` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43dd77` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x43dd88` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x150, 4), (...` | Direct function call |
| 65 | `0x43dd88` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43dd88` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43dd88` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x43dd88` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x43dd88` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x43dd88` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1), (ram, 0x969a49, 1...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4), (ram, 0x96a700, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x43dd90` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x43dd90` | **COPY** | `(unique, 0x10000199, 4)` | `(ram, 0x96a700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x43dd96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x43dda0` | **CBRANCH** | `` | `(ram, 0x43ddac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x43dda2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x43dda6` | **CBRANCH** | `` | `(ram, 0x43de61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x43ddb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a700, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x43ddb9` | **CBRANCH** | `` | `(ram, 0x43ddc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x43ddbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a700, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x43ddbe` | **CBRANCH** | `` | `(ram, 0x43ddce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x43ddc2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d9e0, 8), (stack, 0x8, 4), (ram, 0x96a700, 4)` | Direct function call |
| 87 | `0x43ddc2` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43ddc2` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43ddc2` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43ddc2` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43ddc2` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43ddc2` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43ddc2` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x43ddca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x43ddcc` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x43ddcc` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x43ddce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x10000199, 4)` | Integer inequality comparison (!=) |
| 98 | `0x43ddce` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x43ddce` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x43ddd0` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x43ddd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x43ddd5` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x43ddd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x43ddda` | **CBRANCH** | `` | `(ram, 0x43dde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x43dddc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000199, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x43dddf` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x43dde3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x43dde6` | **CBRANCH** | `` | `(ram, 0x43ddef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x43dde8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000199, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x43ddeb` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x43ddef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x43ddf2` | **CBRANCH** | `` | `(ram, 0x43ddfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x43ddf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000199, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x43ddf7` | **CBRANCH** | `` | `(ram, 0x43de05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x43ddfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x43ddfe` | **CBRANCH** | `` | `(ram, 0x43de61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x43de00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000199, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x43de03` | **CBRANCH** | `` | `(ram, 0x43de61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x43de05` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1), (ram, 0x969a49, 1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x43de05` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x43de05` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4), (ram, 0x96a700, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x43de05` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x43de05` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x43de05` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x43de06` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d2f0, 8), (stack, 0x4, 4)` | Direct function call |
| 131 | `0x43de06` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43de06` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43de06` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43de06` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x43de06` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x43de06` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x43de0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x43de10` | **CBRANCH** | `` | `(ram, 0x43de3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x43de17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x43de19` | **CBRANCH** | `` | `(ram, 0x43de1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x43de1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x43de1d` | **CBRANCH** | `` | `(ram, 0x43de3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x43de2c` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0x96a6ec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 144 | `0x43de3a` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 145 | `0x43de3a` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43de3a` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(register, 0x18, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43de3a` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43de3a` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43de3a` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43de3a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x43de3f` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 152 | `0x43de3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x43de3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 154 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x43de3f` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x43de3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x43de4b` | **CBRANCH** | `` | `(ram, 0x43de54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x43de4d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x43de52` | **BRANCH** | `` | `(ram, 0x43de59, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x43de54` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x43de59` | **CALL** | `` | `(ram, 0x55c180, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| 166 | `0x43de59` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43de59` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43de59` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43de59` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43de59` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43de59` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43de59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x43de61` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 174 | `0x43de61` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x43de61` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x43de61` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1), (ram, 0x969a49, 1...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x43de61` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x43de61` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4), (ram, 0x96a700, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x43de61` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x43de61` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x43de61` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x43de61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x43de69` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 184 | `0x43de69` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 185 | `0x43de6c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 186 | `0x43de6c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 187 | `0x43de6c` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4)` | Load value from memory address |
| 188 | `0x43de6c` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 189 | `0x43de6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4), (unique, 0xa2...` | Store value to memory address |
| 190 | `0x43de6c` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43de6c` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43de6c` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43de6c` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43de6c` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x43de6c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x43de6c` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0x969a50, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x43de6c` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 198 | `0x43de6c` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x43de7b` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x79, 4), (const, 0x3f800000, 4)` | Direct function call |
| 200 | `0x43de7b` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43de7b` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43de7b` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x43de7b` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x43de7b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43de7b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x43de80` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 207 | `0x43de80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x43de80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x43de89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x43de89` | **INT_AND** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 211 | `0x43de8c` | **CBRANCH** | `` | `(ram, 0x43de96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x43de8e` | **INT_ADD** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 213 | `0x43de94` | **BRANCH** | `` | `(ram, 0x43dea3, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x43de96` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 215 | `0x43de96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x43de96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x43de9c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 218 | `0x43de9c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x43de9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 220 | `0x43de9c` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43de9c` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43de9c` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43de9c` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43de9c` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43de9c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43de9c` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xb78e90, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x43de9c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018e, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x43dea3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 229 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x43dea3` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x43dea5` | **CBRANCH** | `` | `(ram, 0x43deb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x43deb1` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x82, 4), (const, 0x3f800000, 4)` | Direct function call |
| 237 | `0x43deb1` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43deb1` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43deb1` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43deb1` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43deb1` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43deb1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x43deb9` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x43dec3` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xb0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 250 | `0x43dec3` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43dec3` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43dec3` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43dec3` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43dec3` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x43dec3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x43decb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x43decf` | **CBRANCH** | `` | `(ram, 0x43def1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x43ded7` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46c, 4)` | Integer addition |
| 259 | `0x43ded7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x43ded7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x43dedd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x43dedd` | **INT_AND** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x43dee0` | **CBRANCH** | `` | `(ram, 0x43def1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x43dee2` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 265 | `0x43dee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x43dee2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x43dee9` | **CALL** | `` | `(ram, 0x443950, 8), (unique, 0x17200, 4)` | Direct function call |
| 268 | `0x43dee9` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43dee9` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43dee9` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43dee9` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43dee9` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43dee9` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x43def1` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 275 | `0x43def1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 276 | `0x43def1` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x43def1` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x43def1` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x43def1` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x43def1` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x43def1` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x43def1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x43def9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 284 | `0x43def9` | **CBRANCH** | `` | `(ram, 0x43df00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x43defb` | **CALL** | `` | `(ram, 0x610490, 8)` | Direct function call |
| 286 | `0x43defb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x43defb` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43defb` | **COPY** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1)` | Direct copy/assignment of a value |
| 289 | `0x43defb` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43defb` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 291 | `0x43defb` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43defb` | **COPY** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4)` | Direct copy/assignment of a value |
| 293 | `0x43defb` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43defb` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 295 | `0x43defb` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43defb` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 297 | `0x43defb` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43defb` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x43df00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 300 | `0x43df00` | **COPY** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1)` | Direct copy/assignment of a value |
| 301 | `0x43df00` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 302 | `0x43df00` | **COPY** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4)` | Direct copy/assignment of a value |
| 303 | `0x43df00` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 304 | `0x43df00` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 305 | `0x43df00` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |