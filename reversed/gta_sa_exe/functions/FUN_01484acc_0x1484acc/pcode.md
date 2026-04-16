_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01484acc`

> **Function:** `FUN_01484acc` | **Entry:** `0x1484acc` | **Total ops:** 876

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
| `FUN_014855ac` | `0x14855ac` | — | [method.md](../FUN_014855ac_0x14855ac/method.md) | No |
| `FUN_0148599c` | `0x148599c` | — | [method.md](../FUN_0148599c_0x148599c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| long | long | — |
| wchar_t[524] | wchar_t[524 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1484adb` | **COPY** | `(stack, 0xfffffffffffff658, 4)` | `(const, 0x1484ae0, 4)` | Direct copy/assignment of a value |
| 1 | `0x1484adb` | **CALL** | `` | `(ram, 0x1487a4c, 8)` | Direct function call |
| 2 | `0x1484adb` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1484adb` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1484adb` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1484adb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1484ae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1484ae4` | **CBRANCH** | `` | `(ram, 0x1484b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1484ae6` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1484ae6` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1484ae6` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1484ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x1484ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 27 | `0x1484ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1484aec` | **CBRANCH** | `` | `(ram, 0x1484b12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1484af1` | **LOAD** | `(unique, 0x10000312, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x1484af1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1484af1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1484af8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1484afb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1484b02` | **COPY** | `(stack, 0xfffffffffffff64c, 4)` | `(const, 0x1484b07, 4)` | Direct copy/assignment of a value |
| 35 | `0x1484b02` | **CALL** | `` | `(ram, 0x148526c, 8)` | Direct function call |
| 36 | `0x1484b02` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1484b02` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1484b02` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x6800, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1484b02` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1484b0a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x1484b10` | **BRANCH** | `` | `(ram, 0x1484ae6, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1484b12` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1484b12` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1484b12` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1484b12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1484b12` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x1484b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x1484b21` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x1484b21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x1484b21` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x1484b24, 4)` | Direct copy/assignment of a value |
| 65 | `0x1484b21` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x1484b21` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1484b21` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1484b21` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x6800, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1484b21` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1484b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1484b2a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x1484b31` | **CBRANCH** | `` | `(ram, 0x1484b55, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 81 | `0x1484b31` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1484b45` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x1484b4a, 4)` | Direct copy/assignment of a value |
| 83 | `0x1484b45` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 84 | `0x1484b45` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1484b45` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1484b45` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(register, 0x0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1484b45` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000030e, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1484b55` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x1484b5a, 4)` | Direct copy/assignment of a value |
| 94 | `0x1484b55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 95 | `0x1484b55` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1484b55` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1484b55` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x1000030e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1484b55` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1484b63` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x1484b68, 4)` | Direct copy/assignment of a value |
| 109 | `0x1484b63` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 110 | `0x1484b63` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1484b63` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1484b63` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1484b63` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1484b63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1484b6d` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x1484b72, 4)` | Direct copy/assignment of a value |
| 125 | `0x1484b6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148501c, 8)` | Direct function call |
| 126 | `0x1484b6d` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1484b6d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1484b6d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1484b6d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1484b6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x1484b75` | **COPY** | `(stack, 0xfffffffffffff654, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1484b7a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x1484b85` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011040, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x1484b85` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1484b85` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1484b85` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x6800, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1484b85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1484b85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000306, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1484b85` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x1484b91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x1484b98` | **CBRANCH** | `` | `(ram, 0x1484bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x1484b9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148503c, 8)` | Direct function call |
| 162 | `0x1484b9a` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1484b9a` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1484b9a` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1484b9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1484b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x1484ba5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x1484bab` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 175 | `0x1484bab` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1484bab` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1484bab` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1484bab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1484bab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1484bb6` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 188 | `0x1484bb6` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1484bb6` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1484bb6` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1484bb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1484bb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x1484bc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x1484bd0` | **CBRANCH** | `` | `(ram, 0x1484bfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x1484bd2` | **COPY** | `(stack, 0xfffffffffffff67c, 4)` | `(const, 0x8007007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x1484bdc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x1484be2` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 205 | `0x1484be2` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1484be2` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1484be2` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffff67c, 4)` | `(stack, 0xfffffffffffff67c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1484be2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1484be2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x1484bed` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 218 | `0x1484bed` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1484bed` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1484bed` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffff67c, 4)` | `(stack, 0xfffffffffffff67c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1484bed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1484bed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x1484bfd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x1484c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x1484c0a` | **CBRANCH** | `` | `(ram, 0x1484c1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x1484c0c` | **COPY** | `(stack, 0xfffffffffffff668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x1484c16` | **BRANCH** | `` | `(ram, 0x1484cb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x1484c1f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 236 | `0x1484c1f` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1484c1f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1484c1f` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1484c1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1484c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1484c25` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x1484c34` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 253 | `0x1484c3b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x1000031a, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 254 | `0x1484c3b` | **CBRANCH** | `` | `(ram, 0x1484c7c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x1484c3b` | **CAST** | `(unique, 0x1000031a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x1484c43` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 257 | `0x1484c46` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (register, 0x4, 4)` | Direct function call |
| 258 | `0x1484c46` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1484c46` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1484c46` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1484c46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1484c46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x1484c53` | **CBRANCH** | `` | `(ram, 0x1484c7c, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x1484c63` | **PTRSUB** | `(unique, 0x1000031e, 4)` | `(register, 0x10, 4), (const, 0xfffff64c, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x1484c63` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(register, 0x10, 4), (const, 0xfffff64c, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x1484c63` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| 278 | `0x1484c63` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x1484c7a` | **BRANCH** | `` | `(ram, 0x1484c96, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x1484c7c` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1484c7c` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1484c7c` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1484c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x1484c82` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 297 | `0x1484c85` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x1484c8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6800, 4), (register, 0x4, 4)` | Direct function call |
| 299 | `0x1484c8b` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1484c8b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1484c8b` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1484c8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1484c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x1484c96` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1484c96` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1484c96` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffff664, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1484c96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1484cac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f8c, 8), (stack, 0xfffffffffffff660, 4), (sta...` | Direct function call |
| 333 | `0x1484cac` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1484cac` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1484cac` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1484cac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1484cac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x1484cb7` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1484cb7` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1484cb7` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1484cb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x1484cbd` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffff668, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x1484cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff668, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x1484cca` | **CBRANCH** | `` | `(ram, 0x1484cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x1484ccc` | **COPY** | `(stack, 0xfffffffffffff678, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x1484cd6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x1484cdc` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 374 | `0x1484cdc` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1484cdc` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1484cdc` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffff678, 4)` | `(stack, 0xfffffffffffff678, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1484cdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1484cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x1484ce7` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 393 | `0x1484ce7` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1484ce7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1484ce7` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffff678, 4)` | `(stack, 0xfffffffffffff678, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1484ce7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1484ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x1484cfe` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x1484d05` | **CALL** | `` | `(ram, 0x148507c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 413 | `0x1484d05` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1484d05` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1484d05` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1484d05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1484d05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x1484d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x1484d11` | **CBRANCH** | `` | `(ram, 0x1484d20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x1484d15` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011038, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 435 | `0x1484d15` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1484d15` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1484d15` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1484d15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1484d15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x1484d1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x1484d1e` | **CBRANCH** | `` | `(ram, 0x1484d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x1484d20` | **COPY** | `(stack, 0xfffffffffffff68c, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 457 | `0x1484d20` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x1484d20` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x1484d20` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x1484d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x1484d29` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x1484d30` | **PTRSUB** | `(unique, 0x100002b2, 4)` | `(register, 0x10, 4), (const, 0xfffff68c, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x1484d30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x1484d37` | **CALL** | `` | `(ram, 0x1484fec, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 478 | `0x1484d37` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1484d37` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1484d37` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1484d37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1484d37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x1484d3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff68c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x1484d46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484fdc, 8), (unique, 0x6800, 4)` | Direct function call |
| 498 | `0x1484d46` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1484d46` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1484d46` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1484d46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1484d46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x1484d5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x22, 2)` | Store value to memory address |
| 517 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1484d5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1484d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1484d5a` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(register, 0x10, 4), (const, 0xfffff68c, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x1484d5a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002c2, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x1484d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 2)` | Store value to memory address |
| 528 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1484d6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1484d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1484d6a` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(register, 0x10, 4), (const, 0xfffff68c, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x1484d6a` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x1484d6a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x1484d74` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff68c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x1484d80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x1484d87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 541 | `0x1484d87` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1484d87` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1484d87` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(register, 0x0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1484d87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1484d87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x1484d92` | **BRANCH** | `` | `(ram, 0x1484db2, 1)` | Unconditional jump to target address |
| | | | | | |
| 561 | `0x1484d94` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x1484da0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x1484da7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 564 | `0x1484da7` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1484da7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1484da7` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1484da7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1484da7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x1484db2` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 584 | `0x1484db2` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x1484db2` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x1484db2` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x1484db2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x1484db9` | **CBRANCH** | `` | `(ram, 0x1484de8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x1484dc1` | **COPY** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x1484dc7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x1484dcd` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 608 | `0x1484dcd` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1484dcd` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1484dcd` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1484dcd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1484dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x1484dd8` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 630 | `0x1484dd8` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1484dd8` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1484dd8` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1484dd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1484dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x1484de3` | **BRANCH** | `` | `(ram, 0x1484eca, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x1484de8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffaa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 653 | `0x1484df4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 654 | `0x1484dfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148526c, 8), (unique, 0x6800, 4), (const, 0x10011...` | Direct function call |
| 655 | `0x1484dfb` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1484dfb` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1484dfb` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1484dfb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1484dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x1484e06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 676 | `0x1484e0d` | **CBRANCH** | `` | `(ram, 0x1484e3c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 677 | `0x1484e0d` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x1484e1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 679 | `0x1484e21` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 680 | `0x1484e21` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1484e21` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1484e21` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(register, 0x0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000030a, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1484e21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1484e21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x1484e2c` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 702 | `0x1484e2c` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1484e2c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1484e2c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff670, 4)` | `(stack, 0xfffffffffffff670, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1484e2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1484e2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x1484e37` | **BRANCH** | `` | `(ram, 0x1484eca, 1)` | Unconditional jump to target address |
| 724 | `0x1484e37` | **COPY** | `(unique, 0x100002ea, 4)` | `(stack, 0xfffffffffffff670, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x1484e3c` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x10011364, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x1484e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 727 | `0x1484e4a` | **CBRANCH** | `` | `(ram, 0x1484e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x1484e5e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 729 | `0x1484e65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14855ac, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 730 | `0x1484e65` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1484e65` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1484e65` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000030a, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1484e65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1484e65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x1484e70` | **BRANCH** | `` | `(ram, 0x1484e96, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x1484e84` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 753 | `0x1484e8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148599c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 754 | `0x1484e8b` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1484e8b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1484e8b` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000030a, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1484e8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1484e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x1484e96` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x1484e96` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x1484e96` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff65c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x1484e96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 796 | `0x1484e9c` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffff65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x1484ea8` | **COPY** | `(stack, 0xfffffffffffff66c, 4)` | `(stack, 0xfffffffffffff65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 798 | `0x1484eae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 799 | `0x1484eb4` | **CALL** | `` | `(ram, 0x14889dc, 8), (unique, 0x6800, 4)` | Direct function call |
| 800 | `0x1484eb4` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1484eb4` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1484eb4` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff66c, 4)` | `(stack, 0xfffffffffffff66c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 2)` | `(stack, 0xfffffffffffff68c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1484eb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1484eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 823 | `0x1484ebf` | **CALL** | `` | `(ram, 0x14850dc, 8)` | Direct function call |
| 824 | `0x1484ebf` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1484ebf` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1484ebf` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1484ebf` | **INDIRECT** | `(stack, 0xfffffffffffff64c, 4)` | `(stack, 0xfffffffffffff64c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1484ebf` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1484ebf` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1484ebf` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1484ebf` | **INDIRECT** | `(stack, 0xfffffffffffff65c, 4)` | `(stack, 0xfffffffffffff65c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)