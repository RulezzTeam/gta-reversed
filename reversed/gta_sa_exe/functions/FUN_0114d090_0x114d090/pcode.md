# P-code Listing: `FUN_0114d090`

> **Function:** `FUN_0114d090` | **Entry:** `0x114d090` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155797e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557986, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557992, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557976, 4)` | — | — | Yes |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155797a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155798e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114d09f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 1 | `0x114d09f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x114d09f` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x114d09f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x114d09f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x114d09f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x114d09f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114d09f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x114d09f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x114d0a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x114d0ac` | **CBRANCH** | `` | `(ram, 0x114d0b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x114d0ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x114d0b0` | **BRANCH** | `` | `(ram, 0x114d182, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x114d0c3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557986, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 14 | `0x114d0c3` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114d0c3` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114d0c3` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114d0c3` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x114d0c3` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114d0c3` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114d0c3` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x114d0c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x114d0c3` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x15453e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x114d0cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x114d0d0` | **CBRANCH** | `` | `(ram, 0x114d0e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x114d0d6` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x114d0d6` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x114d0d6` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x114d0d6` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114d0d6` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114d0d6` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114d0d6` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114d0d6` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x114d0d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x114d0dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x114d0de` | **BRANCH** | `` | `(ram, 0x114d182, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x114d0e3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x114d0ed` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557976, 4), (register, 0x0, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 38 | `0x114d0ed` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x114d0ed` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x114d0ed` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x114d0ed` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x114d0ed` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x114d0ed` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x114d0ed` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x114d0ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x114d0ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x114d0f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x114d0f5` | **CBRANCH** | `` | `(ram, 0x114d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x114d0f9` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x114d0f9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114d0f9` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x114d0f9` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x114d0f9` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x114d0f9` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x114d0f9` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x114d0f9` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x114d0f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x114d0f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x114d0ff` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x114d0ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x114d0ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x114d0ff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x114d107` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 70 | `0x114d107` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x114d107` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x114d107` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x114d107` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x114d107` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x114d107` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x114d107` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x114d107` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x114d107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x114d10d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x114d10f` | **CBRANCH** | `` | `(ram, 0x114d125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x114d111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x114d115` | **CBRANCH** | `` | `(ram, 0x114d121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x114d119` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x114d119` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x114d119` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x114d119` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x114d119` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x114d119` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x114d119` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x114d119` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x114d119` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x114d119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x114d123` | **BRANCH** | `` | `(ram, 0x114d0ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x114d125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x114d129` | **CBRANCH** | `` | `(ram, 0x114d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x114d12f` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x114d12f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x114d12f` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x114d12f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x114d12f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x114d12f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x114d12f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x114d12f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x114d12f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x114d139` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x114d139` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x114d139` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x114d139` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x114d139` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x114d139` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x114d139` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x114d139` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x114d139` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x114d143` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x114d143` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x114d147` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155798e, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x114d147` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x114d147` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x114d147` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x114d147` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x114d147` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x114d147` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x114d147` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x114d147` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x114d14d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x114d14f` | **CBRANCH** | `` | `(ram, 0x114d169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x114d155` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x114d155` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x114d155` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x114d155` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x114d155` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x114d155` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x114d155` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x114d155` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x114d155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x114d15f` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x114d15f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x114d15f` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x114d15f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x114d15f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x114d15f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x114d15f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x114d15f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x114d15f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x114d165` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x114d167` | **BRANCH** | `` | `(ram, 0x114d182, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x114d16d` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x114d16d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x114d16d` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x114d16d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x114d16d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x114d16d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x114d16d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x114d16d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x114d16d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x114d177` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x114d177` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x114d177` | **INDIRECT** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x114d177` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x114d177` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x114d177` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x114d177` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x114d177` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x114d177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x114d17d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x114d182` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4), (ram, 0x1557976, 4), (ram, 0x1557976...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x114d182` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x114d182` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x114d185` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x114d185` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 183 | `0x114d185` | **COPY** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4)` | Direct copy/assignment of a value |
| 184 | `0x114d185` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 185 | `0x114d185` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 186 | `0x114d185` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 187 | `0x114d185` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 188 | `0x114d185` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 189 | `0x114d185` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 190 | `0x114d185` | **COPY** | `(ram, 0x1557976, 4)` | `(ram, 0x1557976, 4)` | Direct copy/assignment of a value |
| 191 | `0x114d185` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 192 | `0x114d185` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 193 | `0x114d185` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 194 | `0x114d185` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 195 | `0x114d185` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 196 | `0x114d185` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |