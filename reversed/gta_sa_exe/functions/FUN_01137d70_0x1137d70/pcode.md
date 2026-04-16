_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01137d70`

> **Function:** `FUN_01137d70` | **Entry:** `0x1137d70` | **Total ops:** 1463

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x15576fe, 4)` | — | — | Yes |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `thunk_FUN_0113a838` | `0x113a820` | — | [method.md](../thunk_FUN_0113a838_0x113a820/method.md) | No |
| `thunk_FUN_0113a908` | `0x113a8f0` | — | [method.md](../thunk_FUN_0113a908_0x113a8f0/method.md) | No |
| `thunk_FUN_0113a9d8` | `0x113a9c0` | — | [method.md](../thunk_FUN_0113a9d8_0x113a9c0/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `thunk_FUN_011394c8` | `0x11394b0` | — | [method.md](../thunk_FUN_011394c8_0x11394b0/method.md) | No |
| `thunk_FUN_01139598` | `0x1139580` | — | [method.md](../thunk_FUN_01139598_0x1139580/method.md) | No |
| `thunk_FUN_01139668` | `0x1139650` | — | [method.md](../thunk_FUN_01139668_0x1139650/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |
| `FUN_01137d10` | `0x1137d10` | — | [method.md](../FUN_01137d10_0x1137d10/method.md) | No |
| `__itoa` | `0x12aa729` | — | [method.md](../itoa_0x12aa729/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| char[2] | char[2 | — |
| size_t * | size_t | — |
| void * | void | — |
| long | long | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1137d84` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x1137d84` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1137d84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1137d84` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1137d84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1137d8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x9c, 4)` | Store value to memory address |
| 6 | `0x1137d8f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1137d99` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576fe, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1137d99` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1137d99` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1137d99` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1137d99` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1137d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1137da1` | **CBRANCH** | `` | `(ram, 0x1137ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1137dae` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 15 | `0x1137dae` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1137dae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1137dae` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1137dae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1137db9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x94, 4)` | Store value to memory address |
| 20 | `0x1137db9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1137dc3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576fe, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x1137dc3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1137dc3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1137dc3` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1137dc3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1137dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1137dcb` | **CBRANCH** | `` | `(ram, 0x1137ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1137ddb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x1137ddb` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1137ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1137ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1137ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1137de2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1137de9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1137df9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008aa, 4), (const, 0x0...` | Direct function call |
| 36 | `0x1137df9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1137df9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1137df9` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1137df9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1137df9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1137df9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1137df9` | **PTRSUB** | `(unique, 0x100008aa, 4)` | `(const, 0x0, 4), (const, 0x1543974, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1137e07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a820, 8), (const, 0x80000002, 4), (register, 0...` | Direct function call |
| 44 | `0x1137e07` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1137e07` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1137e07` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1137e07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1137e07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1137e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1137e0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1137e13` | **CBRANCH** | `` | `(ram, 0x1137e7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1137e15` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1137e1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1137e20` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1137e2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008ae, 4), (const, 0x0...` | Direct function call |
| 56 | `0x1137e2d` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1137e2d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1137e2d` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1137e2d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1137e2d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1137e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1137e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1137e2d` | **PTRSUB** | `(unique, 0x100008ae, 4)` | `(const, 0x0, 4), (const, 0x15439a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x1137e3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113a8f0, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 65 | `0x1137e3a` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1137e3a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1137e3a` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1137e3a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1137e3a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1137e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1137e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1137e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x1137e41` | **CBRANCH** | `` | `(ram, 0x1137e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1137e43` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1137e4a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 76 | `0x1137e4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x1137e51` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x1137e55` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1137e62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008b2, 4), (const, 0x0...` | Direct function call |
| 80 | `0x1137e62` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1137e62` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1137e62` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1137e62` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1137e62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1137e62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1137e62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1137e62` | **PTRSUB** | `(unique, 0x100008b2, 4)` | `(const, 0x0, 4), (const, 0x15439bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x1137e6f` | **CALL** | `` | `(ram, 0x113a8f0, 8), (stack, 0xfffffffffffffff0, 4), (reg...` | Direct function call |
| 89 | `0x1137e6f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1137e6f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1137e6f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1137e6f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1137e6f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1137e6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1137e6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1137e78` | **CALL** | `` | `(ram, 0x113a9c0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 97 | `0x1137e78` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1137e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1137e78` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1137e78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1137e78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1137e78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1137e78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x1137e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x542, 4)` | Integer equality comparison (==) |
| 105 | `0x1137e7d` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1137e7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x1137e84` | **CBRANCH** | `` | `(ram, 0x1137ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1137e8a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x1137e8e` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 115 | `0x1137e8e` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1137e8e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1137e8e` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1137e8e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1137e8e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1137e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1137e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1137e9a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x1137e9e` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 124 | `0x1137e9e` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1137e9e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1137e9e` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1137e9e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1137e9e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1137e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1137e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x1137ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x1137ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x1137eb2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x1137eb6` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 135 | `0x1137eb6` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1137eb6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1137eb6` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1137eb6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1137eb6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1137eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1137eb6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1137eb6` | **PTRSUB** | `(unique, 0x100008b6, 4)` | `(const, 0x0, 4), (const, 0x15439d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x1137ebe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x1137ec5` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1137ec5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x1137eca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008ba, 4)` | Direct function call |
| 152 | `0x1137eca` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1137eca` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1137eca` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1137eca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1137eca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1137eca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1137eca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1137eca` | **PTRSUB** | `(unique, 0x100008ba, 4)` | `(const, 0x0, 4), (const, 0x15439d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x1137ed3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11394b0, 8), (register, 0x0, 4)` | Direct function call |
| 161 | `0x1137ed3` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1137ed3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1137ed3` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1137ed3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1137ed3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1137ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1137ed3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x1137ee0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008be, 4)` | Direct function call |
| 169 | `0x1137ee0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1137ee0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1137ee0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1137ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1137ee0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1137ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1137ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1137ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1137ee0` | **PTRSUB** | `(unique, 0x100008be, 4)` | `(const, 0x0, 4), (const, 0x15439ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x1137eed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139580, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 179 | `0x1137eed` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1137eed` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1137eed` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1137eed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1137eed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1137eed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1137eed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1137eed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1137ef9` | **CALL** | `` | `(ram, 0x1139650, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 188 | `0x1137ef9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1137ef9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1137ef9` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1137ef9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1137ef9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1137ef9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1137ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1137ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1137ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1137efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x1137f02` | **CBRANCH** | `` | `(ram, 0x113804c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1137f08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x1137f0c` | **CBRANCH** | `` | `(ram, 0x113804c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x1137f1f` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (stack, 0x4, 4), (c...` | Direct function call |
| 202 | `0x1137f1f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1137f1f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1137f1f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1137f1f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1137f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1137f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1137f1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1137f2a` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(unique, 0x100009fa, 4), (const, 0x8, 4)` | Integer addition |
| 210 | `0x1137f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x1137f2a` | **CAST** | `(unique, 0x100009fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 212 | `0x1137f2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x1137f33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x1137f3a` | **CBRANCH** | `` | `(ram, 0x1137f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x1137f3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x1137f43` | **CBRANCH** | `` | `(ram, 0x1137f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x1137f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x1137f4c` | **CBRANCH** | `` | `(ram, 0x1137ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x1137f5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008c2, 4)` | Direct function call |
| 220 | `0x1137f5c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1137f5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1137f5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1137f5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1137f5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1137f5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1137f5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1137f5c` | **PTRSUB** | `(unique, 0x100008c2, 4)` | `(const, 0x0, 4), (const, 0x15439fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x1137f68` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a02, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x1137f68` | **CAST** | `(unique, 0x10000a02, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x1137f6c` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 231 | `0x1137f6c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1137f6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1137f6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1137f6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1137f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1137f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1137f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x1137f77` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x1137f7e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000a06, 4), (const, 0x14, 4)` | Integer addition |
| 240 | `0x1137f7e` | **CAST** | `(unique, 0x10000a06, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x1137f82` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 242 | `0x1137f82` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1137f82` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1137f82` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1137f82` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1137f82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1137f82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1137f82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x1137f8a` | **BRANCH** | `` | `(ram, 0x1138042, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x1137f94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008c6, 4)` | Direct function call |
| 251 | `0x1137f94` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1137f94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1137f94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1137f94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1137f94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1137f94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1137f94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1137f94` | **PTRSUB** | `(unique, 0x100008c6, 4)` | `(const, 0x0, 4), (const, 0x1543a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x1137fa0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a0a, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x1137fa0` | **CAST** | `(unique, 0x10000a0a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x1137fa4` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 262 | `0x1137fa4` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1137fa4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1137fa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1137fa4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1137fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1137fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1137fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x1137faf` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(unique, 0x10000a0e, 4), (const, 0xc, 4)` | Integer addition |
| 270 | `0x1137faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x1137faf` | **CAST** | `(unique, 0x10000a0e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 272 | `0x1137faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x1137fb2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 274 | `0x1137fba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8ae, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x1137fc0` | **CBRANCH** | `` | `(ram, 0x1137fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x1137fca` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a1a, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x1137fca` | **CAST** | `(unique, 0x10000a1a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x1137fce` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 279 | `0x1137fce` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1137fce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1137fce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1137fce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1137fce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1137fce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1137fce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1137fce` | **PTRSUB** | `(unique, 0x100008ca, 4)` | `(const, 0x0, 4), (const, 0x1543a24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x1137fd6` | **BRANCH** | `` | `(ram, 0x1137fee, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x1137fdb` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x1137fe2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a16, 4), (const, 0x14, 4)` | Integer addition |
| 290 | `0x1137fe2` | **CAST** | `(unique, 0x10000a16, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x1137fe6` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 292 | `0x1137fe6` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1137fe6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1137fe6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1137fe6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1137fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1137fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1137fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x1137ff5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008ce, 4)` | Direct function call |
| 300 | `0x1137ff5` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1137ff5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1137ff5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1137ff5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1137ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1137ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1137ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1137ff5` | **PTRSUB** | `(unique, 0x100008ce, 4)` | `(const, 0x0, 4), (const, 0x1543a28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x1138001` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a1e, 4), (const, 0x14, 4)` | Integer addition |
| 309 | `0x1138001` | **CAST** | `(unique, 0x10000a1e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x1138005` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 311 | `0x1138005` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1138005` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1138005` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1138005` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1138005` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1138005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1138005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x1138010` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x1138017` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000a22, 4), (const, 0x14, 4)` | Integer addition |
| 320 | `0x1138017` | **CAST** | `(unique, 0x10000a22, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x113801b` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 322 | `0x113801b` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x113801b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x113801b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x113801b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x113801b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x113801b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x113801b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x1138023` | **BRANCH** | `` | `(ram, 0x1138042, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x113802a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008d2, 4)` | Direct function call |
| 331 | `0x113802a` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x113802a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x113802a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x113802a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x113802a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x113802a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x113802a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x113802a` | **PTRSUB** | `(unique, 0x100008d2, 4)` | `(const, 0x0, 4), (const, 0x1543a3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x1138036` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000a26, 4), (const, 0x14, 4)` | Integer addition |
| 340 | `0x1138036` | **CAST** | `(unique, 0x10000a26, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x113803a` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 342 | `0x113803a` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x113803a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x113803a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x113803a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x113803a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x113803a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x113803a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x1138042` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4), (ram, 0x15576fe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x113804c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x1138050` | **CBRANCH** | `` | `(ram, 0x113881f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x1138056` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x113805a` | **CBRANCH** | `` | `(ram, 0x113881f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x1138063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x1138063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 356 | `0x1138063` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x1138067` | **CBRANCH** | `` | `(ram, 0x11384f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x113806d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x1138071` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6600, 4)` | Direct function call |
| 360 | `0x1138071` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1138071` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1138071` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1138071` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1138071` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1138071` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1138071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x113807c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x113807c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x113807c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x113807f` | **CBRANCH** | `` | `(ram, 0x11382f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x1138088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x1138093` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (stack, 0x4, 4), (u...` | Direct function call |
| 373 | `0x1138093` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1138093` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1138093` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1138093` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1138093` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1138093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1138093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x113809e` | **INT_ADD** | `(unique, 0x10000b32, 4)` | `(unique, 0x10000b2e, 4), (const, 0x4, 4)` | Integer addition |
| 381 | `0x113809e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x113809e` | **CAST** | `(unique, 0x10000b2e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 383 | `0x113809e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x11380a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x11380ae` | **CBRANCH** | `` | `(ram, 0x11380cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x11380b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x11380b7` | **CBRANCH** | `` | `(ram, 0x1138103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x11380b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x11380c0` | **CBRANCH** | `` | `(ram, 0x1138258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x11380d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008d6, 4)` | Direct function call |
| 391 | `0x11380d0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11380d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11380d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11380d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11380d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x11380d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11380d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11380d0` | **PTRSUB** | `(unique, 0x100008d6, 4)` | `(const, 0x0, 4), (const, 0x1543a5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x11380dc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b36, 4), (const, 0x14, 4)` | Integer addition |
| 400 | `0x11380dc` | **CAST** | `(unique, 0x10000b36, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x11380e0` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 402 | `0x11380e0` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11380e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11380e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11380e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11380e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11380e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11380e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x11380eb` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x11380f2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b3a, 4), (const, 0x14, 4)` | Integer addition |
| 411 | `0x11380f2` | **CAST** | `(unique, 0x10000b3a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x11380f6` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| 413 | `0x11380f6` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11380f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11380f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11380f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11380f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11380f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11380f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x11380fe` | **BRANCH** | `` | `(ram, 0x11382f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x1138106` | **INT_ADD** | `(unique, 0x10000b42, 4)` | `(unique, 0x10000b3e, 4), (const, 0x8, 4)` | Integer addition |
| 422 | `0x1138106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x1138106` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 424 | `0x1138106` | **CAST** | `(unique, 0x10000b3e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 425 | `0x1138106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x113810a` | **CBRANCH** | `` | `(ram, 0x11381ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x1138115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008da, 4)` | Direct function call |
| 428 | `0x1138115` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1138115` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1138115` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1138115` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1138115` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1138115` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1138115` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1138115` | **PTRSUB** | `(unique, 0x100008da, 4)` | `(const, 0x0, 4), (const, 0x1543a74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x1138121` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b6a, 4), (const, 0x14, 4)` | Integer addition |
| 437 | `0x1138121` | **CAST** | `(unique, 0x10000b6a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x1138125` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 439 | `0x1138125` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1138125` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1138125` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1138125` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1138125` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1138125` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1138125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x1138130` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b6e, 4), (const, 0x96, 4)` | Integer addition |
| 447 | `0x1138130` | **CAST** | `(unique, 0x10000b6e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x113813c` | **INT_ADD** | `(unique, 0x10000b76, 4)` | `(unique, 0x10000b72, 4), (const, 0x9a, 4)` | Integer addition |
| 449 | `0x113813c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x113813c` | **CAST** | `(unique, 0x10000b72, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 451 | `0x113813c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x1138146` | **SUBPIECE** | `(unique, 0x10000514, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 453 | `0x1138149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000514, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x113814c` | **CBRANCH** | `` | `(ram, 0x113816d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x1138153` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008de, 4)` | Direct function call |
| 456 | `0x1138153` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1138153` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1138153` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1138153` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1138153` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1138153` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1138153` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1138153` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1138153` | **PTRSUB** | `(unique, 0x100008de, 4)` | `(const, 0x0, 4), (const, 0x1543a8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x113815f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b86, 4), (const, 0x14, 4)` | Integer addition |
| 466 | `0x113815f` | **CAST** | `(unique, 0x10000b86, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x1138163` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 468 | `0x1138163` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1138163` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1138163` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1138163` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1138163` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1138163` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1138163` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1138163` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x113816b` | **BRANCH** | `` | `(ram, 0x113819f, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x1138170` | **INT_ADD** | `(unique, 0x10000b7e, 4)` | `(unique, 0x10000b7a, 4), (const, 0x9a, 4)` | Integer addition |
| 478 | `0x1138170` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x1138170` | **CAST** | `(unique, 0x10000b7a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 480 | `0x1138170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x113817a` | **SUBPIECE** | `(unique, 0x1000052e, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 482 | `0x113817d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000052e, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x1138180` | **CBRANCH** | `` | `(ram, 0x113819f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x1138187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008e2, 4)` | Direct function call |
| 485 | `0x1138187` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1138187` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1138187` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1138187` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1138187` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1138187` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1138187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1138187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1138187` | **PTRSUB** | `(unique, 0x100008e2, 4)` | `(const, 0x0, 4), (const, 0x1543aa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x1138193` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b82, 4), (const, 0x14, 4)` | Integer addition |
| 495 | `0x1138193` | **CAST** | `(unique, 0x10000b82, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x1138197` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 497 | `0x1138197` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1138197` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1138197` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1138197` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1138197` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1138197` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1138197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1138197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x113819f` | **MULTIEQUAL** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (ram, 0x15576fe, 4), (ram, 0x15576fe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x113819f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x11381a2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x11381a9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b8a, 4), (const, 0x14, 4)` | Integer addition |
| 515 | `0x11381a9` | **CAST** | `(unique, 0x10000b8a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x11381ad` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 517 | `0x11381ad` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x11381ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x11381ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x11381ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x11381ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x11381ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x11381ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x11381ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x11381b5` | **BRANCH** | `` | `(ram, 0x1138253, 1)` | Unconditional jump to target address |
| | | | | | |
| 526 | `0x11381bd` | **INT_ADD** | `(unique, 0x10000b4a, 4)` | `(unique, 0x10000b46, 4), (const, 0x8, 4)` | Integer addition |
| 527 | `0x11381bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x11381bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 529 | `0x11381bd` | **CAST** | `(unique, 0x10000b46, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 530 | `0x11381bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x11381c1` | **CBRANCH** | `` | `(ram, 0x11381f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x11381c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008e6, 4)` | Direct function call |
| 533 | `0x11381c8` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11381c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x11381c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x11381c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x11381c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x11381c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x11381c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x11381c8` | **PTRSUB** | `(unique, 0x100008e6, 4)` | `(const, 0x0, 4), (const, 0x1543aac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 541 | `0x11381d4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b62, 4), (const, 0x14, 4)` | Integer addition |
| 542 | `0x11381d4` | **CAST** | `(unique, 0x10000b62, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x11381d8` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 544 | `0x11381d8` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x11381d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x11381d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x11381d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x11381d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x11381d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x11381d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x11381e3` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x11381ea` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b66, 4), (const, 0x14, 4)` | Integer addition |
| 553 | `0x11381ea` | **CAST** | `(unique, 0x10000b66, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x11381ee` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 555 | `0x11381ee` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x11381ee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x11381ee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11381ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x11381ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x11381ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x11381ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x11381f6` | **BRANCH** | `` | `(ram, 0x1138253, 1)` | Unconditional jump to target address |
| | | | | | |
| 563 | `0x11381fb` | **INT_ADD** | `(unique, 0x10000b52, 4)` | `(unique, 0x10000b4e, 4), (const, 0x8, 4)` | Integer addition |
| 564 | `0x11381fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x11381fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 566 | `0x11381fb` | **CAST** | `(unique, 0x10000b4e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 567 | `0x11381fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x11381ff` | **CBRANCH** | `` | `(ram, 0x1138236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x1138206` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008ea, 4)` | Direct function call |
| 570 | `0x1138206` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1138206` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1138206` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1138206` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1138206` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1138206` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1138206` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1138206` | **PTRSUB** | `(unique, 0x100008ea, 4)` | `(const, 0x0, 4), (const, 0x1543ac4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 578 | `0x1138212` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b5a, 4), (const, 0x14, 4)` | Integer addition |
| 579 | `0x1138212` | **CAST** | `(unique, 0x10000b5a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x1138216` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 581 | `0x1138216` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1138216` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1138216` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1138216` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1138216` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1138216` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1138216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x1138221` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x1138228` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b5e, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x1138228` | **CAST** | `(unique, 0x10000b5e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x113822c` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| 592 | `0x113822c` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x113822c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x113822c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x113822c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x113822c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x113822c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x113822c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x1138234` | **BRANCH** | `` | `(ram, 0x1138253, 1)` | Unconditional jump to target address |
| | | | | | |
| 600 | `0x113823b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008ee, 4)` | Direct function call |
| 601 | `0x113823b` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x113823b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x113823b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x113823b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x113823b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x113823b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x113823b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x113823b` | **PTRSUB** | `(unique, 0x100008ee, 4)` | `(const, 0x0, 4), (const, 0x1543af0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 609 | `0x1138247` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000b56, 4), (const, 0x14, 4)` | Integer addition |
| 610 | `0x1138247` | **CAST** | `(unique, 0x10000b56, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x113824b` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 612 | `0x113824b` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x113824b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x113824b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x113824b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x113824b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x113824b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x113824b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x113825b` | **INT_ADD** | `(unique, 0x10000b92, 4)` | `(unique, 0x10000b8e, 4), (const, 0x8, 4)` | Integer addition |
| 620 | `0x113825b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x113825b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 622 | `0x113825b` | **CAST** | `(unique, 0x10000b8e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 623 | `0x113825b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x113825f` | **CBRANCH** | `` | `(ram, 0x11382d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x1138261` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d10, 8)` | Direct function call |
| 626 | `0x1138261` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1138261` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1138261` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1138261` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1138261` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1138261` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1138261` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x1138266` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 634 | `0x1138268` | **CBRANCH** | `` | `(ram, 0x113829f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x113826f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008f2, 4)` | Direct function call |
| 636 | `0x113826f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x113826f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x113826f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x113826f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x113826f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x113826f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x113826f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x113826f` | **PTRSUB** | `(unique, 0x100008f2, 4)` | `(const, 0x0, 4), (const, 0x1543b18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x113827b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b9e, 4), (const, 0x14, 4)` | Integer addition |
| 645 | `0x113827b` | **CAST** | `(unique, 0x10000b9e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x113827f` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 647 | `0x113827f` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x113827f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x113827f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x113827f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x113827f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x113827f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x113827f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x113828a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x1138291` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000ba2, 4), (const, 0x14, 4)` | Integer addition |
| 656 | `0x1138291` | **CAST** | `(unique, 0x10000ba2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x1138295` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 658 | `0x1138295` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1138295` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1138295` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1138295` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1138295` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1138295` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1138295` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x113829d` | **BRANCH** | `` | `(ram, 0x11382d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x11382a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008f6, 4)` | Direct function call |
| 667 | `0x11382a4` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x11382a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x11382a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x11382a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x11382a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x11382a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x11382a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x11382a4` | **PTRSUB** | `(unique, 0x100008f6, 4)` | `(const, 0x0, 4), (const, 0x1543b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x11382b0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000b96, 4), (const, 0x14, 4)` | Integer addition |
| 676 | `0x11382b0` | **CAST** | `(unique, 0x10000b96, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x11382b4` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 678 | `0x11382b4` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x11382b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x11382b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x11382b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x11382b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x11382b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x11382b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x11382bf` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x11382c6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000b9a, 4), (const, 0x14, 4)` | Integer addition |
| 687 | `0x11382c6` | **CAST** | `(unique, 0x10000b9a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x11382ca` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 689 | `0x11382ca` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x11382ca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x11382ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x11382ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x11382ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x11382ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x11382ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x11382d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x100008fa, 4)` | Direct function call |
| 697 | `0x11382d9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x11382d9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x11382d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x11382d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x11382d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x11382d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x11382d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x11382d9` | **PTRSUB** | `(unique, 0x100008fa, 4)` | `(const, 0x0, 4), (const, 0x1543b68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x11382e5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000ba6, 4), (const, 0x14, 4)` | Integer addition |
| 706 | `0x11382e5` | **CAST** | `(unique, 0x10000ba6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x11382e9` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 708 | `0x11382e9` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x11382e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x11382e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x11382e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x11382e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x11382e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x11382e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x11382f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 716 | `0x1138302` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (u...` | Direct function call |
| 717 | `0x1138302` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1138302` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1138302` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1138302` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1138302` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1138302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1138302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x113830d` | **INT_ADD** | `(unique, 0x10000aae, 4)` | `(unique, 0x10000aaa, 4), (const, 0x10, 4)` | Integer addition |
| 725 | `0x113830d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 726 | `0x113830d` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x113830d` | **CAST** | `(unique, 0x10000aaa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 728 | `0x113830d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x1138314` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 730 | `0x1138318` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6600, 4)` | Direct function call |
| 731 | `0x1138318` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1138318` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1138318` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1138318` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1138318` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1138318` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1138318` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x1138323` | **INT_ADD** | `(unique, 0x10000ab6, 4)` | `(unique, 0x10000ab2, 4), (const, 0xc, 4)` | Integer addition |
| 739 | `0x1138323` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 740 | `0x1138323` | **INDIRECT** | `(ram, 0x15576fe, 4)` | `(ram, 0x15576fe, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1138323` | **CAST** | `(unique, 0x10000ab2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 742 | `0x1138323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x1138329` | **INT_ADD** | `(unique, 0x10000abe, 4)` | `(unique, 0x10000aba, 4), (const, 0xc, 4)` | Integer addition |
| 744 | `0x1138329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x1138329` | **CAST** | `(unique, 0x10000aba, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 746 | `0x1138329` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x113833c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (const, 0xecf, 4)` | Unsigned integer less-than (<) |
| 748 | `0x113833c` | **CBRANCH** | `` | `(ram, 0x113836b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x113833e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xece, 4)` | Integer equality comparison (==) |
| | | | | | |
| 750 | `0x1138348` | **CBRANCH** | `` | `(ram, 0x113844c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x113834e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x893, 4)` | Integer equality comparison (==) |
| | | | | | |
| 752 | `0x1138358` | **CBRANCH** | `` | `(ram, 0x1138380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)