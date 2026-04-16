# P-code Listing: `FUN_00d54db1`

> **Function:** `FUN_00d54db1` | **Entry:** `0xd54db1` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_Grow` | `0xcc1560` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0xcc1560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd54dbc` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1 | `0xd54dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2 | `0xd54dbc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0xd54dc3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1560, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 4 | `0xd54ddb` | **CBRANCH** | `` | `(ram, 0xd54def, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0xd54de7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0xd54df9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |