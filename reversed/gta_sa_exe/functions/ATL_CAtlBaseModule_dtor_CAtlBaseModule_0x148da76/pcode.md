# P-code Listing: `~CAtlBaseModule`

> **Function:** `~CAtlBaseModule` | **Entry:** `0x148da76` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CAtlBaseModule` |
| **Qualified namespace** | `ATL::CAtlBaseModule` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011078, 4)` | — | — | Yes |
| `RemoveAll` | `0x148da3f` | ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_> | [method.md](../ATL_CSimpleArray_struct_HINSTANCE_ptr_class_ATL_CSimpleArrayEqualHelper_struct_HINSTANCE_ptr_Rem_0x148da3f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CAtlBaseModule * | CAtlBaseModule | [doc](../../types/structs/CAtlBaseModule/CAtlBaseModule.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148da79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x148da7d` | **CALLIND** | `` | `(ram, 0x10011078, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x148da7d` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x148da83` | **PTRADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x148da83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x148da87` | **CALL** | `` | `(ram, 0x148da3f, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0x148da87` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x148da87` | **INDIRECT** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148da87` | **COPY** | `(ram, 0x10011078, 4)` | `(ram, 0x10011078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |