_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01463abc`

> **Function:** `FUN_01463abc` | **Entry:** `0x1463abc` | **Total ops:** 1424

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(ram, 0x41d0e0, 4)` | — | — | Yes |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `thunk_FUN_01464e04` | `0x1464dec` | — | [method.md](../thunk_FUN_01464e04_0x1464dec/method.md) | No |
| `thunk_FUN_01464ed4` | `0x1464ebc` | — | [method.md](../thunk_FUN_01464ed4_0x1464ebc/method.md) | No |
| `thunk_FUN_01464fa4` | `0x1464f8c` | — | [method.md](../thunk_FUN_01464fa4_0x1464f8c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `thunk_FUN_014649f4` | `0x14649dc` | — | [method.md](../thunk_FUN_014649f4_0x14649dc/method.md) | No |
| `thunk_FUN_01464ac4` | `0x1464aac` | — | [method.md](../thunk_FUN_01464ac4_0x1464aac/method.md) | No |
| `thunk_FUN_01464b94` | `0x1464b7c` | — | [method.md](../thunk_FUN_01464b94_0x1464b7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `_atol` | `0x1469b41` | — | [method.md](../atol_0x1469b41/method.md) | No |
| `FUN_01463a5c` | `0x1463a5c` | — | [method.md](../FUN_01463a5c_0x1463a5c/method.md) | No |
| `__itoa` | `0x1472fad` | — | [method.md](../itoa_0x1472fad/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| char[2] | char[2 | — |
| long | long | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| size_t * | size_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1463ad0` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x1463ad0` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1463ad0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1463ad0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1463ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1463adb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x9c, 4)` | Store value to memory address |
| 6 | `0x1463adb` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1463ae5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41d0e0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1463ae5` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1463ae5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1463ae5` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1463ae5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1463aeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1463aed` | **CBRANCH** | `` | `(ram, 0x1463b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1463afa` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 15 | `0x1463afa` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1463afa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1463afa` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1463afa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1463b05` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x94, 4)` | Store value to memory address |
| 20 | `0x1463b05` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1463b0f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x41d0e0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x1463b0f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1463b0f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1463b0f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1463b0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1463b15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1463b17` | **CBRANCH** | `` | `(ram, 0x1463b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1463b27` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x1463b27` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1463b27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1463b27` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1463b27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1463b2e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1463b35` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1463b45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e60c, 4), (const, 0x0, 4...` | Direct function call |
| 36 | `0x1463b45` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1463b45` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1463b45` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1463b45` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1463b45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1463b45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1463b53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464dec, 8), (const, 0x80000002, 4), (register, 0...` | Direct function call |
| 43 | `0x1463b53` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1463b53` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1463b53` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1463b53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1463b53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1463b53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1463b5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1463b5f` | **CBRANCH** | `` | `(ram, 0x1463bc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1463b61` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1463b68` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x1463b6c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1463b79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e640, 4), (const, 0x0, 4...` | Direct function call |
| 55 | `0x1463b79` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1463b79` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1463b79` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1463b79` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1463b79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1463b79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1463b79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1463b86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464ebc, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 63 | `0x1463b86` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1463b86` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1463b86` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1463b86` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1463b86` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1463b86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1463b86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1463b8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x1463b8d` | **CBRANCH** | `` | `(ram, 0x1463b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1463b8f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1463b96` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 74 | `0x1463b96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x1463b9d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x1463ba1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1463bae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e654, 4), (const, 0x0, 4...` | Direct function call |
| 78 | `0x1463bae` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1463bae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1463bae` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1463bae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1463bae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1463bae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1463bae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1463bbb` | **CALL** | `` | `(ram, 0x1464ebc, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 86 | `0x1463bbb` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1463bbb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1463bbb` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1463bbb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1463bbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1463bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1463bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1463bc4` | **CALL** | `` | `(ram, 0x1464f8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 94 | `0x1463bc4` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1463bc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1463bc4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1463bc4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1463bc4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1463bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1463bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1463bc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x542, 4)` | Integer equality comparison (==) |
| 102 | `0x1463bc9` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1463bc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x1463bd0` | **CBRANCH** | `` | `(ram, 0x1463c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1463bd6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x1463bda` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 112 | `0x1463bda` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1463bda` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1463bda` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1463bda` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1463bda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1463bda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1463bda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x1463be6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1463bea` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 121 | `0x1463bea` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1463bea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1463bea` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1463bea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1463bea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1463bea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1463bea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x1463bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x1463bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x1463bfe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x1463c02` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6600, 4), (const, 0x41e66...` | Direct function call |
| 132 | `0x1463c02` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1463c02` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1463c02` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1463c02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1463c02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1463c02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1463c02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x1463c0a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x1463c11` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1463c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x1463c16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e670, 4)` | Direct function call |
| 148 | `0x1463c16` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1463c16` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1463c16` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1463c16` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1463c16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1463c16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1463c16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x1463c1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14649dc, 8), (register, 0x0, 4)` | Direct function call |
| 156 | `0x1463c1f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1463c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1463c1f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1463c1f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1463c1f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1463c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1463c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x1463c2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e684, 4)` | Direct function call |
| 164 | `0x1463c2c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1463c2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1463c2c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1463c2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1463c2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1463c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1463c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1463c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x1463c39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464aac, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 173 | `0x1463c39` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1463c39` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1463c39` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1463c39` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1463c39` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1463c39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1463c39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1463c39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x1463c45` | **CALL** | `` | `(ram, 0x1464b7c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 182 | `0x1463c45` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1463c45` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1463c45` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1463c45` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1463c45` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1463c45` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1463c45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1463c45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1463c45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1463c4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x1463c4e` | **CBRANCH** | `` | `(ram, 0x1463d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x1463c54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x1463c58` | **CBRANCH** | `` | `(ram, 0x1463d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x1463c6b` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (stack, 0x4, 4), (c...` | Direct function call |
| 196 | `0x1463c6b` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1463c6b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1463c6b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1463c6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1463c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1463c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1463c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x1463c76` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x10000938, 4), (const, 0x8, 4)` | Integer addition |
| 204 | `0x1463c76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x1463c76` | **CAST** | `(unique, 0x10000938, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 206 | `0x1463c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1463c7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x1463c86` | **CBRANCH** | `` | `(ram, 0x1463ca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x1463c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x1463c8f` | **CBRANCH** | `` | `(ram, 0x1463cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1463c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x1463c98` | **CBRANCH** | `` | `(ram, 0x1463d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x1463ca8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e694, 4)` | Direct function call |
| 214 | `0x1463ca8` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1463ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1463ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1463ca8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1463ca8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1463ca8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1463ca8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x1463cb4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000940, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x1463cb4` | **CAST** | `(unique, 0x10000940, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x1463cb8` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 224 | `0x1463cb8` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1463cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1463cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1463cb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1463cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1463cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1463cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x1463cc3` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x1463cca` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000944, 4), (const, 0x14, 4)` | Integer addition |
| 233 | `0x1463cca` | **CAST** | `(unique, 0x10000944, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x1463cce` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 235 | `0x1463cce` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1463cce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1463cce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1463cce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1463cce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1463cce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1463cce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x1463cd6` | **BRANCH** | `` | `(ram, 0x1463d8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x1463ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e6a8, 4)` | Direct function call |
| 244 | `0x1463ce0` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1463ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1463ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1463ce0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1463ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1463ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1463ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1463cec` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000948, 4), (const, 0x14, 4)` | Integer addition |
| 252 | `0x1463cec` | **CAST** | `(unique, 0x10000948, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x1463cf0` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 254 | `0x1463cf0` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1463cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1463cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1463cf0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1463cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1463cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1463cf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x1463cfb` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(unique, 0x1000094c, 4), (const, 0xc, 4)` | Integer addition |
| 262 | `0x1463cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x1463cfb` | **CAST** | `(unique, 0x1000094c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 264 | `0x1463cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x1463cfe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 266 | `0x1463d06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8ae, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x1463d0c` | **CBRANCH** | `` | `(ram, 0x1463d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x1463d16` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000958, 4), (const, 0x14, 4)` | Integer addition |
| 269 | `0x1463d16` | **CAST** | `(unique, 0x10000958, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x1463d1a` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (const, 0x41e6bc...` | Direct function call |
| 271 | `0x1463d1a` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1463d1a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1463d1a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1463d1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1463d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1463d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1463d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x1463d22` | **BRANCH** | `` | `(ram, 0x1463d3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x1463d27` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x1463d2e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000954, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x1463d2e` | **CAST** | `(unique, 0x10000954, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x1463d32` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 283 | `0x1463d32` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1463d32` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1463d32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1463d32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1463d32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1463d32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1463d32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x1463d41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e6c0, 4)` | Direct function call |
| 291 | `0x1463d41` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1463d41` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1463d41` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1463d41` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1463d41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1463d41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1463d41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x1463d4d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000095c, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x1463d4d` | **CAST** | `(unique, 0x1000095c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x1463d51` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 301 | `0x1463d51` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1463d51` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1463d51` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1463d51` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1463d51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1463d51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1463d51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x1463d5c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x1463d63` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000960, 4), (const, 0x14, 4)` | Integer addition |
| 310 | `0x1463d63` | **CAST** | `(unique, 0x10000960, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x1463d67` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 312 | `0x1463d67` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1463d67` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1463d67` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1463d67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1463d67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1463d67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1463d67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x1463d6f` | **BRANCH** | `` | `(ram, 0x1463d8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x1463d76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e6d4, 4)` | Direct function call |
| 321 | `0x1463d76` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1463d76` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1463d76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1463d76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1463d76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1463d76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1463d76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x1463d82` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000964, 4), (const, 0x14, 4)` | Integer addition |
| 329 | `0x1463d82` | **CAST** | `(unique, 0x10000964, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x1463d86` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 331 | `0x1463d86` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1463d86` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1463d86` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1463d86` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1463d86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1463d86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1463d86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x1463d8e` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x1463d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x1463d9c` | **CBRANCH** | `` | `(ram, 0x146456b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x1463da2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x1463da6` | **CBRANCH** | `` | `(ram, 0x146456b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x1463daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x1463daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 345 | `0x1463daf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x1463db3` | **CBRANCH** | `` | `(ram, 0x1464243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x1463db9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x1463dbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469b41, 8), (unique, 0x6600, 4)` | Direct function call |
| 349 | `0x1463dbd` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1463dbd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1463dbd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1463dbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1463dbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1463dbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1463dbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x1463dc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x1463dc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 358 | `0x1463dc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x1463dcb` | **CBRANCH** | `` | `(ram, 0x1464042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x1463dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x1463ddf` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (stack, 0x4, 4), (u...` | Direct function call |
| 362 | `0x1463ddf` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1463ddf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1463ddf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1463ddf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1463ddf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1463ddf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1463ddf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x1463dea` | **INT_ADD** | `(unique, 0x10000a70, 4)` | `(unique, 0x10000a6c, 4), (const, 0x4, 4)` | Integer addition |
| 370 | `0x1463dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x1463dea` | **CAST** | `(unique, 0x10000a6c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 372 | `0x1463dea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x1463df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x1463dfa` | **CBRANCH** | `` | `(ram, 0x1463e17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x1463dfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x1463e03` | **CBRANCH** | `` | `(ram, 0x1463e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x1463e05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x1463e0c` | **CBRANCH** | `` | `(ram, 0x1463fa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x1463e1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e6f4, 4)` | Direct function call |
| 380 | `0x1463e1c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1463e1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1463e1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1463e1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1463e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1463e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1463e1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x1463e28` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a74, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x1463e28` | **CAST** | `(unique, 0x10000a74, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x1463e2c` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 390 | `0x1463e2c` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1463e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1463e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1463e2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1463e2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1463e2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1463e2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x1463e37` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x1463e3e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a78, 4), (const, 0x14, 4)` | Integer addition |
| 399 | `0x1463e3e` | **CAST** | `(unique, 0x10000a78, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x1463e42` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| 401 | `0x1463e42` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1463e42` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1463e42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1463e42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1463e42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1463e42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1463e42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x1463e4a` | **BRANCH** | `` | `(ram, 0x146403d, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x1463e52` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(unique, 0x10000a7c, 4), (const, 0x8, 4)` | Integer addition |
| 410 | `0x1463e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x1463e52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 412 | `0x1463e52` | **CAST** | `(unique, 0x10000a7c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 413 | `0x1463e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x1463e56` | **CBRANCH** | `` | `(ram, 0x1463f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x1463e61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e70c, 4)` | Direct function call |
| 416 | `0x1463e61` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1463e61` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1463e61` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1463e61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1463e61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1463e61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1463e61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x1463e6d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000aa8, 4), (const, 0x14, 4)` | Integer addition |
| 424 | `0x1463e6d` | **CAST** | `(unique, 0x10000aa8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x1463e71` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 426 | `0x1463e71` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1463e71` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1463e71` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1463e71` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1463e71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1463e71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1463e71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x1463e7c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000aac, 4), (const, 0x96, 4)` | Integer addition |
| 434 | `0x1463e7c` | **CAST** | `(unique, 0x10000aac, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x1463e88` | **INT_ADD** | `(unique, 0x10000ab4, 4)` | `(unique, 0x10000ab0, 4), (const, 0x9a, 4)` | Integer addition |
| 436 | `0x1463e88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x1463e88` | **CAST** | `(unique, 0x10000ab0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 438 | `0x1463e88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x1463e92` | **SUBPIECE** | `(unique, 0x100004ee, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 440 | `0x1463e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004ee, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x1463e98` | **CBRANCH** | `` | `(ram, 0x1463eb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x1463e9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e724, 4)` | Direct function call |
| 443 | `0x1463e9f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1463e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1463e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1463e9f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1463e9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1463e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1463e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1463e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x1463eab` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000ac4, 4), (const, 0x14, 4)` | Integer addition |
| 452 | `0x1463eab` | **CAST** | `(unique, 0x10000ac4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x1463eaf` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 454 | `0x1463eaf` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1463eaf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1463eaf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1463eaf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1463eaf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1463eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1463eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1463eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x1463eb7` | **BRANCH** | `` | `(ram, 0x1463eeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x1463ebc` | **INT_ADD** | `(unique, 0x10000abc, 4)` | `(unique, 0x10000ab8, 4), (const, 0x9a, 4)` | Integer addition |
| 464 | `0x1463ebc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x1463ebc` | **CAST** | `(unique, 0x10000ab8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 466 | `0x1463ebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x1463ec6` | **SUBPIECE** | `(unique, 0x10000508, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 468 | `0x1463ec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000508, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x1463ecc` | **CBRANCH** | `` | `(ram, 0x1463eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x1463ed3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e738, 4)` | Direct function call |
| 471 | `0x1463ed3` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1463ed3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1463ed3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1463ed3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1463ed3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1463ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1463ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1463ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x1463edf` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ac0, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x1463edf` | **CAST** | `(unique, 0x10000ac0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x1463ee3` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 482 | `0x1463ee3` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1463ee3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1463ee3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1463ee3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1463ee3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1463ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1463ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1463ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x1463eeb` | **MULTIEQUAL** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4), (ram, 0x41d0e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x1463eeb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x1463eee` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x1463ef5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000ac8, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x1463ef5` | **CAST** | `(unique, 0x10000ac8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x1463ef9` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 502 | `0x1463ef9` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1463ef9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1463ef9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1463ef9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1463ef9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1463ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1463ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1463ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x1463f01` | **BRANCH** | `` | `(ram, 0x1463f9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x1463f09` | **INT_ADD** | `(unique, 0x10000a88, 4)` | `(unique, 0x10000a84, 4), (const, 0x8, 4)` | Integer addition |
| 512 | `0x1463f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x1463f09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 514 | `0x1463f09` | **CAST** | `(unique, 0x10000a84, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 515 | `0x1463f09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x1463f0d` | **CBRANCH** | `` | `(ram, 0x1463f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x1463f14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e744, 4)` | Direct function call |
| 518 | `0x1463f14` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1463f14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1463f14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1463f14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1463f14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1463f14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1463f14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x1463f20` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000aa0, 4), (const, 0x14, 4)` | Integer addition |
| 526 | `0x1463f20` | **CAST** | `(unique, 0x10000aa0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x1463f24` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 528 | `0x1463f24` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1463f24` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1463f24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1463f24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1463f24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1463f24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1463f24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x1463f2f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x1463f36` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000aa4, 4), (const, 0x14, 4)` | Integer addition |
| 537 | `0x1463f36` | **CAST** | `(unique, 0x10000aa4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x1463f3a` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 539 | `0x1463f3a` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1463f3a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1463f3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1463f3a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1463f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1463f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1463f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x1463f42` | **BRANCH** | `` | `(ram, 0x1463f9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x1463f47` | **INT_ADD** | `(unique, 0x10000a90, 4)` | `(unique, 0x10000a8c, 4), (const, 0x8, 4)` | Integer addition |
| 548 | `0x1463f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x1463f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 550 | `0x1463f47` | **CAST** | `(unique, 0x10000a8c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 551 | `0x1463f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x1463f4b` | **CBRANCH** | `` | `(ram, 0x1463f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x1463f52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e75c, 4)` | Direct function call |
| 554 | `0x1463f52` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1463f52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1463f52` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1463f52` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1463f52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1463f52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1463f52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x1463f5e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a98, 4), (const, 0x14, 4)` | Integer addition |
| 562 | `0x1463f5e` | **CAST** | `(unique, 0x10000a98, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x1463f62` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 564 | `0x1463f62` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1463f62` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1463f62` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1463f62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1463f62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1463f62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1463f62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x1463f6d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x1463f74` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a9c, 4), (const, 0x14, 4)` | Integer addition |
| 573 | `0x1463f74` | **CAST** | `(unique, 0x10000a9c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x1463f78` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| 575 | `0x1463f78` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1463f78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1463f78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1463f78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1463f78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1463f78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1463f78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x1463f80` | **BRANCH** | `` | `(ram, 0x1463f9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 583 | `0x1463f87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e788, 4)` | Direct function call |
| 584 | `0x1463f87` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1463f87` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1463f87` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1463f87` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1463f87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1463f87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1463f87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x1463f93` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a94, 4), (const, 0x14, 4)` | Integer addition |
| 592 | `0x1463f93` | **CAST** | `(unique, 0x10000a94, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x1463f97` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 594 | `0x1463f97` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1463f97` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1463f97` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1463f97` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1463f97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1463f97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1463f97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x1463fa7` | **INT_ADD** | `(unique, 0x10000ad0, 4)` | `(unique, 0x10000acc, 4), (const, 0x8, 4)` | Integer addition |
| 602 | `0x1463fa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x1463fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 604 | `0x1463fa7` | **CAST** | `(unique, 0x10000acc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 605 | `0x1463fa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x1463fab` | **CBRANCH** | `` | `(ram, 0x146401e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x1463fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1463a5c, 8)` | Direct function call |
| 608 | `0x1463fad` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1463fad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1463fad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1463fad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1463fad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1463fad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1463fad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x1463fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x1463fb4` | **CBRANCH** | `` | `(ram, 0x1463feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x1463fbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e7b0, 4)` | Direct function call |
| 618 | `0x1463fbb` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1463fbb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1463fbb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1463fbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1463fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1463fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1463fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x1463fc7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000adc, 4), (const, 0x14, 4)` | Integer addition |
| 626 | `0x1463fc7` | **CAST** | `(unique, 0x10000adc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x1463fcb` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 628 | `0x1463fcb` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1463fcb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1463fcb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1463fcb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1463fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1463fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1463fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x1463fd6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x1463fdd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ae0, 4), (const, 0x14, 4)` | Integer addition |
| 637 | `0x1463fdd` | **CAST** | `(unique, 0x10000ae0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x1463fe1` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 639 | `0x1463fe1` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1463fe1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1463fe1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1463fe1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1463fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1463fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1463fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x1463fe9` | **BRANCH** | `` | `(ram, 0x146401e, 1)` | Unconditional jump to target address |
| | | | | | |
| 647 | `0x1463ff0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e7d8, 4)` | Direct function call |
| 648 | `0x1463ff0` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1463ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1463ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1463ff0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1463ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1463ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1463ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x1463ffc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000ad4, 4), (const, 0x14, 4)` | Integer addition |
| 656 | `0x1463ffc` | **CAST** | `(unique, 0x10000ad4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x1464000` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 658 | `0x1464000` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1464000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1464000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1464000` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1464000` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1464000` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1464000` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x146400b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x1464012` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ad8, 4), (const, 0x14, 4)` | Integer addition |
| 667 | `0x1464012` | **CAST** | `(unique, 0x10000ad8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x1464016` | **CALL** | `` | `(ram, 0x1467dac, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 669 | `0x1464016` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1464016` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1464016` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1464016` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1464016` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1464016` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1464016` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x1464025` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41e800, 4)` | Direct function call |
| 677 | `0x1464025` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1464025` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1464025` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1464025` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1464025` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1464025` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1464025` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x1464031` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000ae4, 4), (const, 0x14, 4)` | Integer addition |
| 685 | `0x1464031` | **CAST** | `(unique, 0x10000ae4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x1464035` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 687 | `0x1464035` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1464035` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1464035` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1464035` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1464035` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1464035` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1464035` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x1464045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 695 | `0x146404e` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0x8, 4), (const, 0x0, 4), (u...` | Direct function call |
| 696 | `0x146404e` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x146404e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x146404e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x146404e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x146404e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x146404e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x146404e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x1464059` | **INT_ADD** | `(unique, 0x100009ec, 4)` | `(unique, 0x100009e8, 4), (const, 0x10, 4)` | Integer addition |
| 704 | `0x1464059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 705 | `0x1464059` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1464059` | **CAST** | `(unique, 0x100009e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 707 | `0x1464059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x1464060` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x1464064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469b41, 8), (unique, 0x6600, 4)` | Direct function call |
| 710 | `0x1464064` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1464064` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1464064` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1464064` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1464064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1464064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1464064` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x146406f` | **INT_ADD** | `(unique, 0x100009f4, 4)` | `(unique, 0x100009f0, 4), (const, 0xc, 4)` | Integer addition |
| 718 | `0x146406f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 719 | `0x146406f` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x146406f` | **CAST** | `(unique, 0x100009f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 721 | `0x146406f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x1464075` | **INT_ADD** | `(unique, 0x100009fc, 4)` | `(unique, 0x100009f8, 4), (const, 0xc, 4)` | Integer addition |
| 723 | `0x1464075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x1464075` | **CAST** | `(unique, 0x100009f8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 725 | `0x1464075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x1464088` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (const, 0xecf, 4)` | Unsigned integer less-than (<) |
| 727 | `0x1464088` | **CBRANCH** | `` | `(ram, 0x14640b7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x146408a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xece, 4)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x1464094` | **CBRANCH** | `` | `(ram, 0x1464198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x146409a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x893, 4)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x14640a4` | **CBRANCH** | `` | `(ram, 0x14640cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x14640a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa28, 4)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x14640b0` | **CBRANCH** | `` | `(ram, 0x1464102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x14640b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfd7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x14640c1` | **CBRANCH** | `` | `(ram, 0x14641cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x14640cf` | **INT_ADD** | `(unique, 0x10000a30, 4)` | `(unique, 0x10000a2c, 4), (const, 0x4, 4)` | Integer addition |
| 737 | `0x14640cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 738 | `0x14640cf` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x14640cf` | **CAST** | `(unique, 0x10000a2c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 740 | `0x14640cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x14640d9` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000a34, 4), (const, 0x8, 4)` | Integer addition |
| 742 | `0x14640d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 743 | `0x14640d9` | **INDIRECT** | `(ram, 0x41d0e0, 4)` | `(ram, 0x41d0e0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x14640d9` | **CAST** | `(unique, 0x10000a34, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 745 | `0x14640d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)