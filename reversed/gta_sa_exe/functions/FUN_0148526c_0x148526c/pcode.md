# P-code Listing: `FUN_0148526c`

> **Function:** `FUN_0148526c` | **Entry:** `0x148526c` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148541c` | `0x148541c` | — | [method.md](../FUN_0148541c_0x148541c/method.md) | No |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `FUN_0148542c` | `0x148542c` | — | [method.md](../FUN_0148542c_0x148542c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| ulong | ulong | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148526f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1485271` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x100109f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148527c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x148527c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1485287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x148528b` | **CBRANCH** | `` | `(ram, 0x1485293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148528d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1485291` | **CBRANCH** | `` | `(ram, 0x148529d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14852a3` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| 9 | `0x14852a3` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14852a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14852a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14852a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14852a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14852a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14852a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14852a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14852a3` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14852a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 19 | `0x14852a8` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14852a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14852a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14852a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14852a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14852a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14852a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14852a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x14852b3` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 28 | `0x14852b3` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14852b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14852b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14852b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14852b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14852b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14852b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14852b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14852b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x14852b8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x14852c2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14852c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x14852c9` | **CBRANCH** | `` | `(ram, 0x14852d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14852cb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14852d2` | **BRANCH** | `` | `(ram, 0x1485341, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x14852d8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x14852d8` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14852d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14852d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14852d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14852d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14852d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14852d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14852d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x14852de` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000c5, 4), (const, 0x2, 4)` | Integer addition |
| 53 | `0x14852de` | **INT_MULT** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x14852ec` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000ec, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 55 | `0x14852ec` | **CBRANCH** | `` | `(ram, 0x148531a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x14852ec` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x14852f2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 58 | `0x14852f2` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14852f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14852f2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14852f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7100, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14852f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14852f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14852f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14852f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14852f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x14852ff` | **CBRANCH** | `` | `(ram, 0x148531a, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x148530a` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x148530a` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x148530a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| 71 | `0x148530a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1485318` | **BRANCH** | `` | `(ram, 0x1485329, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x148531a` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x148531a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x148531a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x148531e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x1485321` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 84 | `0x1485321` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1485321` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1485321` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1485321` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1485321` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1485321` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1485321` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1485321` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1485321` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1485329` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1485329` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1485329` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1485339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xffffffffffffffc0, 4), (sta...` | Direct function call |
| 104 | `0x1485339` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1485339` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1485339` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1485339` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1485339` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1485339` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1485339` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1485339` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1485339` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1485339` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1485341` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1485341` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1485341` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x1485344` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x1485347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x148534b` | **CBRANCH** | `` | `(ram, 0x1485368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x148534d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1485354` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x148535b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x148535e` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 132 | `0x148535e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x148535e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x148535e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x148535e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x148535e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x148535e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x1485366` | **BRANCH** | `` | `(ram, 0x14853ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x1485376` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148542c, 8), (stack, 0xffffffffffffffc8, 4), (sta...` | Direct function call |
| 147 | `0x1485376` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1485376` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1485376` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1485376` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1485376` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1485376` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x1485384` | **CALL** | `` | `(ram, 0x148541c, 8)` | Direct function call |
| 160 | `0x1485384` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1485384` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1485384` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1485384` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1485384` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1485384` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x148538b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x148538f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x1485392` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 176 | `0x1485393` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8007000e, 4)` | Bitwise AND |
| | | | | | |
| 177 | `0x148539c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x14853a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x14853a6` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 180 | `0x14853a6` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14853a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14853a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14853a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14853a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14853a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x14853ab` | **COPY** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x14853ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14853ae` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14853ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14853ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x14853b4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x14853be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x14853be` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 202 | `0x14853be` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 203 | `0x14853be` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 204 | `0x14853be` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 205 | `0x14853be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |