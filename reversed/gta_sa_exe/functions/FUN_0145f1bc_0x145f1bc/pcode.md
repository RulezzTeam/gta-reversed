# P-code Listing: `FUN_0145f1bc`

> **Function:** `FUN_0145f1bc` | **Entry:** `0x145f1bc` | **Total ops:** 561

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145e44c` | `0x145e44c` | — | [method.md](../FUN_0145e44c_0x145e44c/method.md) | No |
| `FUN_0145e58c` | `0x145e58c` | — | [method.md](../FUN_0145e58c_0x145e58c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `?` | `(const, 0x30c083ce, 4)` | — | — | Yes |
| `FUN_0145e5cc` | `0x145e5cc` | — | [method.md](../FUN_0145e5cc_0x145e5cc/method.md) | No |
| `FUN_0145f5dc` | `0x145f5dc` | — | [method.md](../FUN_0145f5dc_0x145f5dc/method.md) | No |
| `FUN_0145b07c` | `0x145b07c` | — | [method.md](../FUN_0145b07c_0x145b07c/method.md) | No |
| `__stricmp` | `0x1472f2c` | — | [method.md](../stricmp_0x1472f2c/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0x145b05c/method.md) | No |
| `FUN_0145e64c` | `0x145e64c` | — | [method.md](../FUN_0145e64c_0x145e64c/method.md) | No |
| `FUN_0145effc` | `0x145effc` | — | [method.md](../FUN_0145effc_0x145effc/method.md) | No |
| `FUN_0145fbcc` | `0x145fbcc` | — | [method.md](../FUN_0145fbcc_0x145fbcc/method.md) | No |
| `FUN_0145e60c` | `0x145e60c` | — | [method.md](../FUN_0145e60c_0x145e60c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[4] | char[4 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f1bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145f1c1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41c9b3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145f1cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145f1cc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145f1d9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x145f1de, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x145f1de` | **COPY** | `(unique, 0x100001f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x145f1de` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x145f1de` | **COPY** | `(unique, 0x1000021b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x145f1de` | **COPY** | `(unique, 0x1000022c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x145f1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x145f1ec` | **CBRANCH** | `` | `(ram, 0x145f1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x145f1ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x145f1f0` | **BRANCH** | `` | `(ram, 0x145f5c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x145f1f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145e44c, 8)` | Direct function call |
| 14 | `0x145f1f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000287, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145f1f5` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145f1f5` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145f1f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145f1f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x145f1f5` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x145f200` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x145f200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x145f200` | **MULTIEQUAL** | `(unique, 0x100001ee, 1)` | `(unique, 0x100001f1, 1), (unique, 0x100001da, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x145f200` | **MULTIEQUAL** | `(unique, 0x10000208, 1)` | `(unique, 0x10000209, 1), (unique, 0x100001ff, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x145f200` | **MULTIEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x1000021b, 1), (unique, 0x10000212, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x145f200` | **MULTIEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x1000022c, 1), (unique, 0x10000223, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x145f207` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x145f209` | **CBRANCH** | `` | `(ram, 0x145f5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x145f20f` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe60, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x145f21c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x145f223` | **CALL** | `` | `(ram, 0x145e58c, 8), (unique, 0x6800, 4), (const, 0x41df7...` | Direct function call |
| 45 | `0x145f223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145f223` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145f223` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145f223` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145f223` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x145f23d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x145f24c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x145f258` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x145f265` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (unique, 0x6800, 4), (const, 0x100, ...` | Direct function call |
| 60 | `0x145f265` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x145f265` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145f265` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145f265` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145f265` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x145f26b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x30c083ce, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 72 | `0x145f26b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145f26b` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145f26b` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145f26b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x145f277` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x145f284` | **CALL** | `` | `(ram, 0x145e5cc, 8)` | Direct function call |
| 85 | `0x145f284` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145f284` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145f284` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(register, 0x0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145f284` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145f284` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x145f289` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x145f293` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x145f29a` | **CBRANCH** | `` | `(ram, 0x145f3e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x145f2a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x145f2a4` | **CBRANCH** | `` | `(ram, 0x145f353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x145f2aa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x145f2b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x145f2b8` | **CALL** | `` | `(ram, 0x145f5dc, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 104 | `0x145f2b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145f2b8` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145f2b8` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145f2b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x145f2b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x145f2d2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x145f2ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x145f2f3` | **CALL** | `` | `(ram, 0x145f5dc, 8), (unique, 0x6800, 4), (stack, 0x8, 4)` | Direct function call |
| 118 | `0x145f2f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145f2f3` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145f2f3` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145f2f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x145f2f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x145f30d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x145f31a` | **COPY** | `(unique, 0x100001f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x145f31a` | **COPY** | `(unique, 0x1000020c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x145f329` | **CALL** | `(unique, 0x1000028b, 4)` | `(ram, 0x145b07c, 8)` | Direct function call |
| 133 | `0x145f329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x145f329` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x145f329` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x145f329` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x145f329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x145f329` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x145f335` | **CALL** | `(unique, 0x1000028f, 4)` | `(ram, 0x145b07c, 8)` | Direct function call |
| 146 | `0x145f335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x145f335` | **INDIRECT** | `(stack, 0xffffffffffffe968, 4)` | `(register, 0x0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x145f335` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x145f335` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145f335` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x145f335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x145f335` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x145f33b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472f2c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 160 | `0x145f33b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x145f33b` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x145f33b` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145f33b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145f33b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x145f343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x145f345` | **CBRANCH** | `` | `(ram, 0x145f353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x145f347` | **COPY** | `(stack, 0xffffffffffffe980, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x145f351` | **BRANCH** | `` | `(ram, 0x145f35d, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x145f353` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x145f353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x145f353` | **MULTIEQUAL** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x145f353` | **COPY** | `(stack, 0xffffffffffffe980, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x145f353` | **MULTIEQUAL** | `(unique, 0x1000020b, 1)` | `(unique, 0x10000208, 1), (unique, 0x1000020c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x145f35d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x145f35d` | **MULTIEQUAL** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001f0, 1), (unique, 0x100001ef, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x145f35d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe980, 1)` | `(stack, 0xffffffffffffe980, 1), (stack, 0xffffffffffffe98...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x145f35d` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x1000020c, 1), (unique, 0x1000020b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x145f363` | **COPY** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffe980, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x145f369` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x145f379` | **CBRANCH** | `` | `(ram, 0x145f38d, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x145f37b` | **COPY** | `(unique, 0x1000020a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x145f382` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x145f388` | **CALL** | `` | `(ram, 0x145b05c, 8), (unique, 0x6800, 4)` | Direct function call |
| 205 | `0x145f388` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145f388` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x145f388` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x145f388` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145f388` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x145f38d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 217 | `0x145f38d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x145f38d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x145f38d` | **MULTIEQUAL** | `(unique, 0x100001fc, 1)` | `(unique, 0x100001fb, 1), (unique, 0x1000020a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x145f39d` | **CBRANCH** | `` | `(ram, 0x145f3b1, 1), (unique, 0x100001f5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x145f39f` | **COPY** | `(unique, 0x100001f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x145f3a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x145f3ac` | **CALL** | `` | `(ram, 0x145b05c, 8), (unique, 0x6800, 4)` | Direct function call |
| 232 | `0x145f3ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x145f3ac` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x145f3ac` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x145f3ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x145f3ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x145f3b1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x145f3b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x145f3b1` | **MULTIEQUAL** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001f5, 1), (unique, 0x100001f2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x145f3b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x145f3ba` | **CBRANCH** | `` | `(ram, 0x145f3cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x145f3c2` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 258 | `0x145f3cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x145f3ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffeec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x145f3d4` | **CBRANCH** | `` | `(ram, 0x145f3e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x145f3dc` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 262 | `0x145f3e5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x145f3e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x145f3e5` | **MULTIEQUAL** | `(unique, 0x100001da, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001d8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x145f3e5` | **MULTIEQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x10000208, 1), (unique, 0x100001fc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x145f3e5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x145f3ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x145f3f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x145f3fa` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 279 | `0x145f3fa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffe60, 1)` | Concatenate two values into a larger one |
| 280 | `0x145f3fa` | **INT_RIGHT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000293, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x145f3fa` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x145f401` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145e64c, 8), (register, 0x0, 4), (unique, 0x6800,...` | Direct function call |
| 283 | `0x145f401` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x145f401` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x145f401` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x145f401` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x145f401` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x145f409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x145f40b` | **CBRANCH** | `` | `(ram, 0x145f594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x145f411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x145f415` | **CBRANCH** | `` | `(ram, 0x145f4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x145f41b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x145f422` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x145f429` | **CALL** | `` | `(ram, 0x145effc, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 301 | `0x145f429` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x145f429` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x145f429` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x145f429` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x145f429` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x145f443` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x145f45d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x145f464` | **CALL** | `` | `(ram, 0x145effc, 8), (unique, 0x6800, 4), (stack, 0x10, 4)` | Direct function call |
| 315 | `0x145f464` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x145f464` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x145f464` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x145f464` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x145f464` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x145f47e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x145f48b` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x145f48b` | **COPY** | `(unique, 0x1000022f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x145f49a` | **CALL** | `(unique, 0x10000297, 4)` | `(ram, 0x145b07c, 8)` | Direct function call |
| 330 | `0x145f49a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x145f49a` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x145f49a` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x145f49a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x145f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x145f49a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x145f4a6` | **CALL** | `(unique, 0x1000029b, 4)` | `(ram, 0x145b07c, 8)` | Direct function call |
| 343 | `0x145f4a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x145f4a6` | **INDIRECT** | `(stack, 0xffffffffffffe968, 4)` | `(register, 0x0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x145f4a6` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x145f4a6` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x145f4a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x145f4a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x145f4a6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x145f4ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472f2c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 357 | `0x145f4ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x145f4ac` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x145f4ac` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x145f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x145f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x145f4b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x145f4b6` | **CBRANCH** | `` | `(ram, 0x145f4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x145f4b8` | **COPY** | `(stack, 0xffffffffffffe96c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x145f4c2` | **BRANCH** | `` | `(ram, 0x145f4ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x145f4c4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x145f4c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x145f4c4` | **COPY** | `(stack, 0xffffffffffffe96c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x145f4c4` | **MULTIEQUAL** | `(unique, 0x1000021e, 1)` | `(unique, 0x10000213, 1), (unique, 0x1000021f, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x145f4c4` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000224, 1), (unique, 0x1000022f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x145f4ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x145f4ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffe96c, 1)` | `(stack, 0xffffffffffffe96c, 1), (stack, 0xffffffffffffe96...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x145f4ce` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000021f, 1), (unique, 0x1000021e, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x145f4ce` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x1000022f, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x145f4d4` | **COPY** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe96c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x145f4da` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x145f4ea` | **CBRANCH** | `` | `(ram, 0x145f4fe, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x145f4ec` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x145f4f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x145f4f9` | **CALL** | `` | `(ram, 0x145b05c, 8), (unique, 0x6800, 4)` | Direct function call |
| 402 | `0x145f4f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x145f4f9` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x145f4f9` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x145f4f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x145f4f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x145f4fe` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 414 | `0x145f4fe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x145f4fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x145f4fe` | **MULTIEQUAL** | `(unique, 0x1000020f, 1)` | `(unique, 0x1000020e, 1), (unique, 0x1000021d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x145f50e` | **CBRANCH** | `` | `(ram, 0x145f522, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x145f510` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x145f517` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x145f51d` | **CALL** | `` | `(ram, 0x145b05c, 8), (unique, 0x6800, 4)` | Direct function call |
| 429 | `0x145f51d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x145f51d` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x145f51d` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x145f51d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x145f51d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x145f522` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x145f522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x145f522` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x10000232, 1), (unique, 0x10000230, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x145f529` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x145f52b` | **CBRANCH** | `` | `(ram, 0x145f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x145f533` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 455 | `0x145f53c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x145f53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x145f540` | **CBRANCH** | `` | `(ram, 0x145f568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x145f542` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 459 | `0x145f54d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472f2c, 8), (stack, 0x14, 4), (unique, 0x6800, 4)` | Direct function call |
| 460 | `0x145f54d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x145f54d` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x145f54d` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x145f54d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x145f54d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x145f555` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x145f557` | **CBRANCH** | `` | `(ram, 0x145f568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x145f55f` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 474 | `0x145f568` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 475 | `0x145f568` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x145f568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x145f56c` | **CBRANCH** | `` | `(ram, 0x145f594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x145f56e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x145f579` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472f2c, 8), (stack, 0x18, 4), (unique, 0x6800, 4)` | Direct function call |
| 489 | `0x145f579` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x145f579` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x145f579` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x145f579` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x145f579` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x145f581` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x145f583` | **CBRANCH** | `` | `(ram, 0x145f594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x145f58b` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 503 | `0x145f594` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x145f594` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x145f594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x145f594` | **MULTIEQUAL** | `(unique, 0x10000212, 1)` | `(unique, 0x10000213, 1), (unique, 0x1000020f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x145f594` | **MULTIEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x10000224, 1), (unique, 0x10000222, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x145f59b` | **CBRANCH** | `` | `(ram, 0x145f5ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x145f59d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x145f5a7` | **CALL** | `` | `(ram, 0x145fbcc, 8), (unique, 0x6800, 4)` | Direct function call |
| 520 | `0x145f5a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x145f5a7` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x145f5a7` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x145f5a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x145f5a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x145f5ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (stack, 0xffffffffffffe9d...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (stack, 0xffffffffffffea1...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x145f5ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x145f5b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145e60c, 8), (stack, 0xfffffffffffffe60, 1)` | Direct function call |
| 543 | `0x145f5b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x145f5b3` | **INDIRECT** | `(stack, 0xffffffffffffe9db, 1)` | `(stack, 0xffffffffffffe9db, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x145f5b3` | **INDIRECT** | `(stack, 0xffffffffffffea17, 1)` | `(stack, 0xffffffffffffea17, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 1)` | `(stack, 0xfffffffffffffe60, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x145f5b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x145f5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x145f5c1` | **BRANCH** | `` | `(ram, 0x145f200, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x145f5c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x145f5c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x145f5c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x145f5cb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x145f5d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 560 | `0x145f5d5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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