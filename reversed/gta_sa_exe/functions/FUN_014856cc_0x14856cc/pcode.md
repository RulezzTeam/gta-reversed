# P-code Listing: `FUN_014856cc`

> **Function:** `FUN_014856cc` | **Entry:** `0x14856cc` | **Total ops:** 677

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
| `FUN_01485afc` | `0x1485afc` | — | [method.md](../FUN_01485afc_0x1485afc/method.md) | No |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `~CTempBuffer<>` | `0x14896dc` | — | [method.md](../dtor_CTempBuffer_0x14896dc/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `?` | `(ram, 0x10011064, 4)` | — | — | Yes |
| `AtlHresultFromLastError` | `0x148503c` | ATL | [method.md](../ATL_AtlHresultFromLastError_0x148503c/method.md) | No |
| `?` | `(ram, 0x10011060, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001105c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011058, 4)` | — | — | Yes |
| `FUN_014896bc` | `0x14896bc` | — | [method.md](../FUN_014896bc_0x14896bc/method.md) | No |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |
| `FUN_01485b2c` | `0x1485b2c` | — | [method.md](../FUN_01485b2c_0x1485b2c/method.md) | No |
| `?` | `(ram, 0x10011054, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| long | long | — |
| ulong | ulong | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14856cf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14856d1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010a33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14856dc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14856dc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14856ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffb84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14856f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 6 | `0x14856f7` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14856f7` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14856f7` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14856f7` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14856f7` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14856f7` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14856f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cf, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14856f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14856f7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14856f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14856f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14856f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14856f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14856f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14856f7` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1485702` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 22 | `0x1485702` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1485702` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1485702` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1485702` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1485702` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1485702` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1485702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1485702` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1485702` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1485702` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1485702` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1485702` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1485702` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1485702` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1485702` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1485707` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1485718` | **CALL** | `` | `(ram, 0x1485afc, 8), (register, 0x4, 4)` | Direct function call |
| 39 | `0x1485718` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1485718` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1485718` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1485718` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1485718` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1485718` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1485718` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1485718` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1485718` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1485718` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1485718` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1485718` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1485718` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1485718` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1485718` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x1485723` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 55 | `0x1485723` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1485723` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1485723` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1485723` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1485723` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1485723` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1485723` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1485723` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1485723` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1485723` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1485723` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1485723` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1485723` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1485723` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1485723` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1485728` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x1485728` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x148572f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1485732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x1485736` | **CBRANCH** | `` | `(ram, 0x1485747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1485738` | **COPY** | `(stack, 0xfffffffffffffb98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1485742` | **BRANCH** | `` | `(ram, 0x14857c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x148574b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x148574b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148574b` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148574b` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148574b` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148574b` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148574b` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148574b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148574b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148574b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148574b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148574b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148574b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148574b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148574b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148574b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x148574b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x1485751` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001a5, 4), (const, 0x2, 4)` | Integer addition |
| 95 | `0x1485751` | **INT_MULT** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x148575f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001d7, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 97 | `0x148575f` | **CBRANCH** | `` | `(ram, 0x1485799, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 98 | `0x148575f` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1485765` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 100 | `0x1485765` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1485765` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1485765` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1485765` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1485765` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1485765` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1485765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7100, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1485765` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1485765` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1485765` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1485765` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1485765` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1485770` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 118 | `0x1485772` | **CBRANCH** | `` | `(ram, 0x1485799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x148577d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffb84, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x148577d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffb84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x1485797` | **BRANCH** | `` | `(ram, 0x14857ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1485799` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x1485799` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1485799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x148579d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x14857a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 141 | `0x14857a0` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14857a0` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14857a0` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14857a0` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14857a0` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14857a0` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14857a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14857a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14857a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14857a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14857a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14857a0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x14857ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb90, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14857ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x14857be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xfffffffffffffb90, 4), (sta...` | Direct function call |
| 177 | `0x14857be` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14857be` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14857be` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14857be` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14857be` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14857be` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14857be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14857be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14857be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14857be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14857be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14857be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14857c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x14857c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x14857cf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffb98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x14857d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x14857d6` | **CBRANCH** | `` | `(ram, 0x148580b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x14857e2` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001ab, 4), (const, 0x8, 4)` | Left bit shift |
| 216 | `0x14857e2` | **INT_ZEXT** | `(unique, 0x100001ab, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 217 | `0x14857ec` | **CALL** | `` | `(ram, 0x14896dc, 8)` | Direct function call |
| 218 | `0x14857ec` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14857ec` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14857ec` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14857ec` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14857ec` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14857ec` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14857ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14857ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14857ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14857ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14857ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14857ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14857ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14857ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14857ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x14857f1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x14857f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x14857fb` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 236 | `0x14857fb` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14857fb` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14857fb` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14857fb` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14857fb` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14857fb` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14857fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14857fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14857fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14857fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14857fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14857fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14857fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14857fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14857fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1485800` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x1485806` | **BRANCH** | `` | `(ram, 0x148597c, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x1485813` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011064, 4), (stack, 0xfffffffffffffb98, 4), (co...` | Indirect (virtual/computed) function call |
| 254 | `0x1485813` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1485813` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1485813` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1485813` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1485813` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1485813` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1485813` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1485813` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1485813` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1485813` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1485813` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1485813` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x148581c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x1485820` | **CBRANCH** | `` | `(ram, 0x1485832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x1485822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 275 | `0x1485822` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1485822` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1485822` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1485822` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1485822` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1485822` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1485822` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1485822` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1485822` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1485822` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1485822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1485822` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x148582d` | **BRANCH** | `` | `(ram, 0x148593c, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x148583e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011060, 4), (register, 0x0, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 296 | `0x148583e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x148583e` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x148583e` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x148583e` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x148583e` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x148583e` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x148583e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x148583e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x148583e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x148583e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x148583e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x148583e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x148584a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x1485851` | **CBRANCH** | `` | `(ram, 0x1485863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x1485853` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 318 | `0x1485853` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1485853` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1485853` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1485853` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1485853` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1485853` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1485853` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1485853` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1485853` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1485853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1485853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1485853` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x148585e` | **BRANCH** | `` | `(ram, 0x148593c, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x148586e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001105c, 4), (stack, 0xffffffffffffffdc, 4), (re...` | Indirect (virtual/computed) function call |
| 339 | `0x148586e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x148586e` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x148586e` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x148586e` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x148586e` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x148586e` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x148586e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x148586e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x148586e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x148586e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x148586e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x148586e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x148587a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x1485881` | **CBRANCH** | `` | `(ram, 0x1485893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x1485883` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 361 | `0x1485883` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1485883` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1485883` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1485883` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1485883` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1485883` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1485883` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1485883` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1485883` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1485883` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1485883` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1485883` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x148588e` | **BRANCH** | `` | `(ram, 0x148593c, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x148589e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011058, 4), (stack, 0xffffffffffffffdc, 4), (re...` | Indirect (virtual/computed) function call |
| 382 | `0x148589e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x148589e` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x148589e` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x148589e` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x148589e` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x148589e` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x148589e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x148589e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x148589e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x148589e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x148589e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x148589e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x14858b0` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 400 | `0x14858b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 401 | `0x14858c1` | **CALL** | `` | `(ram, 0x14896bc, 8), (register, 0x4, 4)` | Direct function call |
| 402 | `0x14858c1` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14858c1` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14858c1` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14858c1` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14858c1` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14858c1` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14858c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001d3, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14858c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14858c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14858c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14858c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14858c1` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x14858ce` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 422 | `0x14858ce` | **COPY** | `(stack, 0xfffffffffffffff9, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x14858db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 424 | `0x14858db` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14858db` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14858db` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14858db` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14858db` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14858db` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14858db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14858db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14858db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14858db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14858db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14858db` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x14858e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x14858e2` | **CBRANCH** | `` | `(ram, 0x14858f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x14858e4` | **COPY** | `(stack, 0xfffffffffffffbac, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x14858ee` | **BRANCH** | `` | `(ram, 0x148593c, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x14858fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 448 | `0x14858fe` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14858fe` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14858fe` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14858fe` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14858fe` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14858fe` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14858fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14858fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14858fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14858fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14858fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14858fe` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x1485904` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0x0, 4)` | Direct function call |
| 468 | `0x1485904` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1485904` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1485904` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1485904` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1485904` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1485904` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1485904` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1485904` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1485904` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1485904` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1485904` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1485904` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x1485912` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 488 | `0x1485912` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1485912` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1485912` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1485912` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1485912` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1485912` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1485912` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1485912` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1485912` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1485912` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1485912` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1485912` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x148591a` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | Integer addition |
| 508 | `0x148591a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 509 | `0x148591a` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x148591a` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x148591a` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x148591a` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x148591a` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x148591a` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x148591a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x148591a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x1485928` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8), (stack, 0x10, 4)` | Direct function call |
| 518 | `0x1485928` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1485928` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1485928` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1485928` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1485928` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1485928` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1485928` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1485928` | **INDIRECT** | `(stack, 0xfffffffffffffb74, 4)` | `(stack, 0x10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1485928` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1485928` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1485928` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1485928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1485928` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x1485931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485b2c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 539 | `0x1485931` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1485931` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1485931` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1485931` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1485931` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1485931` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1485931` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1485931` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1485931` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1485931` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1485931` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1485931` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x148593c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 559 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x148593c` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x148593c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x148593c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x1485940` | **CBRANCH** | `` | `(ram, 0x148594c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x1485946` | **CALLIND** | `` | `(ram, 0x10011054, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 581 | `0x1485946` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1485946` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1485946` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1485946` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1485946` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1485946` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1485946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1485946` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1485946` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1485946` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1485946` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1485946` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x148594c` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x148594c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x148594c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x1485958` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001af, 4), (const, 0x8, 4)` | Left bit shift |
| 619 | `0x1485958` | **INT_ZEXT** | `(unique, 0x100001af, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 620 | `0x1485962` | **CALL** | `` | `(ram, 0x14896dc, 8)` | Direct function call |
| 621 | `0x1485962` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1485962` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1485962` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1485962` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1485962` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1485962` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1485962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1485962` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1485962` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1485962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1485962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x1485967` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x148596e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x1485971` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6600, 4)` | Direct function call |
| 642 | `0x1485971` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1485971` | **INDIRECT** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1485971` | **INDIRECT** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1485971` | **INDIRECT** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1485971` | **INDIRECT** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1485971` | **INDIRECT** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1485971` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1485971` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1485971` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1485971` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1485971` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x148597c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffbac, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4), (ram, 0x10011054, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4), (ram, 0x10011058, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4), (ram, 0x1001105c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4), (ram, 0x10011060, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x148597c` | **MULTIEQUAL** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4), (ram, 0x10011064, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x148597c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x1485985` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x1485992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 670 | `0x1485992` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 671 | `0x1485992` | **COPY** | `(ram, 0x10011054, 4)` | `(ram, 0x10011054, 4)` | Direct copy/assignment of a value |
| 672 | `0x1485992` | **COPY** | `(ram, 0x10011058, 4)` | `(ram, 0x10011058, 4)` | Direct copy/assignment of a value |
| 673 | `0x1485992` | **COPY** | `(ram, 0x1001105c, 4)` | `(ram, 0x1001105c, 4)` | Direct copy/assignment of a value |
| 674 | `0x1485992` | **COPY** | `(ram, 0x10011060, 4)` | `(ram, 0x10011060, 4)` | Direct copy/assignment of a value |
| 675 | `0x1485992` | **COPY** | `(ram, 0x10011064, 4)` | `(ram, 0x10011064, 4)` | Direct copy/assignment of a value |
| 676 | `0x1485992` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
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
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |