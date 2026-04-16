# P-code Listing: `FUN_0148599c`

> **Function:** `FUN_0148599c` | **Entry:** `0x148599c` | **Total ops:** 171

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
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `FUN_014856cc` | `0x14856cc` | — | [method.md](../FUN_014856cc_0x14856cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| ulong | ulong | — |
| void * | void | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148599f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14859a1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x100109f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14859ac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14859ac` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14859b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 5 | `0x14859b7` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14859b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000cc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14859b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14859b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14859b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14859b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14859b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14859b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14859b7` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14859c2` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 15 | `0x14859c2` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14859c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14859c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14859c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14859c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14859c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14859c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14859c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14859c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14859c7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14859d1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14859d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14859d8` | **CBRANCH** | `` | `(ram, 0x14859e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14859da` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14859e1` | **BRANCH** | `` | `(ram, 0x1485a50, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x14859e7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0x10, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x14859e7` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14859e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14859e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14859e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14859e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14859e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14859e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14859e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x14859ed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000ab, 4), (const, 0x2, 4)` | Integer addition |
| 40 | `0x14859ed` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x14859fb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000d0, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 42 | `0x14859fb` | **CBRANCH** | `` | `(ram, 0x1485a29, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x14859fb` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1485a01` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 45 | `0x1485a01` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1485a01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1485a01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1485a01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7100, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1485a01` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1485a01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1485a01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1485a01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1485a01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1485a0c` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 55 | `0x1485a0e` | **CBRANCH** | `` | `(ram, 0x1485a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1485a19` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x1485a19` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x1485a19` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 59 | `0x1485a19` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1485a27` | **BRANCH** | `` | `(ram, 0x1485a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x1485a29` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1485a29` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1485a29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x1485a2d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1485a30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 72 | `0x1485a30` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1485a30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1485a30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1485a30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1485a30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1485a30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1485a30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1485a30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1485a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x1485a38` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1485a38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1485a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x1485a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xffffffffffffffc4, 4), (sta...` | Direct function call |
| 92 | `0x1485a48` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1485a48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1485a48` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1485a48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1485a48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1485a48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1485a48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1485a48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1485a48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1485a48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x1485a50` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1485a50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1485a50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x1485a53` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x1485a56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x1485a5a` | **CBRANCH** | `` | `(ram, 0x1485a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x1485a5c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1485a63` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1485a6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x1485a6d` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 120 | `0x1485a6d` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1485a6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1485a6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1485a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1485a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1485a6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x1485a75` | **BRANCH** | `` | `(ram, 0x1485aa3, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x1485a89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14856cc, 8), (stack, 0x8, 4), (stack, 0xc, 2), (s...` | Direct function call |
| 135 | `0x1485a89` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1485a89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1485a89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1485a89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1485a89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1485a89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x1485a91` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1485a98` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x1485a9b` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 150 | `0x1485a9b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1485a9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1485a9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1485a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1485a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1485a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x1485aa0` | **COPY** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x1485aa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1485aa3` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1485aa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x1485aa9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x1485ab3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x1485ab3` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 170 | `0x1485ab3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |