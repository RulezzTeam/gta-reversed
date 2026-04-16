# P-code Listing: `FUN_014599cc`

> **Function:** `FUN_014599cc` | **Entry:** `0x14599cc` | **Total ops:** 385

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145984c` | `0x145984c` | — | [method.md](../FUN_0145984c_0x145984c/method.md) | No |
| `?` | `(const, 0x7530588d, 4)` | — | — | Yes |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `__findfirst` | `0x1468e5c` | — | [method.md](../findfirst_0x1468e5c/method.md) | No |
| `_strcmp` | `0x146900c` | — | [method.md](../strcmp_0x146900c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `FUN_0145c040` | `0x145c040` | — | [method.md](../FUN_0145c040_0x145c040/method.md) | No |
| `FUN_0145c03a` | `0x145c03a` | — | [method.md](../FUN_0145c03a_0x145c03a/method.md) | No |
| `FUN_0145c034` | `0x145c034` | — | [method.md](../FUN_0145c034_0x145c034/method.md) | No |
| `__findnext` | `0x1468f36` | — | [method.md](../findnext_0x1468f36/method.md) | No |
| `FUN_01468dd9` | `0x1468dd9` | — | [method.md](../FUN_01468dd9_0x1468dd9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint[5] | uint[5 | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14599d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x14599d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14599e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145984c, 8)` | Direct function call |
| 2 | `0x14599e5` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14599e5` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14599e5` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14599e5` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14599e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14599ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14599ec` | **CBRANCH** | `` | `(ram, 0x1459a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14599f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14599fa` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x20...` | Indirect (virtual/computed) function call |
| 11 | `0x14599fa` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14599fa` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14599fa` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14599fa` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14599fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1459a00` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1459a0c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1459a13` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (const, 0x41db4...` | Direct function call |
| 19 | `0x1459a13` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1459a13` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1459a13` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1459a13` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1459a13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1459a20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db50, 4)` | Direct function call |
| 25 | `0x1459a20` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1459a20` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1459a20` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1459a20` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1459a20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1459a29` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1459a30` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 32 | `0x1459a30` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1459a30` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1459a30` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1459a30` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1459a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1459a3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db68, 4)` | Direct function call |
| 38 | `0x1459a3d` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1459a3d` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1459a3d` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1459a3d` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1459a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1459a51` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 44 | `0x1459a51` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1459a51` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1459a51` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1459a51` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1459a51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1459a59` | **BRANCH** | `` | `(ram, 0x1459ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1459a60` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x1459a67` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x20...` | Indirect (virtual/computed) function call |
| 52 | `0x1459a67` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1459a67` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1459a67` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1459a67` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1459a67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1459a6d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x1459a79` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x1459a80` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (const, 0x41db7...` | Direct function call |
| 60 | `0x1459a80` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1459a80` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1459a80` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1459a80` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1459a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1459a8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db88, 4)` | Direct function call |
| 66 | `0x1459a8d` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1459a8d` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1459a8d` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1459a8d` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1459a8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1459a96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x1459a9d` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 73 | `0x1459a9d` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1459a9d` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1459a9d` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1459a9d` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1459a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1459aaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41db9c, 4)` | Direct function call |
| 79 | `0x1459aaa` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1459aaa` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1459aaa` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1459aaa` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1459aaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1459abe` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 85 | `0x1459abe` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1459abe` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1459abe` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1459abe` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1459abe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1459ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1459ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1459ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (stack, 0xffffffffffffe6d...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1459ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1459ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1459ac6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x1459acd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x1459ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468e5c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 98 | `0x1459ad4` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1459ad4` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1459ad4` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1459ad4` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1459ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1459ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x1459ae9` | **CBRANCH** | `` | `(ram, 0x1459b13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x1459af0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41dbb0, 4)` | Direct function call |
| 106 | `0x1459af0` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1459af0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1459b04` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 109 | `0x1459b04` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1459b04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x1459b0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1459b0e` | **BRANCH** | `` | `(ram, 0x1459dea, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (stack, 0xffffffffffffe6d...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xffffffffffffedf0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffedf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1459b13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1459b13` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1459b1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x10000482, 4), (unique, 0x...` | Direct function call |
| 121 | `0x1459b1f` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1459b1f` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1459b1f` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1459b1f` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1459b1f` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1459b1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1459b1f` | **PTRSUB** | `(unique, 0x10000386, 4)` | `(const, 0x0, 4), (const, 0x41dbe4, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x1459b1f` | **CAST** | `(unique, 0x10000482, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x1459b27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x1459b29` | **CBRANCH** | `` | `(ram, 0x1459dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1459b2f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x1459b3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x1000038a, 4), (unique, 0x...` | Direct function call |
| 133 | `0x1459b3b` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1459b3b` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1459b3b` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1459b3b` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1459b3b` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1459b3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1459b3b` | **PTRSUB** | `(unique, 0x1000038a, 4)` | `(const, 0x0, 4), (const, 0x41dbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x1459b43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x1459b45` | **CBRANCH** | `` | `(ram, 0x1459dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x1459b51` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x10, 4)` | Bitwise AND |
| 143 | `0x1459b51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x1459b54` | **CBRANCH** | `` | `(ram, 0x1459dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x1459b5a` | **COPY** | `(stack, 0xffffffffffffe6d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1459b64` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x1459b6b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x1459b72` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 149 | `0x1459b72` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1459b72` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1459b72` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1459b72` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1459b72` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1459b72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x1459b7f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x1459b86` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 157 | `0x1459b86` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1459b86` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1459b86` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1459b86` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1459b86` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1459b86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1459b86` | **PTRSUB** | `(unique, 0x1000038e, 4)` | `(const, 0x0, 4), (const, 0x41dbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x1459b8e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x1459b95` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x1459ba1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x1459ba8` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 168 | `0x1459ba8` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1459ba8` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1459ba8` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1459ba8` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1459ba8` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1459ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1459ba8` | **PTRSUB** | `(unique, 0x10000392, 4)` | `(const, 0x0, 4), (const, 0x41dbf0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x1459ba8` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1459bb0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x1459bb7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x1459bbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c040, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 179 | `0x1459bbe` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1459bbe` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1459bbe` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1459bbe` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1459bbe` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1459bbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x1459bd0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 186 | `0x1459bd0` | **CBRANCH** | `` | `(ram, 0x1459d88, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x1459bd6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x1459be4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x1459beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c03a, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 190 | `0x1459beb` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1459beb` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1459beb` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(register, 0x0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1459beb` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1459beb` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1459beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x1459bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x1459bf2` | **CBRANCH** | `` | `(ram, 0x1459d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x1459bf8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x1459bff` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x1459c0b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x1459c12` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 202 | `0x1459c12` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1459c12` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1459c12` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1459c12` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1459c12` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1459c12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1459c12` | **PTRSUB** | `(unique, 0x10000396, 4)` | `(const, 0x0, 4), (const, 0x41dbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x1459c1a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x1459c21` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x1459c2d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x1459c34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 213 | `0x1459c34` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1459c34` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1459c34` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1459c34` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1459c34` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1459c34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1459c34` | **PTRSUB** | `(unique, 0x1000039a, 4)` | `(const, 0x0, 4), (const, 0x41dc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x1459c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x1459c46` | **CBRANCH** | `` | `(ram, 0x1459d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x1459c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffe6c4, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x1459c54` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 224 | `0x1459c61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffe6c4, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x1459c63` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x1459c71` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe4c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x1459c78` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 228 | `0x1459c78` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1459c78` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(register, 0x0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1459c78` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1459c78` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1459c78` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1459c78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1459c78` | **PTRSUB** | `(unique, 0x1000039e, 4)` | `(const, 0x0, 4), (const, 0x41dc1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x1459c85` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe0c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x1459c8c` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 237 | `0x1459c8c` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1459c8c` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1459c8c` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1459c8c` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1459c8c` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1459c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1459c8c` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(const, 0x0, 4), (const, 0x41dc28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x1459c94` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe4c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x1459c9b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe0c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x1459ca2` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 247 | `0x1459ca2` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1459ca2` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1459ca2` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1459ca2` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1459ca2` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1459ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x1459caa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe0c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x1459cb1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe2c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x1459cb8` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 256 | `0x1459cb8` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1459cb8` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1459cb8` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1459cb8` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1459cb8` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1459cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x1459cc5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe0c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x1459ccc` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 264 | `0x1459ccc` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1459ccc` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1459ccc` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1459ccc` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1459ccc` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1459ccc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1459ccc` | **PTRSUB** | `(unique, 0x100003a6, 4)` | `(const, 0x0, 4), (const, 0x41dc3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x1459cd4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x1459cdb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x1459ce2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe0c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x1459ce9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x1459cf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 276 | `0x1459cf0` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1459cf0` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1459cf0` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1459cf0` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1459cf0` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1459cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x1459cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x1459d02` | **CBRANCH** | `` | `(ram, 0x1459d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x1459d0b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x1459d12` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 286 | `0x1459d12` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1459d12` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(register, 0x0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1459d12` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1459d12` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1459d12` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1459d12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x1459d1f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x1459d26` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 294 | `0x1459d26` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1459d26` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1459d26` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1459d26` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1459d26` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1459d26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1459d26` | **PTRSUB** | `(unique, 0x100003aa, 4)` | `(const, 0x0, 4), (const, 0x41dc50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffe6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (stack, 0xffffffffffffe6d...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (stack, 0xffffffffffffedf...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1459d2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x1459d33` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe2c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x1459d3a` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 309 | `0x1459d3a` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1459d3a` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1459d3a` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1459d3a` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1459d3a` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1459d3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1459d3a` | **PTRSUB** | `(unique, 0x100003ae, 4)` | `(const, 0x0, 4), (const, 0x41dc54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x1459d42` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x1459d49` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x1459d50` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe2c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x1459d57` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x1459d5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c034, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 321 | `0x1459d5e` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1459d5e` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1459d5e` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1459d5e` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1459d5e` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1459d5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x1459d69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x1459d70` | **CBRANCH** | `` | `(ram, 0x1459d88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x1459d79` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x1459d80` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 331 | `0x1459d80` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1459d80` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(register, 0x0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1459d80` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1459d80` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1459d80` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1459d80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6d0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffe6d0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (stack, 0xffffffffffffedf...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x1459d88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x1459d8d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x1459d94` | **CALL** | `` | `(ram, 0x1467dac, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 345 | `0x1459d94` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1459d94` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1459d94` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1459d94` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1459d94` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1459d94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1459d94` | **PTRSUB** | `(unique, 0x100003b2, 4)` | `(const, 0x0, 4), (const, 0x41dc64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x1459d9c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe6d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x1459db3` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 354 | `0x1459db3` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1459db3` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1459db3` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1459db3` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1459db3` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1459db3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1459db3` | **PTRSUB** | `(unique, 0x100003b6, 4)` | `(const, 0x0, 4), (const, 0x41dc68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (stack, 0xffffffffffffe6c...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (stack, 0xffffffffffffe6d...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (stack, 0xffffffffffffedf...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1459dbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1459dbb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe8d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x1459dc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468f36, 8), (stack, 0xffffffffffffedf0, 4), (uni...` | Direct function call |
| 369 | `0x1459dc9` | **INDIRECT** | `(stack, 0xffffffffffffe6c4, 4)` | `(stack, 0xffffffffffffe6c4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1459dc9` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1459dc9` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1459dc9` | **INDIRECT** | `(stack, 0xffffffffffffe8d4, 4)` | `(stack, 0xffffffffffffe8d4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1459dc9` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1459dc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x1459dd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x1459dd3` | **CBRANCH** | `` | `(ram, 0x1459b13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x1459de0` | **CALL** | `` | `(ram, 0x1468dd9, 8), (stack, 0xffffffffffffedf0, 4)` | Direct function call |
| 378 | `0x1459de0` | **INDIRECT** | `(stack, 0xffffffffffffe6c8, 4)` | `(stack, 0xffffffffffffe6c8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1459de0` | **INDIRECT** | `(stack, 0xffffffffffffe6d0, 4)` | `(stack, 0xffffffffffffe6d0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1459de0` | **INDIRECT** | `(stack, 0xffffffffffffedf0, 4)` | `(stack, 0xffffffffffffedf0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1459de0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x1459de8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x1459dea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x1459ded` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |