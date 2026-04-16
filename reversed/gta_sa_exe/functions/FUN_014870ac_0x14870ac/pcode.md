_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_014870ac`

> **Function:** `FUN_014870ac` | **Entry:** `0x14870ac` | **Total ops:** 1345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01485dfc` | `0x1485dfc` | — | [method.md](../FUN_01485dfc_0x1485dfc/method.md) | No |
| `FUN_014877bc` | `0x14877bc` | — | [method.md](../FUN_014877bc_0x14877bc/method.md) | No |
| `FUN_01485cec` | `0x1485cec` | — | [method.md](../FUN_01485cec_0x1485cec/method.md) | No |
| `FUN_01485d5c` | `0x1485d5c` | — | [method.md](../FUN_01485d5c_0x1485d5c/method.md) | No |
| `FUN_0148771c` | `0x148771c` | — | [method.md](../FUN_0148771c_0x148771c/method.md) | No |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_014896fc` | `0x14896fc` | — | [method.md](../FUN_014896fc_0x14896fc/method.md) | No |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `?` | `(ram, 0x1001119c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011070, 4)` | — | — | Yes |
| `FUN_0148775c` | `0x148775c` | — | [method.md](../FUN_0148775c_0x148775c/method.md) | No |
| `~CTempBuffer<>` | `0x14896dc` | — | [method.md](../dtor_CTempBuffer_0x14896dc/method.md) | No |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_01484f8c` | `0x1484f8c` | — | [method.md](../FUN_01484f8c_0x1484f8c/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `?` | `(ram, 0x10011170, 4)` | — | — | Yes |
| `FUN_014876ec` | `0x14876ec` | — | [method.md](../FUN_014876ec_0x14876ec/method.md) | No |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `FUN_0148787c` | `0x148787c` | — | [method.md](../FUN_0148787c_0x148787c/method.md) | No |
| `?` | `(ram, 0x10011018, 4)` | — | — | Yes |
| `_HRESULT_FROM_WIN32` | `0x1486dcc` | — | [method.md](../HRESULT_FROM_WIN32_0x1486dcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| ushort[2] | ushort[2 | — |
| ulong | ulong | — |
| void * | void | — |
| bool | bool | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14870af` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14870b1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010ab1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14870bc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14870bc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14870d1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffed64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14870db` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14870e1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14870e8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14870ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14870fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (unique, 0x6800, 4)` | Direct function call |
| 10 | `0x14870fc` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14870fc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14870fc` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14870fc` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14870fc` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14870fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000323, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14870fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14870fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14870fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14870fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14870fc` | **COPY** | `(unique, 0x10000323, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1487104` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x1487108` | **CBRANCH** | `` | `(ram, 0x1487112, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1487112` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1487116` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x148711d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14877bc, 8), (unique, 0x6800, 4), (unique, 0x6600...` | Direct function call |
| 38 | `0x148711d` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148711d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148711d` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148711d` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148711d` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148711d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148711d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148711d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148711d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148711d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1487125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x1487127` | **CBRANCH** | `` | `(ram, 0x148713e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1487134` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x20f, 4)` | Direct function call |
| 64 | `0x1487134` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1487134` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1487134` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1487134` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1487134` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1487134` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1487134` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1487134` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1487134` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1487134` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1487134` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1487134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1487134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1487134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1487139` | **BRANCH** | `` | `(ram, 0x14876c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x1487144` | **CALL** | `` | `(ram, 0x1485d5c, 8)` | Direct function call |
| 80 | `0x1487144` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1487144` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1487144` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1487144` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1487144` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1487144` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1487144` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1487144` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1487144` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1487144` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1487149` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x1487156` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (unique, 0x6800, 4)` | Direct function call |
| 105 | `0x1487156` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1487156` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1487156` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1487156` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1487156` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1487156` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1487156` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1487156` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1487156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1487156` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x148715e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 129 | `0x1487162` | **CBRANCH** | `` | `(ram, 0x148716c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x148717d` | **INT_LESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 131 | `0x148717d` | **CBRANCH** | `` | `(ram, 0x14871a7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x148717f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x13, 2)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x1487186` | **CBRANCH** | `` | `(ram, 0x1487390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x148718c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1487193` | **CBRANCH** | `` | `(ram, 0x14871b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1487195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x148719c` | **CBRANCH** | `` | `(ram, 0x14874fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14871a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x4008, 2)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x14871b1` | **CBRANCH** | `` | `(ram, 0x14871d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x14871ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x14871c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148771c, 8), (stack, 0x8, 4), (unique, 0x6800, 4)...` | Direct function call |
| 142 | `0x14871c8` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14871c8` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14871c8` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14871c8` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14871c8` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14871c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14871c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14871c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14871c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14871c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x14871d0` | **BRANCH** | `` | `(ram, 0x148768e, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x14871d5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x14871dc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 167 | `0x14871dc` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14871dc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14871dc` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14871dc` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14871dc` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14871dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14871dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14871dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14871dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14871dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x14871e2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x14871f1` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 190 | `0x14871f1` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14871f1` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14871f1` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14871f1` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14871f1` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14871f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(register, 0x0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x14871f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14871f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14871f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14871f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x14871fd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x148720e` | **CALL** | `` | `(ram, 0x14896fc, 8), (stack, 0xffffffffffffeed0, 4)` | Direct function call |
| 214 | `0x148720e` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x148720e` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x148720e` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x148720e` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x148720e` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x148720e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x148720e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x148720e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x148720e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x148720e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x148721b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x1487228` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 238 | `0x1487228` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1487228` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1487228` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1487228` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1487228` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1487228` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1487228` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1487228` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1487228` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1487228` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x148722d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x148722f` | **CBRANCH** | `` | `(ram, 0x1487372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x148723b` | **CALL** | `(unique, 0x1000032b, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 263 | `0x148723b` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x148723b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x148723b` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x148723b` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x148723b` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x148723b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x148723b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x148723b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x148723b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x148723b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x148723b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x1487246` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x1487252` | **COPY** | `(stack, 0xffffffffffffeed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x148725c` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x148725c` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x148725c` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x148725c` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x148725c` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x148725c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(unique, 0x6800, 4), (stack, 0xffffffffffffeec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffeecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x148725c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x1487262` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeec8, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x1487265` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x1487267` | **CBRANCH** | `` | `(ram, 0x148734c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x1487274` | **CALLIND** | `(unique, 0x1000032f, 4)` | `(ram, 0x1001119c, 4), (stack, 0xffffffffffffeec8, 4)` | Indirect (virtual/computed) function call |
| 312 | `0x1487274` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1487274` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1487274` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1487274` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1487274` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1487274` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1487274` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1487274` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1487274` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1487274` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1487274` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x1487286` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeec8, 4)` | Load value from memory address |
| | | | | | |
| 336 | `0x1487289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x148728c` | **CBRANCH** | `` | `(ram, 0x14872c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x1487294` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x1487297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x148729a` | **CBRANCH** | `` | `(ram, 0x14872c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x14872a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeecc, 4), (const...` | Store value to memory address |
| 342 | `0x14872a2` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14872a2` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14872a2` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14872a2` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14872a2` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14872a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x14872ab` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x14872bb` | **CALLIND** | `(unique, 0x10000333, 4)` | `(ram, 0x1001119c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 350 | `0x14872bb` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14872bb` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14872bb` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14872bb` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14872bb` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14872bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(register, 0x0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(register, 0x0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14872bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14872bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14872bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14872bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14872bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x14872c7` | **BRANCH** | `` | `(ram, 0x1487338, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x14872d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeec8, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x14872d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeecc, 4), (uniqu...` | Store value to memory address |
| 376 | `0x14872d7` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14872d7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14872d7` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14872d7` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14872d7` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14872d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x14872df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeec8, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x14872e2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011070, 4), (unique, 0x17000, 1)` | Indirect (virtual/computed) function call |
| 384 | `0x14872e2` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x14872e2` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14872e2` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14872e2` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14872e2` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14872e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(register, 0x0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14872e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14872e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14872e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14872e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x14872e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 407 | `0x14872ea` | **CBRANCH** | `` | `(ram, 0x148731a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x14872f2` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x1487301` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x1487316` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x1487318` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 412 | `0x1487318` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1487318` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1487318` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1487318` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1487318` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1487318` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x148731a` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x148731a` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x148731a` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x148731a` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x148731a` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x148731a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x148731a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x148731a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x1487320` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x148732f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x1487338` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1487338` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1487338` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1487338` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1487338` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1487338` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x1487338` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x148733e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 451 | `0x1487347` | **BRANCH** | `` | `(ram, 0x148725c, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x1487352` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffeecc, 4), (const...` | Store value to memory address |
| 453 | `0x1487352` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1487352` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1487352` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1487352` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1487352` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1487352` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x148735b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 460 | `0x148735b` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x148735b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x148735b` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x148735b` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x148735b` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x148735b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x148735b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x148735b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x148735b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x148735b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x1487368` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148775c, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 483 | `0x1487368` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1487368` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1487368` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1487368` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1487368` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1487368` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1487368` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1487368` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1487368` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1487368` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x1487370` | **BRANCH** | `` | `(ram, 0x1487379, 1)` | Unconditional jump to target address |
| | | | | | |
| 506 | `0x1487372` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x1487379` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 508 | `0x1487379` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x1487379` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1487379` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1487379` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1487379` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1487379` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1487379` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x1487386` | **CALL** | `` | `(ram, 0x14896dc, 8)` | Direct function call |
| 530 | `0x1487386` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1487386` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1487386` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1487386` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1487386` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1487386` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1487386` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1487386` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1487386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1487386` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x148738b` | **BRANCH** | `` | `(ram, 0x148768e, 1)` | Unconditional jump to target address |
| | | | | | |
| 553 | `0x1487390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 554 | `0x1487390` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1487390` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1487390` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1487390` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1487390` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1487390` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1487390` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1487390` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1487390` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1487390` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 574 | `0x14873a1` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 575 | `0x14873a1` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x14873a1` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x14873a1` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x14873a1` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x14873a1` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x14873a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(register, 0x0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14873a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14873a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14873a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14873a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x14873a6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x14873ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x14873b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x14873c0` | **CBRANCH** | `` | `(ram, 0x14873d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x14873c2` | **COPY** | `(stack, 0xffffffffffffed7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x14873cc` | **BRANCH** | `` | `(ram, 0x148747a, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x14873d8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 603 | `0x14873d8` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x14873d8` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x14873d8` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x14873d8` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x14873d8` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x14873d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(unique, 0x6800, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x14873d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14873d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x14873d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14873d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x14873de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 625 | `0x14873ed` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 626 | `0x14873f5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x10000337, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 627 | `0x14873f5` | **CBRANCH** | `` | `(ram, 0x1487439, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 628 | `0x14873f5` | **CAST** | `(unique, 0x10000337, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x14873fd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 630 | `0x1487400` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x8, 4)` | Direct function call |
| 631 | `0x1487400` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1487400` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1487400` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1487400` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1487400` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1487400` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1487400` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1487400` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1487400` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1487400` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x148740d` | **CBRANCH** | `` | `(ram, 0x1487439, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x148741d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffed64, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x148741d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffed64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x1487437` | **BRANCH** | `` | `(ram, 0x1487453, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x1487439` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x1487439` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x1487439` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x1487439` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x1487439` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x1487439` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffeeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x1487439` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x148743f` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 680 | `0x1487442` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x1487448` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 682 | `0x1487448` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1487448` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1487448` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1487448` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1487448` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1487448` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1487448` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1487448` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1487448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1487448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x1487453` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x1487453` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x1487453` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x1487453` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x1487453` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x1487453` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffed74, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x1487453` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x148746f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8), (stack, 0xffffffffffffed74, 4), (sta...` | Direct function call |
| 728 | `0x148746f` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x148746f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x148746f` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x148746f` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x148746f` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x148746f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x148746f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x148746f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x148746f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x148746f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x148747a` | **MULTIEQUAL** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (ram, 0x10011018, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x148747a` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x148747a` | **MULTIEQUAL** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (ram, 0x10011070, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x148747a` | **MULTIEQUAL** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (ram, 0x10011170, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x148747a` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x148747a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffed7c, 4)` | `(stack, 0xffffffffffffed7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (stack, 0xffffffffffffeea...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (stack, 0xffffffffffffeeb...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeebc, 4)` | `(unique, 0x6800, 4), (stack, 0xffffffffffffeebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (stack, 0xffffffffffffeec...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (stack, 0xffffffffffffeed...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x148747a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 773 | `0x1487480` | **COPY** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffed7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x1487486` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffed7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 775 | `0x148748d` | **CBRANCH** | `` | `(ram, 0x14874b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x1487499` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x14874a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 778 | `0x14874a6` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 779 | `0x14874a6` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x14874a6` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x14874a6` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x14874a6` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x14874a6` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x14874a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x14874a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x14874a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x14874a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x14874a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x14874b6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 798 | `0x14874c8` | **CALLIND** | `` | `(ram, 0x10011170, 4), (stack, 0xffffffffffffed7c, 4), (co...` | Indirect (virtual/computed) function call |
| 799 | `0x14874c8` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x14874c8` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x14874c8` | **INDIRECT** | `(ram, 0x10011070, 4)` | `(ram, 0x10011070, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x14874c8` | **INDIRECT** | `(ram, 0x10011170, 4)` | `(ram, 0x10011170, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x14874c8` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x14874c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeea8, 4)` | `(stack, 0xffffffffffffeea8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb0, 4)` | `(stack, 0xffffffffffffeeb0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb4, 4)` | `(stack, 0xffffffffffffeeb4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeeb8, 4)` | `(stack, 0xffffffffffffeeb8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeebc, 4)` | `(stack, 0xffffffffffffeebc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeec4, 4)` | `(stack, 0xffffffffffffeec4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeec8, 4)` | `(stack, 0xffffffffffffeec8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeecc, 4)` | `(stack, 0xffffffffffffeecc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffeed0, 4)` | `(stack, 0xffffffffffffeed0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x14874c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x14874c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x14874c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)