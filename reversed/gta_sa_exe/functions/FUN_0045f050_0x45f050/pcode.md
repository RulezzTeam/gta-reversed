# P-code Listing: `FUN_0045f050`

> **Function:** `FUN_0045f050` | **Entry:** `0x45f050` | **Total ops:** 299

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045ecd0` | `0x45ecd0` | — | [method.md](../FUN_0045ecd0_0x45ecd0/method.md) | No |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `thunk_FUN_015678d0` | `0x411e30` | — | [method.md](../thunk_FUN_015678d0_0x411e30/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_0045e220` | `0x45e220` | — | [method.md](../FUN_0045e220_0x45e220/method.md) | No |
| `thunk_FUN_004058d5` | `0x45d430` | — | [method.md](../thunk_FUN_004058d5_0x45d430/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |
| `FUN_00539d50` | `0x539d50` | — | [method.md](../FUN_00539d50_0x539d50/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004f5b20` | `0x4f5b20` | — | [method.md](../FUN_004f5b20_0x4f5b20/method.md) | No |
| `FUN_00507e10` | `0x507e10` | — | [method.md](../FUN_00507e10_0x507e10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45f058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x45f05a` | **CBRANCH** | `` | `(ram, 0x45f171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45f060` | **CALL** | `` | `(ram, 0x45ecd0, 8)` | Direct function call |
| 3 | `0x45f060` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x45f060` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45f060` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45f060` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45f060` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45f060` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45f060` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45f060` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45f060` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45f060` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45f060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45f060` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45f060` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45f060` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x45f060` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x45f06a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x97facc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x45f06c` | **COPY** | `(ram, 0xa43088, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x45f073` | **CBRANCH** | `` | `(ram, 0x45f0b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x45f086` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0x97fac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x45f08f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x97fac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x45f093` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x97fac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x45f097` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (register, 0x10, 4)` | Direct function call |
| 25 | `0x45f097` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45f097` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45f097` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45f097` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45f097` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45f097` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45f097` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45f097` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45f097` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45f097` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45f097` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45f097` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45f097` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x45f0a1` | **CALL** | `` | `(ram, 0x411e30, 8)` | Direct function call |
| 39 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45f0a1` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45f0a1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45f0a1` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(register, 0x0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x45f0a1` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x45f0a1` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x45f0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45f0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45f0a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x45f0ab` | **CALL** | `` | `(ram, 0x40eb70, 8), (register, 0x10, 4)` | Direct function call |
| 53 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x45f0ab` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45f0ab` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45f0ab` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45f0ab` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45f0ab` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45f0ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45f0ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45f0ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (ram, 0x97fabc, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (ram, 0x97fac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (ram, 0x97fac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (ram, 0x97fac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x45f0b3` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x45f0b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x45f0b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x45f0b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x45f0b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fae1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x45f0ba` | **COPY** | `(ram, 0x97facc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x45f0c1` | **CBRANCH** | `` | `(ram, 0x45f0cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x45f0c3` | **CALL** | `` | `(ram, 0x45e220, 8)` | Direct function call |
| 82 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45f0c3` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45f0c3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x45f0c3` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45f0c3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45f0c3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45f0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45f0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45f0c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x45f0c8` | **CALL** | `` | `(ram, 0x45d430, 8)` | Direct function call |
| 96 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x45f0c8` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x45f0c8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x45f0c8` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45f0c8` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45f0c8` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45f0c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45f0c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45f0c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (ram, 0x97fabc, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (ram, 0x97fac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (ram, 0x97fac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (ram, 0x97fac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (ram, 0x97facc, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x45f0cd` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x45f0cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x45f0cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x45f0cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x45f0d8` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 123 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45f0d8` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45f0d8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45f0d8` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x45f0d8` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x45f0d8` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x45f0d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x45f0d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x45f0d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x45f0e6` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 137 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45f0e6` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45f0e6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45f0e6` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45f0e6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45f0e6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x45f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x45f0f0` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 151 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45f0f0` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45f0f0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45f0f0` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45f0f0` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45f0f0` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x45f101` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x1, 4)` | Direct function call |
| 165 | `0x45f101` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45f101` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45f101` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45f101` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45f101` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45f101` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45f101` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45f101` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45f101` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x45f101` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x45f101` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x45f101` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45f101` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x45f10b` | **CALL** | `` | `(ram, 0x539d50, 8)` | Direct function call |
| 179 | `0x45f10b` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45f10b` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x45f10b` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x45f10b` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x45f10b` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x45f10b` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45f10b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45f10b` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x45f10b` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x45f10b` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x45f10b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x45f10b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x45f10b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x45f11e` | **CALL** | `` | `(ram, 0x506e10, 8), (ram, 0xba6797, 1)` | Direct function call |
| 193 | `0x45f11e` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45f11e` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x45f11e` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x45f11e` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x45f11e` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x45f11e` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x45f11e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x45f11e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x45f11e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45f11e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45f11e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45f11e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45f11e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x45f130` | **CALL** | `` | `(ram, 0x506de0, 8), (ram, 0xba6798, 1)` | Direct function call |
| 207 | `0x45f130` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45f130` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45f130` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45f130` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x45f130` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45f130` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x45f130` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x45f130` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x45f130` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x45f130` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x45f130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x45f130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x45f130` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x45f139` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 221 | `0x45f139` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x45f139` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x45f139` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x45f139` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x45f139` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x45f139` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x45f139` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x45f139` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x45f139` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45f139` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x45f139` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45f139` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x45f139` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x45f141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x45f143` | **CBRANCH** | `` | `(ram, 0x45f171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x45f149` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 237 | `0x45f149` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45f149` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x45f149` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45f149` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45f149` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45f149` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45f149` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45f149` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45f149` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45f149` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45f149` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45f149` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45f149` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x45f159` | **CALL** | `` | `(ram, 0x4f5b20, 8)` | Direct function call |
| 251 | `0x45f159` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45f159` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x45f159` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x45f159` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x45f159` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x45f159` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x45f159` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45f159` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45f159` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45f159` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45f159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45f159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45f159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x45f16c` | **CALL** | `` | `(ram, 0x507e10, 8), (ram, 0x97fabc, 1)` | Direct function call |
| 265 | `0x45f16c` | **INDIRECT** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45f16c` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45f16c` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x45f16c` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x45f16c` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45f16c` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45f16c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45f16c` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45f16c` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x45f16c` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x45f16c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45f16c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45f16c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1), (ram, 0x97fabc, 1), (ram, 0x97fabc, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (ram, 0x97fac0, 4), (ram, 0x97fac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (ram, 0x97fac4, 4), (ram, 0x97fac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (ram, 0x97fac8, 4), (ram, 0x97fac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (ram, 0x97facc, 1), (ram, 0x97facc, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x45f171` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x45f171` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x45f171` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x45f171` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x45f171` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x45f174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 289 | `0x45f174` | **COPY** | `(ram, 0x97fabc, 1)` | `(ram, 0x97fabc, 1)` | Direct copy/assignment of a value |
| 290 | `0x45f174` | **COPY** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4)` | Direct copy/assignment of a value |
| 291 | `0x45f174` | **COPY** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4)` | Direct copy/assignment of a value |
| 292 | `0x45f174` | **COPY** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4)` | Direct copy/assignment of a value |
| 293 | `0x45f174` | **COPY** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1)` | Direct copy/assignment of a value |
| 294 | `0x45f174` | **COPY** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1)` | Direct copy/assignment of a value |
| 295 | `0x45f174` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 296 | `0x45f174` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 297 | `0x45f174` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 298 | `0x45f174` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |