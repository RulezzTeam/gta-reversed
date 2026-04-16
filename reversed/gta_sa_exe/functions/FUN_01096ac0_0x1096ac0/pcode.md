# P-code Listing: `FUN_01096ac0`

> **Function:** `FUN_01096ac0` | **Entry:** `0x1096ac0` | **Total ops:** 601

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010964e0` | `0x10964e0` | — | [method.md](../FUN_010964e0_0x10964e0/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `?` | `(ram, 0x15576ea, 4)` | — | — | Yes |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_01096ee0` | `0x1096ee0` | — | [method.md](../FUN_01096ee0_0x1096ee0/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |
| `__stricmp` | `0x12aa551` | — | [method.md](../stricmp_0x12aa551/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `FUN_01096660` | `0x1096660` | — | [method.md](../FUN_01096660_0x1096660/method.md) | No |
| `FUN_01096900` | `0x1096900` | — | [method.md](../FUN_01096900_0x1096900/method.md) | No |
| `FUN_010974a0` | `0x10974a0` | — | [method.md](../FUN_010974a0_0x10974a0/method.md) | No |
| `FUN_01096620` | `0x1096620` | — | [method.md](../FUN_01096620_0x1096620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| uint | uint | — |
| char[4] | char[4 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1096ac3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1096ac5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1833, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1096ad0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1096ad0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1096add` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1096ae2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1096ae2` | **COPY** | `(unique, 0x100001f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x1096ae2` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x1096ae2` | **COPY** | `(unique, 0x1000021b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x1096ae2` | **COPY** | `(unique, 0x1000022c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1096aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x1096af0` | **CBRANCH** | `` | `(ram, 0x1096af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1096af2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1096af4` | **BRANCH** | `` | `(ram, 0x1096ecc, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1096af9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x10964e0, 8)` | Direct function call |
| 14 | `0x1096af9` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1096af9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000028b, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1096af9` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1096af9` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1096af9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1096af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1096af9` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1096b04` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1096b04` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1096b04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1096b04` | **MULTIEQUAL** | `(unique, 0x100001ee, 1)` | `(unique, 0x100001f1, 1), (unique, 0x100001da, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1096b04` | **MULTIEQUAL** | `(unique, 0x10000208, 1)` | `(unique, 0x10000209, 1), (unique, 0x100001ff, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1096b04` | **MULTIEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x1000021b, 1), (unique, 0x10000212, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1096b04` | **MULTIEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x1000022c, 1), (unique, 0x10000223, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x1096b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x1096b0d` | **CBRANCH** | `` | `(ram, 0x1096eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1096b13` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe60, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x1096b20` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1096b27` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 47 | `0x1096b27` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1096b27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1096b27` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1096b27` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1096b27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1096b27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1096b27` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0x153fef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1096b41` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1096b50` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x1096b5c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x1096b69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| 64 | `0x1096b69` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1096b69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1096b69` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1096b69` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1096b69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1096b69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x1096b6f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ea, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x1096b6f` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1096b6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1096b6f` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1096b6f` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1096b6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1096b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1096b7b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1096b88` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 91 | `0x1096b88` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1096b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1096b88` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1096b88` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1096b88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1096b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1096b8d` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x1096b97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x1096b9e` | **CBRANCH** | `` | `(ram, 0x1096ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1096ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1096ba8` | **CBRANCH** | `` | `(ram, 0x1096c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1096bae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x1096bb5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x1096bbc` | **CALL** | `` | `(ram, 0x1096ee0, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 111 | `0x1096bbc` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1096bbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1096bbc` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1096bbc` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1096bbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1096bbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x1096bd6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1096bf0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x1096bf7` | **CALL** | `` | `(ram, 0x1096ee0, 8), (unique, 0x6800, 4), (stack, 0x8, 4)` | Direct function call |
| 126 | `0x1096bf7` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1096bf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1096bf7` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1096bf7` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1096bf7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1096bf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x1096c11` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x1096c1e` | **COPY** | `(unique, 0x100001f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x1096c1e` | **COPY** | `(unique, 0x1000020c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1096c2d` | **CALL** | `(unique, 0x1000028f, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 142 | `0x1096c2d` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1096c2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1096c2d` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1096c2d` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1096c2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1096c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1096c2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x1096c39` | **CALL** | `(unique, 0x10000293, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 156 | `0x1096c39` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1096c39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1096c39` | **INDIRECT** | `(stack, 0xffffffffffffe968, 4)` | `(register, 0x0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1096c39` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1096c39` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1096c39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1096c39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1096c39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x1096c3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 171 | `0x1096c3f` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1096c3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1096c3f` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1096c3f` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1096c3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1096c3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x1096c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x1096c49` | **CBRANCH** | `` | `(ram, 0x1096c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x1096c4b` | **COPY** | `(stack, 0xffffffffffffe980, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x1096c55` | **BRANCH** | `` | `(ram, 0x1096c61, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x1096c57` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1096c57` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1096c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1096c57` | **MULTIEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1096c57` | **COPY** | `(stack, 0xffffffffffffe980, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x1096c57` | **MULTIEQUAL** | `(unique, 0x1000020b, 1)` | `(unique, 0x10000208, 1), (unique, 0x1000020c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x1096c61` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1096c61` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1096c61` | **MULTIEQUAL** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001f0, 1), (unique, 0x100001ef, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1096c61` | **MULTIEQUAL** | `(stack, 0xffffffffffffe980, 1)` | `(stack, 0xffffffffffffe980, 1), (stack, 0xffffffffffffe98...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1096c61` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x1000020c, 1), (unique, 0x1000020b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x1096c67` | **COPY** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffe980, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x1096c6d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1096c7d` | **CBRANCH** | `` | `(ram, 0x1096c91, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x1096c7f` | **COPY** | `(unique, 0x1000020a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x1096c86` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x1096c8c` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6800, 4)` | Direct function call |
| 219 | `0x1096c8c` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1096c8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1096c8c` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1096c8c` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1096c8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1096c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x1096c91` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 232 | `0x1096c91` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1096c91` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1096c91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1096c91` | **MULTIEQUAL** | `(unique, 0x100001fc, 1)` | `(unique, 0x100001fb, 1), (unique, 0x1000020a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x1096ca1` | **CBRANCH** | `` | `(ram, 0x1096cb5, 1), (unique, 0x100001f5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x1096ca3` | **COPY** | `(unique, 0x100001f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x1096caa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x1096cb0` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6800, 4)` | Direct function call |
| 248 | `0x1096cb0` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1096cb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1096cb0` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1096cb0` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1096cb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1096cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x1096cb5` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1096cb5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1096cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1096cb5` | **MULTIEQUAL** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001f5, 1), (unique, 0x100001f2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x1096cbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x1096cbe` | **CBRANCH** | `` | `(ram, 0x1096ccf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x1096cc6` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 276 | `0x1096ccf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x1096cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffeec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x1096cd8` | **CBRANCH** | `` | `(ram, 0x1096ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x1096ce0` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 280 | `0x1096ce9` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4), (ram, 0x15576ea...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1096ce9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1096ce9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1096ce9` | **MULTIEQUAL** | `(unique, 0x100001da, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001d8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1096ce9` | **MULTIEQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x10000208, 1), (unique, 0x100001fc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1096ce9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x1096cf0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x1096cf7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x1096cfe` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000287, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 298 | `0x1096cfe` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffe60, 1)` | Concatenate two values into a larger one |
| 299 | `0x1096cfe` | **INT_RIGHT** | `(unique, 0x10000287, 4)` | `(unique, 0x10000297, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x1096cfe` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x1096d05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1096660, 8), (register, 0x0, 4), (unique, 0x6800,...` | Direct function call |
| 302 | `0x1096d05` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1096d05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1096d05` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1096d05` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1096d05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1096d05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x1096d0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x1096d0f` | **CBRANCH** | `` | `(ram, 0x1096e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x1096d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x1096d19` | **CBRANCH** | `` | `(ram, 0x1096dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x1096d1f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x1096d26` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x1096d2d` | **CALL** | `` | `(ram, 0x1096900, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 321 | `0x1096d2d` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1096d2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1096d2d` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1096d2d` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1096d2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1096d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x1096d47` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x1096d61` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x1096d68` | **CALL** | `` | `(ram, 0x1096900, 8), (unique, 0x6800, 4), (stack, 0x10, 4)` | Direct function call |
| 336 | `0x1096d68` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1096d68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1096d68` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1096d68` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1096d68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1096d68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x1096d82` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x1096d8f` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 350 | `0x1096d8f` | **COPY** | `(unique, 0x1000022f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x1096d9e` | **CALL** | `(unique, 0x1000029b, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 352 | `0x1096d9e` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1096d9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1096d9e` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1096d9e` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1096d9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1096d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1096d9e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x1096daa` | **CALL** | `(unique, 0x1000029f, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 366 | `0x1096daa` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1096daa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1096daa` | **INDIRECT** | `(stack, 0xffffffffffffe968, 4)` | `(register, 0x0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1096daa` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1096daa` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1096daa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1096daa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1096daa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x1096db0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 381 | `0x1096db0` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1096db0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1096db0` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1096db0` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1096db0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1096db0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x1096db8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x1096dba` | **CBRANCH** | `` | `(ram, 0x1096dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x1096dbc` | **COPY** | `(stack, 0xffffffffffffe96c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x1096dc6` | **BRANCH** | `` | `(ram, 0x1096dd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x1096dc8` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x1096dc8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x1096dc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x1096dc8` | **COPY** | `(stack, 0xffffffffffffe96c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 408 | `0x1096dc8` | **MULTIEQUAL** | `(unique, 0x1000021e, 1)` | `(unique, 0x10000213, 1), (unique, 0x1000021f, 1)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x1096dc8` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000224, 1), (unique, 0x1000022f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x1096dd2` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x1096dd2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1096dd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffe96c, 1)` | `(stack, 0xffffffffffffe96c, 1), (stack, 0xffffffffffffe96...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1096dd2` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000021f, 1), (unique, 0x1000021e, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1096dd2` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x1000022f, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x1096dd8` | **COPY** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe96c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x1096dde` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x1096dee` | **CBRANCH** | `` | `(ram, 0x1096e02, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x1096df0` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x1096df7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x1096dfd` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6800, 4)` | Direct function call |
| 429 | `0x1096dfd` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1096dfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1096dfd` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1096dfd` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1096dfd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1096dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x1096e02` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 442 | `0x1096e02` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x1096e02` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x1096e02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x1096e02` | **MULTIEQUAL** | `(unique, 0x1000020f, 1)` | `(unique, 0x1000020e, 1), (unique, 0x1000021d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x1096e12` | **CBRANCH** | `` | `(ram, 0x1096e26, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x1096e14` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x1096e1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 457 | `0x1096e21` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6800, 4)` | Direct function call |
| 458 | `0x1096e21` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1096e21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1096e21` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1096e21` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1096e21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1096e21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x1096e26` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x1096e26` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x1096e26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x1096e26` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x10000232, 1), (unique, 0x10000230, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x1096e2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 484 | `0x1096e2f` | **CBRANCH** | `` | `(ram, 0x1096e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x1096e37` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 486 | `0x1096e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x1096e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x1096e44` | **CBRANCH** | `` | `(ram, 0x1096e6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x1096e46` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x1096e51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (stack, 0x14, 4), (unique, 0x6800, 4)` | Direct function call |
| 491 | `0x1096e51` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1096e51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1096e51` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1096e51` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1096e51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1096e51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x1096e59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x1096e5b` | **CBRANCH** | `` | `(ram, 0x1096e6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x1096e63` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 506 | `0x1096e6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 507 | `0x1096e6c` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4), (ram, 0x15576ea...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1096e6c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1096e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x1096e70` | **CBRANCH** | `` | `(ram, 0x1096e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x1096e72` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x1096e7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa551, 8), (stack, 0x18, 4), (unique, 0x6800, 4)` | Direct function call |
| 522 | `0x1096e7d` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1096e7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1096e7d` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1096e7d` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1096e7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1096e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x1096e85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 535 | `0x1096e87` | **CBRANCH** | `` | `(ram, 0x1096e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x1096e8f` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 537 | `0x1096e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 538 | `0x1096e98` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4), (ram, 0x15576ea...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1096e98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x1096e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x1096e98` | **MULTIEQUAL** | `(unique, 0x10000212, 1)` | `(unique, 0x10000213, 1), (unique, 0x1000020f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x1096e98` | **MULTIEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x10000224, 1), (unique, 0x10000222, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x1096e9f` | **CBRANCH** | `` | `(ram, 0x1096eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x1096ea1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x1096eab` | **CALL** | `` | `(ram, 0x10974a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 555 | `0x1096eab` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1096eab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1096eab` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1096eab` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1096eab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1096eab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x1096eb0` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x1096eb0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x1096eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x1096eb7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1096620, 8), (stack, 0xfffffffffffffe60, 1)` | Direct function call |
| 580 | `0x1096eb7` | **INDIRECT** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1096eb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1096eb7` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1096eb7` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1096eb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1096eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x1096ec5` | **BRANCH** | `` | `(ram, 0x1096b04, 1)` | Unconditional jump to target address |
| | | | | | |
| 593 | `0x1096eca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x1096ecc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1096ecc` | **MULTIEQUAL** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4), (ram, 0x15576ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x1096ecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x1096ecf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x1096ed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 599 | `0x1096ed9` | **COPY** | `(ram, 0x15576ea, 4)` | `(ram, 0x15576ea, 4)` | Direct copy/assignment of a value |
| 600 | `0x1096ed9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |