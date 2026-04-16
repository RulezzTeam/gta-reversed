# P-code Listing: `FUN_0114cf00`

> **Function:** `FUN_0114cf00` | **Entry:** `0x114cf00` | **Total ops:** 112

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
| `?` | `(ram, 0x155797a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114cf06` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114cf16` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 2 | `0x114cf16` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x114cf16` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x114cf16` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x114cf16` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x114cf16` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114cf16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x114cf16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x114cf1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x114cf23` | **CBRANCH** | `` | `(ram, 0x114cf2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x114cf25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x114cf27` | **BRANCH** | `` | `(ram, 0x114cfd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x114cf3a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557986, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 14 | `0x114cf3a` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114cf3a` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114cf3a` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114cf3a` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x114cf3a` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114cf3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114cf3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x114cf3a` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x15453d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x114cf43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x114cf47` | **CBRANCH** | `` | `(ram, 0x114cf57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x114cf4d` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x114cf4d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x114cf4d` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x114cf4d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x114cf4d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114cf4d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114cf4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114cf4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x114cf53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x114cf55` | **BRANCH** | `` | `(ram, 0x114cfd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x114cf57` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x114cf57` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x114cf57` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x114cf57` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x114cf57` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x114cf57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x114cf57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x114cf57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x114cf57` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x114cf5f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 44 | `0x114cf5f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x114cf5f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x114cf5f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x114cf5f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x114cf5f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x114cf5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x114cf5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114cf5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x114cf65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x114cf67` | **CBRANCH** | `` | `(ram, 0x114cf8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x114cf69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x114cf6d` | **CBRANCH** | `` | `(ram, 0x114cf81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x114cf6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x114cf73` | **CBRANCH** | `` | `(ram, 0x114cf81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x114cf75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x114cf79` | **CBRANCH** | `` | `(ram, 0x114cf81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x114cf7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x114cf7f` | **CBRANCH** | `` | `(ram, 0x114cf8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x114cf83` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x114cf83` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x114cf83` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x114cf83` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x114cf83` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x114cf83` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x114cf83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x114cf83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x114cf83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x114cf8d` | **BRANCH** | `` | `(ram, 0x114cf57, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x114cf8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x114cf93` | **CBRANCH** | `` | `(ram, 0x114cf9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x114cf95` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x114cf9c` | **BRANCH** | `` | `(ram, 0x114cfba, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x114cf9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x114cfa2` | **CBRANCH** | `` | `(ram, 0x114cfad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x114cfa4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x114cfab` | **BRANCH** | `` | `(ram, 0x114cfba, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x114cfad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x114cfb1` | **CBRANCH** | `` | `(ram, 0x114cfba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x114cfb3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x114cfba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x114cfbe` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x114cfbe` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x114cfbe` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x114cfbe` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x114cfbe` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x114cfbe` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x114cfbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x114cfbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x114cfc8` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x114cfc8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x114cfc8` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x114cfc8` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x114cfc8` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x114cfc8` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x114cfc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x114cfc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x114cfd1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x114cfd1` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x114cfd1` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x114cfd1` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x114cfd1` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x114cfd1` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x114cfd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x114cfd4` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 108 | `0x114cfd4` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 109 | `0x114cfd4` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 110 | `0x114cfd4` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 111 | `0x114cfd4` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |