# P-code Listing: `FUN_014720dc`

> **Function:** `FUN_014720dc` | **Entry:** `0x14720dc` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_String_val<>` | `0x145cb8c` | — | [method.md](../String_val_0x145cb8c/method.md) | No |
| `FUN_0147229c` | `0x147229c` | — | [method.md](../FUN_0147229c_0x147229c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14720e8` | **CALL** | `` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 1 | `0x14720e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002b, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14720e8` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14720f0` | **CALL** | `` | `(ram, 0x145cb8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x14720fa` | **CALL** | `` | `(ram, 0x147229c, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x14720ff` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1472105` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |