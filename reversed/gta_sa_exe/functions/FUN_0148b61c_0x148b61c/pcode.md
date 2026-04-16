# P-code Listing: `FUN_0148b61c`

> **Function:** `FUN_0148b61c` | **Entry:** `0x148b61c` | **Total ops:** 337

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `FUN_014856cc` | `0x14856cc` | — | [method.md](../FUN_014856cc_0x14856cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| bool | bool | — |
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148b61f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148b621` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010bb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148b62c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x148b62c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148b637` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 5 | `0x148b637` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148b637` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014e, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148b637` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148b637` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148b637` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148b637` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148b637` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148b637` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148b637` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148b637` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148b637` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x148b642` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 17 | `0x148b642` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148b642` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148b642` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148b642` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148b642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148b642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x148b647` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x148b64e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x148b652` | **CBRANCH** | `` | `(ram, 0x148b65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148b654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x148b658` | **CBRANCH** | `` | `(ram, 0x148b678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x148b65a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x148b661` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x148b668` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x148b66b` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 37 | `0x148b66b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148b66b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148b66b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148b66b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148b66b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148b66b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148b66b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x148b67b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x148b67e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x148b682` | **CBRANCH** | `` | `(ram, 0x148b68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x148b684` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x148b68b` | **BRANCH** | `` | `(ram, 0x148b6fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x148b691` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x148b691` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148b691` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148b691` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148b691` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148b691` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148b691` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148b691` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148b691` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148b691` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148b691` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x148b697` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000116, 4), (const, 0x2, 4)` | Integer addition |
| 61 | `0x148b697` | **INT_MULT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x148b6a5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000152, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 63 | `0x148b6a5` | **CBRANCH** | `` | `(ram, 0x148b6d3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x148b6a5` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x148b6ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 66 | `0x148b6ab` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x148b6ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7100, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148b6ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148b6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148b6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148b6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x148b6b8` | **CBRANCH** | `` | `(ram, 0x148b6d3, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x148b6c3` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x148b6c3` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x148b6c3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| 81 | `0x148b6c3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x148b6d1` | **BRANCH** | `` | `(ram, 0x148b6e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x148b6d3` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x148b6d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x148b6d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x148b6d7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x148b6da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 96 | `0x148b6da` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x148b6da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x148b6da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x148b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x148b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x148b6e2` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x148b6e2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x148b6e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x148b6f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xffffffffffffffbc, 4), (sta...` | Direct function call |
| 120 | `0x148b6f2` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x148b6f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148b6f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148b6f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x148b6f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148b6f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x148b6fa` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x148b6fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x148b6fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x148b6fd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x148b703` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x148b706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x148b70a` | **CBRANCH** | `` | `(ram, 0x148b715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x148b70c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x148b713` | **BRANCH** | `` | `(ram, 0x148b782, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x148b719` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0x10, 4)` | Indirect (virtual/computed) function call |
| 151 | `0x148b719` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x148b719` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x148b719` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x148b719` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x148b719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x148b719` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x148b71f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000011a, 4), (const, 0x2, 4)` | Integer addition |
| 165 | `0x148b71f` | **INT_MULT** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 166 | `0x148b72d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000015e, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 167 | `0x148b72d` | **CBRANCH** | `` | `(ram, 0x148b75b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x148b72d` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x148b733` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 170 | `0x148b733` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x148b733` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7100, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x148b733` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x148b733` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x148b733` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x148b733` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x148b740` | **CBRANCH** | `` | `(ram, 0x148b75b, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x148b74b` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x148b74b` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x148b74b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| 187 | `0x148b74b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x148b759` | **BRANCH** | `` | `(ram, 0x148b76a, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x148b75b` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x148b75b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x148b75b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x148b75f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x148b762` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 204 | `0x148b762` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x148b762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x148b762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x148b762` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x148b762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x148b762` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x148b76a` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x148b76a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x148b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x148b77a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xffffffffffffffb0, 4), (sta...` | Direct function call |
| 232 | `0x148b77a` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x148b77a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x148b77a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x148b77a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x148b77a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x148b77a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x148b782` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x148b782` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x148b782` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x148b785` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x148b788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x148b78c` | **CBRANCH** | `` | `(ram, 0x148b794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x148b78e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x148b792` | **CBRANCH** | `` | `(ram, 0x148b7af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x148b794` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x148b79b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x148b7a2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x148b7a5` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 270 | `0x148b7a5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x148b7a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x148b7a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x148b7a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x148b7a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x148b7a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x148b7ad` | **BRANCH** | `` | `(ram, 0x148b7da, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x148b7c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14856cc, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 289 | `0x148b7c0` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x148b7c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x148b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x148b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x148b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x148b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x148b7c8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x148b7cf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x148b7d2` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 308 | `0x148b7d2` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x148b7d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x148b7d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x148b7d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x148b7d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x148b7d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x148b7d7` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x148b7da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x148b7da` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x148b7da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x148b7da` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x148b7e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x148b7ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 332 | `0x148b7ea` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 333 | `0x148b7ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 334 | `0x148b7ea` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 335 | `0x148b7ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 336 | `0x148b7ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |