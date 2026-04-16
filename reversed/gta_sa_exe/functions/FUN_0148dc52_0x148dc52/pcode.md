# P-code Listing: `FUN_0148dc52`

> **Function:** `FUN_0148dc52` | **Entry:** `0x148dc52` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_Tidy` | `0x148a7bc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x148a7bc/method.md) | No |
| `~exception` | `0x148f973` | exception | [method.md](../exception_dtor_exception_0x148f973/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dc59` | **PTRADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x148dc59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148dc5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (const, 0x100...` | Store value to memory address |
| 3 | `0x148dc5c` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x148dc62` | **CALL** | `` | `(ram, 0x148a7bc, 8), (unique, 0x6600, 4), (const, 0x1, 1)...` | Direct function call |
| | | | | | |
| 5 | `0x148dc6a` | **CALL** | `` | `(ram, 0x148f973, 8), (register, 0x4, 4)` | Direct function call |
| 6 | `0x148dc6a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |