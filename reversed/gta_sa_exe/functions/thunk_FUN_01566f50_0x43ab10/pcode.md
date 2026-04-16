# P-code Listing: `thunk_FUN_01566f50`

> **Function:** `thunk_FUN_01566f50` | **Entry:** `0x43ab10` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004e3960` | `0x4e3960` | — | [method.md](../FUN_004e3960_0x4e3960/method.md) | No |
| `FUN_005eff70` | `0x5eff70` | — | [method.md](../FUN_005eff70_0x5eff70/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566f53` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 1 | `0x1566f53` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1566f53` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1566f53` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1566f53` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1566f53` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1566f53` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1566f5d` | **COPY** | `(ram, 0x969a20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1566f67` | **CALL** | `` | `(ram, 0x4e3960, 8)` | Direct function call |
| 9 | `0x1566f67` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1566f67` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1566f67` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1566f67` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1566f67` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1566f67` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1566f72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x1566f74` | **CBRANCH** | `` | `(ram, 0x1566f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1566f76` | **CALL** | `` | `(ram, 0x5eff70, 8)` | Direct function call |
| 18 | `0x1566f76` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1566f76` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1566f76` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1566f76` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1566f76` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1566f76` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (ram, 0x72d9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (ram, 0x73f482, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (ram, 0x1560530, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1566f7b` | **MULTIEQUAL** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (ram, 0x1560534, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x1566f81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 31 | `0x1566f81` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1566f81` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1566f81` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1566f81` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1566f81` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1566f81` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1566f86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1566f88` | **CBRANCH** | `` | `(ram, 0x1566f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1566f95` | **CALL** | `` | `(ram, 0x618280, 8)` | Direct function call |
| 40 | `0x1566f95` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1566f95` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1566f95` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1566f95` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1566f95` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1566f95` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (ram, 0x72d9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (ram, 0x73f482, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (ram, 0x1560530, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1566f9a` | **MULTIEQUAL** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (ram, 0x1560534, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x1566f9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1566fa2` | **CBRANCH** | `` | `(ram, 0x1567077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1566fae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 55 | `0x1566fae` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1566fae` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1566fae` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1566fae` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1566fae` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1566fae` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1566fb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1566fb5` | **CBRANCH** | `` | `(ram, 0x1567077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1566fdb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x549b960f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1566fe5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x45b265f2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1566fec` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x35642b2c, 4)` | Direct copy/assignment of a value |
| 66 | `0x1566fec` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x1566ff9` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100001dd, 4), (register, 0...` | Direct function call |
| 68 | `0x1566ff9` | **INDIRECT** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1566ff9` | **INDIRECT** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1566ff9` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1566ff9` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1566ff9` | **INDIRECT** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1566ff9` | **INDIRECT** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1566ff9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1566ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1566ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1566ff9` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0x155ff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x156704c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 79 | `0x156704c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 80 | `0x156706b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 81 | `0x156706b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 82 | `0x1567076` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x1567076` | **COPY** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4)` | Direct copy/assignment of a value |
| 84 | `0x1567076` | **COPY** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4)` | Direct copy/assignment of a value |
| 85 | `0x1567076` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 86 | `0x1567076` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 87 | `0x1567076` | **COPY** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4)` | Direct copy/assignment of a value |
| 88 | `0x1567076` | **COPY** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1567077` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x1567077` | **COPY** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4)` | Direct copy/assignment of a value |
| 91 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x72d9f4, 4)` | `(ram, 0x72d9f4, 4), (ram, 0x72d9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1567077` | **COPY** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4)` | Direct copy/assignment of a value |
| 93 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x73f482, 4)` | `(ram, 0x73f482, 4), (ram, 0x73f482, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1567077` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 95 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1567077` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 97 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1567077` | **COPY** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4)` | Direct copy/assignment of a value |
| 99 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x1560530, 4)` | `(ram, 0x1560530, 4), (ram, 0x1560530, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1567077` | **COPY** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4)` | Direct copy/assignment of a value |
| 101 | `0x1567077` | **MULTIEQUAL** | `(ram, 0x1560534, 4)` | `(ram, 0x1560534, 4), (ram, 0x1560534, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |