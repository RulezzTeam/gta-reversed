# P-code Listing: `FUN_0114d190`

> **Function:** `FUN_0114d190` | **Entry:** `0x114d190` | **Total ops:** 147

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
| `?` | `(ram, 0x1557982, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557992, 4)` | — | — | Yes |
| `?` | `(ram, 0x155798a, 4)` | — | — | Yes |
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
| 0 | `0x114d19f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 1 | `0x114d19f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x114d19f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x114d19f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x114d19f` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x114d19f` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x114d19f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114d19f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x114d1a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x114d1ac` | **CBRANCH** | `` | `(ram, 0x114d1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x114d1ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x114d1b0` | **BRANCH** | `` | `(ram, 0x114d286, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x114d1df` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557982, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 13 | `0x114d1df` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x114d1df` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114d1df` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114d1df` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114d1df` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x114d1df` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114d1df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114d1df` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x15453ec, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x114d1df` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x15453f0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x114d1df` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x1545414, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x114d1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x114d1ec` | **CBRANCH** | `` | `(ram, 0x114d1ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x114d1f2` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x114d1f2` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x114d1f2` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x114d1f2` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114d1f2` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114d1f2` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114d1f2` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114d1f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x114d1f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x114d1fa` | **BRANCH** | `` | `(ram, 0x114d286, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x114d207` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155798a, 4), (register, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 36 | `0x114d207` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x114d207` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x114d207` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x114d207` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x114d207` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x114d207` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x114d207` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x114d207` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x114d20d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x114d20f` | **CBRANCH** | `` | `(ram, 0x114d229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x114d215` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x114d215` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x114d215` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x114d215` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x114d215` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114d215` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x114d215` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x114d215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x114d21f` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x114d21f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x114d21f` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x114d21f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x114d21f` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x114d21f` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x114d21f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x114d21f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x114d225` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x114d227` | **BRANCH** | `` | `(ram, 0x114d286, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x114d229` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x114d229` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x114d229` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x114d229` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x114d231` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797a, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 74 | `0x114d231` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x114d231` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x114d231` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x114d231` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x114d231` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x114d231` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x114d231` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x114d231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x114d237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x114d239` | **CBRANCH** | `` | `(ram, 0x114d24f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x114d23b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x114d23f` | **CBRANCH** | `` | `(ram, 0x114d24b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x114d243` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x114d243` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x114d243` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x114d243` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x114d243` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x114d243` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x114d243` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x114d243` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x114d243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x114d24d` | **BRANCH** | `` | `(ram, 0x114d229, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x114d24f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x114d253` | **CBRANCH** | `` | `(ram, 0x114d26d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x114d259` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x114d259` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x114d259` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x114d259` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x114d259` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x114d259` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x114d259` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x114d259` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x114d263` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 107 | `0x114d263` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x114d263` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x114d263` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x114d263` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x114d263` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x114d263` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x114d263` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x114d269` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x114d26b` | **BRANCH** | `` | `(ram, 0x114d286, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x114d271` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x114d271` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x114d271` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x114d271` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x114d271` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x114d271` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x114d271` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x114d271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x114d27b` | **CALLIND** | `` | `(ram, 0x1557992, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 125 | `0x114d27b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x114d27b` | **INDIRECT** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x114d27b` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x114d27b` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x114d27b` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x114d27b` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x114d27b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x114d281` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x114d286` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4), (ram, 0x155797a, 4), (ram, 0x155797a...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4), (ram, 0x1557982...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4), (ram, 0x155798a...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x114d286` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x114d289` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 141 | `0x114d289` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 142 | `0x114d289` | **COPY** | `(ram, 0x155797a, 4)` | `(ram, 0x155797a, 4)` | Direct copy/assignment of a value |
| 143 | `0x114d289` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 144 | `0x114d289` | **COPY** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4)` | Direct copy/assignment of a value |
| 145 | `0x114d289` | **COPY** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4)` | Direct copy/assignment of a value |
| 146 | `0x114d289` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |