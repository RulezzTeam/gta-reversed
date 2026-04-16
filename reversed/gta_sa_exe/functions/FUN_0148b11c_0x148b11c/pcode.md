_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0148b11c`

> **Function:** `FUN_0148b11c` | **Entry:** `0x148b11c` | **Total ops:** 1195

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01487a4c` | `0x1487a4c` | — | [method.md](../FUN_01487a4c_0x1487a4c/method.md) | No |
| `FUN_0148526c` | `0x148526c` | — | [method.md](../FUN_0148526c_0x148526c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_014850dc` | `0x14850dc` | — | [method.md](../FUN_014850dc_0x14850dc/method.md) | No |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_0148501c` | `0x148501c` | — | [method.md](../FUN_0148501c_0x148501c/method.md) | No |
| `?` | `(ram, 0x10011040, 4)` | — | — | Yes |
| `AtlHresultFromLastError` | `0x148503c` | ATL | [method.md](../ATL_AtlHresultFromLastError_0x148503c/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_01484f8c` | `0x1484f8c` | — | [method.md](../FUN_01484f8c_0x1484f8c/method.md) | No |
| `FUN_0148507c` | `0x148507c` | — | [method.md](../FUN_0148507c_0x148507c/method.md) | No |
| `?` | `(ram, 0x10011038, 4)` | — | — | Yes |
| `ocscpy` | `0x1484fec` | — | [method.md](../ocscpy_0x1484fec/method.md) | No |
| `FUN_01484fdc` | `0x1484fdc` | — | [method.md](../FUN_01484fdc_0x1484fdc/method.md) | No |
| `FUN_0148b61c` | `0x148b61c` | — | [method.md](../FUN_0148b61c_0x148b61c/method.md) | No |
| `FUN_0148b7fc` | `0x148b7fc` | — | [method.md](../FUN_0148b7fc_0x148b7fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| long | long | — |
| wchar_t[524] | wchar_t[524 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148b12b` | **COPY** | `(stack, 0xfffffffffffff640, 4)` | `(const, 0x148b130, 4)` | Direct copy/assignment of a value |
| 1 | `0x148b12b` | **CALL** | `` | `(ram, 0x1487a4c, 8)` | Direct function call |
| 2 | `0x148b12b` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x148b12b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148b12b` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148b12b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x148b130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x148b134` | **CBRANCH** | `` | `(ram, 0x148b162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x148b136` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x148b136` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148b136` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x148b136` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x148b136` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x148b139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 31 | `0x148b139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x148b13c` | **CBRANCH** | `` | `(ram, 0x148b162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x148b141` | **LOAD** | `(unique, 0x10000390, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x148b141` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x148b141` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x148b148` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x148b14b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x148b152` | **COPY** | `(stack, 0xfffffffffffff634, 4)` | `(const, 0x148b157, 4)` | Direct copy/assignment of a value |
| 39 | `0x148b152` | **CALL** | `` | `(ram, 0x148526c, 8)` | Direct function call |
| 40 | `0x148b152` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148b152` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148b152` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x6800, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148b152` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x148b15a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x148b160` | **BRANCH** | `` | `(ram, 0x148b136, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x148b162` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x148b162` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x148b162` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x148b162` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x148b162` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x148b16c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x148b171` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x148b171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x148b171` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x148b174, 4)` | Direct copy/assignment of a value |
| 73 | `0x148b171` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x148b171` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148b171` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148b171` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x6800, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148b171` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148b171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x148b17a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 90 | `0x148b181` | **CBRANCH** | `` | `(ram, 0x148b1a5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 91 | `0x148b181` | **COPY** | `(unique, 0x1000038c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x148b195` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x148b19a, 4)` | Direct copy/assignment of a value |
| 93 | `0x148b195` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 94 | `0x148b195` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x148b195` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x148b195` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffff67c, 4)` | `(register, 0x0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148b195` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000038c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x148b1a5` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x148b1aa, 4)` | Direct copy/assignment of a value |
| 104 | `0x148b1a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 105 | `0x148b1a5` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148b1a5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x148b1a5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000038c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x148b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x148b1b3` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x148b1b8, 4)` | Direct copy/assignment of a value |
| 121 | `0x148b1b3` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 122 | `0x148b1b3` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x148b1b3` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x148b1b3` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x148b1b3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x148b1b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x148b1bd` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x148b1c2, 4)` | Direct copy/assignment of a value |
| 139 | `0x148b1bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148501c, 8)` | Direct function call |
| 140 | `0x148b1bd` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x148b1bd` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x148b1bd` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x148b1bd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x148b1bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x148b1c5` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x148b1ca` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x148b1d5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011040, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x148b1d5` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x148b1d5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x148b1d5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x6800, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x148b1d5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x148b1d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x148b1d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000384, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x148b1d5` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x148b1e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x148b1e8` | **CBRANCH** | `` | `(ram, 0x148b216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x148b1ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 180 | `0x148b1ea` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x148b1ea` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x148b1ea` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x148b1ea` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x148b1ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x148b1ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x148b1f5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x148b1fb` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 193 | `0x148b1fb` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x148b1fb` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x148b1fb` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffff678, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x148b1fb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x148b1fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x148b1fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x148b206` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 206 | `0x148b206` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x148b206` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x148b206` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffff678, 4)` | `(stack, 0xfffffffffffff678, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x148b206` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x148b206` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x148b206` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x148b216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x148b220` | **CBRANCH** | `` | `(ram, 0x148b24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x148b222` | **COPY** | `(stack, 0xfffffffffffff674, 4)` | `(const, 0x8007007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x148b22c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x148b232` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 223 | `0x148b232` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x148b232` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x148b232` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x148b232` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x148b232` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x148b232` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x148b23d` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 236 | `0x148b23d` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x148b23d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x148b23d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x148b23d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x148b23d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x148b23d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x148b24d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x148b256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x148b25a` | **CBRANCH** | `` | `(ram, 0x148b26b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x148b25c` | **COPY** | `(stack, 0xfffffffffffff65c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x148b266` | **BRANCH** | `` | `(ram, 0x148b307, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x148b26f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 254 | `0x148b26f` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x148b26f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x148b26f` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x148b26f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x148b26f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x148b26f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x148b275` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x148b284` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 273 | `0x148b28b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x10000398, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 274 | `0x148b28b` | **CBRANCH** | `` | `(ram, 0x148b2cc, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x148b28b` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x148b293` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 277 | `0x148b296` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x4, 4)` | Direct function call |
| 278 | `0x148b296` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x148b296` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x148b296` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x148b296` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x148b296` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x148b296` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x148b2a3` | **CBRANCH** | `` | `(ram, 0x148b2cc, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x148b2b3` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(register, 0x10, 4), (const, 0xfffff634, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x148b2b3` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(register, 0x10, 4), (const, 0xfffff634, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x148b2b3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| 300 | `0x148b2b3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x148b2ca` | **BRANCH** | `` | `(ram, 0x148b2e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x148b2cc` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x148b2cc` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x148b2cc` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x148b2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x148b2d2` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 321 | `0x148b2d5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x148b2db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 323 | `0x148b2db` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x148b2db` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x148b2db` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x148b2db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x148b2db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x148b2db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x148b2e6` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x148b2e6` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x148b2e6` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffff658, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x148b2e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x148b2fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8), (stack, 0xfffffffffffff654, 4), (sta...` | Direct function call |
| 361 | `0x148b2fc` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x148b2fc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x148b2fc` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x148b2fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x148b2fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x148b2fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x148b307` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x148b307` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x148b307` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x148b307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x148b30d` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffff65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x148b313` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x148b31a` | **CBRANCH** | `` | `(ram, 0x148b347, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x148b31c` | **COPY** | `(stack, 0xfffffffffffff670, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x148b326` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x148b32c` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 406 | `0x148b32c` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x148b32c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x148b32c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x148b32c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x148b32c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x148b32c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x148b337` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 425 | `0x148b337` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x148b337` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x148b337` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x148b337` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x148b337` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x148b337` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x148b34e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x148b355` | **CALL** | `` | `(ram, 0x148507c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 445 | `0x148b355` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x148b355` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x148b355` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x148b355` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x148b355` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x148b355` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x148b35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x148b361` | **CBRANCH** | `` | `(ram, 0x148b370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x148b365` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011038, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 469 | `0x148b365` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x148b365` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x148b365` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x148b365` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x148b365` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x148b365` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x148b36b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x148b36e` | **CBRANCH** | `` | `(ram, 0x148b3e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x148b370` | **COPY** | `(stack, 0xfffffffffffff684, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 493 | `0x148b370` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x148b370` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x148b370` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x148b370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x148b379` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x148b380` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(register, 0x10, 4), (const, 0xfffff684, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x148b380` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x148b387` | **CALL** | `` | `(ram, 0x1484fec, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 516 | `0x148b387` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x148b387` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x148b387` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x148b387` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x148b387` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x148b387` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x148b38f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff684, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x148b396` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484fdc, 8), (unique, 0x6800, 4)` | Direct function call |
| 538 | `0x148b396` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x148b396` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x148b396` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x148b396` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x148b396` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x148b396` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x148b3aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x22, 2)` | Store value to memory address |
| 559 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x148b3aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x148b3aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x148b3aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x148b3aa` | **PTRSUB** | `(unique, 0x10000344, 4)` | `(register, 0x10, 4), (const, 0xfffff684, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x148b3aa` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000344, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x148b3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 2)` | Store value to memory address |
| 570 | `0x148b3ba` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x148b3ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x148b3ba` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x148b3ba` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x148b3ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x148b3ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x148b3ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x148b3ba` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(register, 0x10, 4), (const, 0xfffff684, 4)` | Pointer subtraction or struct field offset access |
| 578 | `0x148b3ba` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 579 | `0x148b3ba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000364, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x148b3c4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff684, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x148b3d0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 582 | `0x148b3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 583 | `0x148b3d7` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x148b3d7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x148b3d7` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(register, 0x0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x148b3d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x148b3d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x148b3d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x148b3e2` | **BRANCH** | `` | `(ram, 0x148b402, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x148b3e4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x148b3f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x148b3f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 608 | `0x148b3f7` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x148b3f7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x148b3f7` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x148b3f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x148b3f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x148b3f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x148b402` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffeb0, 4)` | Signed integer less-than (<) |
| 630 | `0x148b402` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x148b402` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x148b402` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x148b402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x148b409` | **CBRANCH** | `` | `(ram, 0x148b438, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x148b411` | **COPY** | `(stack, 0xfffffffffffff66c, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x148b417` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x148b41d` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 656 | `0x148b41d` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x148b41d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x148b41d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff66c, 4)` | `(stack, 0xfffffffffffff66c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x148b41d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x148b41d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x148b41d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x148b428` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 678 | `0x148b428` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x148b428` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x148b428` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff66c, 4)` | `(stack, 0xfffffffffffff66c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x148b428` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x148b428` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x148b428` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x148b438` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x148b444` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x148b44b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 702 | `0x148b44b` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x148b44b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x148b44b` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x148b44b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x148b44b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x148b44b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x148b456` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 725 | `0x148b45d` | **CBRANCH** | `` | `(ram, 0x148b48c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 726 | `0x148b45d` | **COPY** | `(unique, 0x10000388, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x148b46b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 728 | `0x148b471` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 729 | `0x148b471` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x148b471` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x148b471` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(register, 0x0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000388, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x148b471` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x148b471` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x148b471` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x148b47c` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 751 | `0x148b47c` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x148b47c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x148b47c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x148b47c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x148b47c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x148b47c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x148b48c` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x10011364, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x148b499` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003a4, 4)` | Direct copy/assignment of a value |
| 774 | `0x148b499` | **CAST** | `(unique, 0x100003a4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x148b49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x148b4a0` | **CBRANCH** | `` | `(ram, 0x148b4b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x148b4a2` | **COPY** | `(stack, 0xfffffffffffff650, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x148b4ac` | **BRANCH** | `` | `(ram, 0x148b54d, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x148b4b5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 780 | `0x148b4b5` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x148b4b5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x148b4b5` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000388, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x148b4b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x148b4b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x148b4b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 802 | `0x148b4bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 803 | `0x148b4ca` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 804 | `0x148b4d1` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x100003a8, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 805 | `0x148b4d1` | **CBRANCH** | `` | `(ram, 0x148b512, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 806 | `0x148b4d1` | **CAST** | `(unique, 0x100003a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x148b4d9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 808 | `0x148b4dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x4, 4)` | Direct function call |
| 809 | `0x148b4dc` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x148b4dc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x148b4dc` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffff684, 2)` | `(stack, 0xfffffffffffff684, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x148b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x148b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x148b4dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x148b4e9` | **CBRANCH** | `` | `(ram, 0x148b512, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x148b4f9` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(register, 0x10, 4), (const, 0xfffff634, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x148b4f9` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(register, 0x10, 4), (const, 0xfffff634, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_2.md)