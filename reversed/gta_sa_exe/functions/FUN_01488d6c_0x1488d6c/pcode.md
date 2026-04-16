_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01488d6c`

> **Function:** `FUN_01488d6c` | **Entry:** `0x1488d6c` | **Total ops:** 1671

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
| `?` | `(ram, 0x10011040, 4)` | — | — | Yes |
| `AtlHresultFromLastError` | `0x148503c` | ATL | [method.md](../ATL_AtlHresultFromLastError_0x148503c/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `?` | `(ram, 0x10011194, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011084, 4)` | — | — | Yes |
| `FUN_01484f8c` | `0x1484f8c` | — | [method.md](../FUN_01484f8c_0x1484f8c/method.md) | No |
| `?` | `(ram, 0x10011178, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001117c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| ulong | ulong | — |
| int | int | — |
| long | long | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488d75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1488d79` | **CBRANCH** | `` | `(ram, 0x1488d81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1488d7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1488d7f` | **CBRANCH** | `` | `(ram, 0x1488d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1488d8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1488d8e` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1488d8e` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1488d8e` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1488d8e` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1488d97` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x1488d97` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1488d97` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1488d97` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1488d97` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1488d9d` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x1488da2, 4)` | Direct copy/assignment of a value |
| 25 | `0x1488d9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 26 | `0x1488d9d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1488d9d` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1488d9d` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1488d9d` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1488d9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1488dab` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x1488db0, 4)` | Direct copy/assignment of a value |
| 54 | `0x1488dab` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 55 | `0x1488dab` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1488dab` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1488dab` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1488dab` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1488dab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1488db0` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1488db5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1488dbf` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1488dc0` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x1488dc6, 4)` | Direct copy/assignment of a value |
| 87 | `0x1488dc0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011040, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x1488dc0` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1488dc0` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1488dc0` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1488dc0` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x6800, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1488dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x1488dcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x1488dd3` | **CBRANCH** | `` | `(ram, 0x1488df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x1488dd5` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x1488dda, 4)` | Direct copy/assignment of a value |
| 122 | `0x1488dd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 123 | `0x1488dd5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1488dd5` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1488dd5` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1488dd5` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1488dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x1488de0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x1488de6` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x1488deb, 4)` | Direct copy/assignment of a value |
| 140 | `0x1488de6` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 141 | `0x1488de6` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1488de6` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1488de6` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1488de6` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1488de6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x1488df6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x1488e00` | **CBRANCH** | `` | `(ram, 0x1488e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x1488e02` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x8007007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x1488e0c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x1488e12` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x1488e17, 4)` | Direct copy/assignment of a value |
| 162 | `0x1488e12` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 163 | `0x1488e12` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1488e12` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1488e12` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1488e12` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1488e12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x1488e22` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x1488e2c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x1488e33` | **CALLIND** | `(unique, 0x100002a4, 4)` | `(ram, 0x10011194, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x1488e33` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1488e33` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1488e33` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1488e33` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x6800, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1488e33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1488e33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x1488e3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x1488e43` | **CBRANCH** | `` | `(ram, 0x1488f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x1488e4c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x1488e4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x1488e53` | **CBRANCH** | `` | `(ram, 0x1488e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x1488e55` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x1488e5f` | **BRANCH** | `` | `(ram, 0x1488ef8, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x1488e68` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488e6e, 4)` | Direct copy/assignment of a value |
| 224 | `0x1488e68` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4)` | Indirect (virtual/computed) function call |
| 225 | `0x1488e68` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1488e68` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1488e68` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1488e68` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1488e68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1488e6e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000223, 4), (const, 0x2, 4)` | Integer addition |
| 252 | `0x1488e6e` | **INT_MULT** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 253 | `0x1488e82` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002a8, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 254 | `0x1488e82` | **CBRANCH** | `` | `(ram, 0x1488ebf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 255 | `0x1488e82` | **CAST** | `(unique, 0x100002a8, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x1488e8b` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488e90, 4)` | Direct copy/assignment of a value |
| 257 | `0x1488e8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 258 | `0x1488e8b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1488e8b` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1488e8b` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1488e8b` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x7100, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1488e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x1488e96` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 286 | `0x1488e98` | **CBRANCH** | `` | `(ram, 0x1488ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x1488ea6` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x1488ea6` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x1488ea6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| 290 | `0x1488ea6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x1488ebd` | **BRANCH** | `` | `(ram, 0x1488ed7, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1488ebf` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1488ebf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x1488ec6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x1488ecc` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488ed1, 4)` | Direct copy/assignment of a value |
| 320 | `0x1488ecc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 321 | `0x1488ecc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1488ecc` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1488ecc` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1488ecc` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1488ecc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1488ed7` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1488ed7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x1488ee1` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x1488ee5` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100002b4, 4)` | Direct copy/assignment of a value |
| 377 | `0x1488ee5` | **CAST** | `(unique, 0x100002b4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x1488eec` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x1488eed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8)` | Direct function call |
| 380 | `0x1488eed` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1488eed` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1488eed` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1488eed` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1488eed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x1488ef8` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x1488ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x1488efe` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x1488f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x1488f0b` | **CBRANCH** | `` | `(ram, 0x1488f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x1488f0d` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x1488f17` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 446 | `0x1488f1d` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 447 | `0x1488f1d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1488f1d` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1488f1d` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1488f1d` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1488f1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x1488f34` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488f3a, 4)` | Direct copy/assignment of a value |
| 474 | `0x1488f34` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4)` | Indirect (virtual/computed) function call |
| 475 | `0x1488f34` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1488f34` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1488f34` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1488f34` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1488f34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x1488f46` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffed0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 508 | `0x1488f4c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x10d, 4), (unique, 0x100002b8, 4)` | Unsigned integer less-than (<) |
| 509 | `0x1488f4c` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x1488f51` | **CBRANCH** | `` | `(ram, 0x1488f73, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x1488f53` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x1488f5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x1488f63` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488f68, 4)` | Direct copy/assignment of a value |
| 514 | `0x1488f63` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 515 | `0x1488f63` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1488f63` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1488f63` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1488f63` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1488f63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 542 | `0x1488f79` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x1488f80` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x1488f80` | **PTRADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x1000025f, 4), (stack, 0xfffffffffffffed0, 4), ...` | Pointer arithmetic with element-size scaling |
| 545 | `0x1488f80` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x1488f88` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(const, 0x1488f8e, 4)` | Direct copy/assignment of a value |
| 547 | `0x1488f88` | **CALLIND** | `` | `(ram, 0x10011084, 4)` | Indirect (virtual/computed) function call |
| 548 | `0x1488f88` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1488f88` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1488f88` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1488f88` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x7d00, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1488f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x1488f8e` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x1488f8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x1488f8e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 615 | `0x1488f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x1488f9b` | **CBRANCH** | `` | `(ram, 0x1488fac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x1488f9d` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x1488fa7` | **BRANCH** | `` | `(ram, 0x1489048, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x1488fb0` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488fb6, 4)` | Direct copy/assignment of a value |
| 620 | `0x1488fb0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4)` | Indirect (virtual/computed) function call |
| 621 | `0x1488fb0` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1488fb0` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1488fb0` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1488fb0` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1488fb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x1488fb6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 655 | `0x1488fc5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 656 | `0x1488fcc` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 657 | `0x1488fcc` | **CBRANCH** | `` | `(ram, 0x148900d, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x1488fd4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 659 | `0x1488fd7` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1488fdc, 4)` | Direct copy/assignment of a value |
| 660 | `0x1488fd7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x4, 4)` | Direct function call |
| 661 | `0x1488fd7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1488fd7` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1488fd7` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1488fd7` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1488fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x1488fe2` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 695 | `0x1488fe4` | **CBRANCH** | `` | `(ram, 0x148900d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x1488ff4` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 697 | `0x1488ff4` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 698 | `0x1488ff4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| 699 | `0x1488ff4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x148900b` | **BRANCH** | `` | `(ram, 0x1489027, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x148900d` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x148900d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x1489013` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 734 | `0x1489016` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x148901c` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x1489021, 4)` | Direct copy/assignment of a value |
| 736 | `0x148901c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 737 | `0x148901c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x148901c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x148901c` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x148901c` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x148901c` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x148901c` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x148901c` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x148901c` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x148901c` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x148901c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x1489027` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x1489027` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 801 | `0x1489031` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x1489035` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100002c8, 4)` | Direct copy/assignment of a value |
| 803 | `0x1489035` | **CAST** | `(unique, 0x100002c8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x148903c` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x148903d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8)` | Direct function call |
| 806 | `0x148903d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x148903d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x148903d` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x148903d` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x148903d` | **INDIRECT** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x148903d` | **INDIRECT** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x148903d` | **INDIRECT** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x148903d` | **INDIRECT** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x148903d` | **INDIRECT** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x148903d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 840 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011178, 4)` | `(ram, 0x10011178, 4), (ram, 0x10011178, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x1001117c, 4)` | `(ram, 0x1001117c, 4), (ram, 0x1001117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011194, 4)` | `(ram, 0x10011194, 4), (ram, 0x10011194, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x10011548, 4)` | `(ram, 0x10011548, 4), (ram, 0x10011548, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x1489048` | **MULTIEQUAL** | `(ram, 0x1001154c, 1)` | `(ram, 0x1001154c, 1), (ram, 0x1001154c, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x1489048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)