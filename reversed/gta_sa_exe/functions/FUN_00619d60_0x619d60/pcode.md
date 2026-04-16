# P-code Listing: `FUN_00619d60`

> **Function:** `FUN_00619d60` | **Entry:** `0x619d60` | **Total ops:** 429

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006198c0` | `0x6198c0` | — | [method.md](../FUN_006198c0_0x6198c0/method.md) | No |
| `FUN_00804130` | `0x804130` | — | [method.md](../FUN_00804130_0x804130/method.md) | No |
| `FUN_00745470` | `0x745470` | — | [method.md](../FUN_00745470_0x745470/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007454e0` | `0x7454e0` | — | [method.md](../FUN_007454e0_0x7454e0/method.md) | No |
| `_isprint` | `0x8228b5` | — | [method.md](../isprint_0x8228b5/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00619b00` | `0x619b00` | — | [method.md](../FUN_00619b00_0x619b00/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined4 | undefined4 | — |
| byte[1024] | byte[1024 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619d6a` | **CALL** | `` | `(ram, 0x6198c0, 8)` | Direct function call |
| 1 | `0x619d6a` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x619d6a` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x619d6a` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x619d6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x619d6a` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x619d6f` | **COPY** | `(ram, 0x8d2e30, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x619d79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804130, 8)` | Direct function call |
| 15 | `0x619d79` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x619d79` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x619d79` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x619d79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x619d79` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x619d80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x619d82` | **CBRANCH** | `` | `(ram, 0x619f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x619d8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x745470, 8), (unique, 0x100001d3, 4)` | Direct function call |
| 30 | `0x619d8d` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x619d8d` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x619d8d` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x619d8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x619d8d` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x619d8d` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0x8d2e24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x619d9a` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x619d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x619d9a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 46 | `0x619d9a` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x619d9a` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x619d9a` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x619d9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x619d9a` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x619d9a` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x619d9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x619da0` | **CALL** | `` | `(ram, 0x7454e0, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x619da0` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x619da0` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x619da0` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x619da0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x619da0` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x619da8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x619daa` | **CBRANCH** | `` | `(ram, 0x619f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x619db1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x619dbb` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x619dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x619dbb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x3ff,...` | Indirect (virtual/computed) function call |
| 79 | `0x619dbb` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x619dbb` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x619dbb` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x619dbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x619dbb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x619dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x619dc1` | **INT_NOTEQUAL** | `(unique, 0x1000023b, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x619dc3` | **CBRANCH** | `` | `(ram, 0x619f3f, 1), (unique, 0x1000023b, 1)` | Conditional branch based on boolean condition |
| 94 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(ram, 0xc1707c, 4), (ram, 0xc1707c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000260, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x619dc3` | **MULTIEQUAL** | `(unique, 0x10000268, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x619dc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x619dd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x619ddb` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000248, 4), (const, 0x120, 4)` | Integer addition |
| 109 | `0x619ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x619ddb` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x619ddb` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(unique, 0x1000023c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x619ddb` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(unique, 0x10000240, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x619ddb` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(unique, 0x10000244, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x619ddb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000248, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000024c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x10000250, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(unique, 0x10000254, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x10000258, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x1000025c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x10000260, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(unique, 0x10000264, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x619ddb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x10000268, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x619ddb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x619de8` | **INT_NOTEQUAL** | `(unique, 0x10000164, 1)` | `(unique, 0x100001ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x619dea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x619dee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x619df2` | **CBRANCH** | `` | `(ram, 0x619e11, 1), (unique, 0x10000164, 1)` | Conditional branch based on boolean condition |
| 128 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x10000165, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(ram, 0xc1707c, 4), (ram, 0xc1707c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001ad, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x619df2` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x10000271, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x619df2` | **COPY** | `(unique, 0x10000271, 1)` | `(stack, 0xfffffffffffffc00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x619df4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 145 | `0x619df4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x619df8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8228b5, 8), (register, 0x0, 4)` | Direct function call |
| 147 | `0x619df8` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(unique, 0x1000016d, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x619df8` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(unique, 0x10000171, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x619df8` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(unique, 0x10000175, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x619df8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000179, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000019d, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x100001a1, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(unique, 0x100001a5, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x100001a9, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x100001ad, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x100001b1, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(unique, 0x100001b5, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x619df8` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100001b9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x619e00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x619e02` | **CBRANCH** | `` | `(ram, 0x619e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x619e04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x619e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000165, 4), (unique, 0x17...` | Store value to memory address |
| 163 | `0x619e06` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x619e08` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000165, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x619e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x619e09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x619e09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000165, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x619e09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x619e0c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000169, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x619e11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x619e16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffba4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x619e1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x619e20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x619e25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x619e2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x619e2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x619e3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x619e3f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x619e4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000165, 4), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x619e4c` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(unique, 0x100001b9, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x619e4f` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000179, 4), (const, 0x130, 4)` | Integer addition |
| 182 | `0x619e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x619e4f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 184 | `0x619e4f` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(unique, 0x1000016d, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x619e4f` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(unique, 0x10000171, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x619e4f` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(unique, 0x10000175, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x619e4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000179, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(unique, 0x1000019d, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x100001a1, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(unique, 0x100001a5, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x100001a9, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x100001ad, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(unique, 0x100001b1, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(unique, 0x100001b5, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x619e4f` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x619e4f` | **COPY** | `(unique, 0x100001cf, 4)` | `(const, 0x86d3e4, 4)` | Direct copy/assignment of a value |
| 197 | `0x619e4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x619e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x619e5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 200 | `0x619e5b` | **CBRANCH** | `` | `(ram, 0x619f26, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 201 | `0x619e5b` | **COPY** | `(unique, 0x10000269, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x619e61` | **CBRANCH** | `` | `(ram, 0x619e87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x619e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x619e7e` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 205 | `0x619e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x619e7e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 207 | `0x619e7e` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x619e7e` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x619e7e` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x619e7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x619e7e` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x619e7e` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0x86d3d4, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x619e7e` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x86d3dc, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x619e7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x619e87` | **MULTIEQUAL** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x619e87` | **MULTIEQUAL** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (ram, 0xc1707c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x619e87` | **MULTIEQUAL** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x619e87` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x619e87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x619e8b` | **CALL** | `(unique, 0x10000286, 4)` | `(ram, 0x72f420, 8), (const, 0x24, 4), (const, 0x0, 4)` | Direct function call |
| 235 | `0x619e8b` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x619e8b` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x619e8b` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x619e8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x619e8b` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x619e8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x619e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x619e97` | **CBRANCH** | `` | `(ram, 0x619f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x619ea1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 251 | `0x619ea1` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x619ea1` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x619ea1` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x619ea1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x619ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 256 | `0x619ea7` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x619ea7` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x619ea7` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x619ea7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x619ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x619eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 262 | `0x619eae` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x619eae` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x619eae` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x619eae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x619eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x619eb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 268 | `0x619eb5` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x619eb5` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x619eb5` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x619eb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x619eb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x619ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 274 | `0x619ebc` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x619ebc` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x619ebc` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x619ebc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x619ebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x619ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 280 | `0x619ec3` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x619ec3` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x619ec3` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x619ec3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x619ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x619eca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x619ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 287 | `0x619ece` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x619ece` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x619ece` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x619ece` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x619ece` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x619eda` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 293 | `0x619eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x619eda` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 295 | `0x619eda` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x619eda` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x619eda` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x619eda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x619eda` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x619eda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x619ee3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 309 | `0x619ee5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4)` | Direct function call |
| 310 | `0x619ee5` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x619ee5` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x619ee5` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x619ee5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x619ee5` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x619eed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x619eef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 324 | `0x619eef` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x619eef` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x619eef` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x619eef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x619eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x619ef2` | **CBRANCH** | `` | `(ram, 0x619f78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x619ef8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x619f03` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Integer addition |
| 332 | `0x619f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x619f03` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 334 | `0x619f03` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x619f03` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x619f03` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x619f03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x619f03` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x619f03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x619f17` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17080, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 348 | `0x619f18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc1707c, 4)` | Store value to memory address |
| 349 | `0x619f18` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x619f18` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x619f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x619f21` | **COPY** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x619f26` | **MULTIEQUAL** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x619f26` | **MULTIEQUAL** | `(ram, 0xc1707c, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x619f26` | **MULTIEQUAL** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x619f26` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x619f26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (stack, 0xfffffffffffffc0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x619f27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x619f31` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x619f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x619f31` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x3ff,...` | Indirect (virtual/computed) function call |
| 369 | `0x619f31` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x619f31` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x619f31` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x619f31` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x619f31` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 1)` | `(stack, 0xfffffffffffffc00, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x619f31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x619f40` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 383 | `0x619f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x619f40` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 385 | `0x619f40` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(unique, 0x1000023c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x619f40` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(unique, 0x10000240, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x619f40` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(unique, 0x10000244, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x619f40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000248, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x619f40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x619f46` | **MULTIEQUAL** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4), (ram, 0x8d2e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x619f46` | **MULTIEQUAL** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (ram, 0xc1707c, 4), (ram, 0xc1707c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x619f46` | **MULTIEQUAL** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (ram, 0xc17080, 4), (ram, 0xc17080, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x619f46` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x619f50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 395 | `0x619f53` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x619f5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 397 | `0x619f5d` | **COPY** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4)` | Direct copy/assignment of a value |
| 398 | `0x619f5d` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 399 | `0x619f5d` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 400 | `0x619f5d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x619f63` | **CALL** | `` | `(ram, 0x619b00, 8), (unique, 0x100001bf, 4)` | Direct function call |
| 402 | `0x619f63` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x619f63` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x619f63` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x619f63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x619f63` | **COPY** | `(unique, 0x100001bf, 4)` | `(const, 0x86d3a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x619f6e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x619f77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 409 | `0x619f77` | **COPY** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4)` | Direct copy/assignment of a value |
| 410 | `0x619f77` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 411 | `0x619f77` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 412 | `0x619f77` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x619f7d` | **CALL** | `` | `(ram, 0x619b00, 8), (unique, 0x100001c3, 4)` | Direct function call |
| 414 | `0x619f7d` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x619f7d` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x619f7d` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x619f7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x619f7d` | **COPY** | `(unique, 0x100001c3, 4)` | `(const, 0x86d3a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x619f83` | **CALL** | `` | `(ram, 0x72f430, 8), (register, 0x0, 4)` | Direct function call |
| 420 | `0x619f83` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 421 | `0x619f83` | **INDIRECT** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x619f83` | **COPY** | `(ram, 0x8d2e30, 4)` | `(ram, 0x8d2e30, 4)` | Direct copy/assignment of a value |
| 423 | `0x619f83` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x619f83` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 425 | `0x619f83` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x619f83` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| 427 | `0x619f83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x619f83` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |